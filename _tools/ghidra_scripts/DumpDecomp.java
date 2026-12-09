// DumpDecomp.java - export full decompiled source, types, symbols and strings from Ghidra
// Usage: analyzeHeadless <projectdir> <projectname> -import <binary> -postScript DumpDecomp.java
//        environment HEXRD_SRC_OUT = output root directory
//@category Export

import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.decompiler.DecompileOptions;
import ghidra.framework.Application;
import ghidra.program.model.listing.Data;
import ghidra.program.model.listing.DataIterator;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionManager;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;
import ghidra.program.model.listing.Listing;
import ghidra.program.model.symbol.Reference;
import ghidra.program.model.symbol.Symbol;
import ghidra.program.model.symbol.SymbolIterator;
import ghidra.program.model.symbol.SymbolTable;
import ghidra.program.model.data.Composite;
import ghidra.program.model.data.DataType;
import ghidra.program.model.data.DataTypeComponent;
import ghidra.program.model.data.DataTypeManager;
import ghidra.program.model.mem.MemoryBlock;
import ghidra.program.model.address.Address;

import java.io.*;
import java.nio.charset.StandardCharsets;
import java.util.*;

public class DumpDecomp extends GhidraScript {

    private static String sanitize(String s) {
        if (s == null) return "null";
        String r = s.replaceAll("[^A-Za-z0-9._-]", "_");
        if (r.length() > 110) r = r.substring(0, 110);
        if (r.isEmpty()) r = "unnamed";
        return r;
    }

    private static void write(File f, String text) throws IOException {
        f.getParentFile().mkdirs();
        try (Writer w = new OutputStreamWriter(new FileOutputStream(f), StandardCharsets.UTF_8)) {
            w.write(text);
        }
    }

    private String referencedStrings(Function f, int max) {
        LinkedHashSet<String> out = new LinkedHashSet<String>();
        try {
            InstructionIterator it = currentProgram.getListing().getInstructions(f.getBody(), true);
            while (it.hasNext() && out.size() < max) {
                Instruction ins = it.next();
                for (Reference ref : ins.getReferencesFrom()) {
                    Address to = ref.getToAddress();
                    Data d = getDataAt(to);
                    if (d == null) continue;
                    Object v = d.getValue();
                    if (v instanceof String) {
                        String s = ((String) v).replaceAll("[\\r\\n\\t]", " ");
                        if (s.length() > 90) s = s.substring(0, 90) + "...";
                        out.add(s);
                    }
                }
            }
        } catch (Exception ignored) {
        }
        return String.join(" | ", out);
    }

    @Override
    public void run() throws Exception {
        String outRoot = System.getenv("HEXRD_SRC_OUT");
        if (outRoot == null) outRoot = System.getProperty("java.io.tmpdir") + File.separator + "hexrdm_ghidra_out";

        String progName = sanitize(currentProgram.getName());
        File base = new File(outRoot, progName);
        File fnDir = new File(base, "functions");
        fnDir.mkdirs();

        println("== DumpDecomp: " + currentProgram.getName() + " -> " + base.getAbsolutePath());
        println("Image base: " + currentProgram.getImageBase());
        println("Language: " + currentProgram.getLanguageID() + " compiler: " + currentProgram.getCompilerSpec().getCompilerSpecID());

        DecompInterface decomp = new DecompInterface();
        decomp.setOptions(new DecompileOptions());
        if (!decomp.openProgram(currentProgram)) {
            println("ERROR: decompiler could not open program");
            return;
        }

        StringBuilder all = new StringBuilder();
        all.append("// ").append(currentProgram.getName()).append(" - decompiled by Ghidra ")
           .append(Application.getApplicationVersion()).append("\n");
        all.append("// image base: ").append(currentProgram.getImageBase()).append("\n\n");

        StringBuilder index = new StringBuilder();
        index.append("address\tname\tsize\tfile\tstatus\thints\n");

        FunctionManager fm = currentProgram.getFunctionManager();
        int total = 0;
        Iterator<Function> fit = fm.getFunctions(true);
        while (fit.hasNext()) { fit.next(); total++; }

        int ok = 0, fail = 0, n = 0;
        fit = fm.getFunctions(true);
        while (fit.hasNext()) {
            if (monitor.isCancelled()) break;
            Function f = fit.next();
            n++;
            String name = f.getName();
            String addr = f.getEntryPoint().toString();
            long size = f.getBody().getNumAddresses();
            String hint = referencedStrings(f, 6);
            String code = null;
            try {
                DecompileResults res = decomp.decompileFunction(f, 120, monitor);
                if (res != null && res.decompileCompleted() && res.getDecompiledFunction() != null) {
                    code = res.getDecompiledFunction().getC();
                }
            } catch (Exception e) {
                code = null;
            }
            if (code == null || code.trim().isEmpty()) {
                fail++;
                index.append(addr).append('\t').append(name.replace('\t',' ')).append('\t').append(size)
                     .append("\t-\tfailed\t").append(hint.replace('\t',' ')).append('\n');
                continue;
            }
            ok++;
            String fname = String.format("%016X_%s.c", f.getEntryPoint().getOffset(), sanitize(name));
            String header = "// " + name + " @ " + addr + "  size=0x" + Long.toHexString(size) + "\n";
            write(new File(fnDir, fname), header + code + "\n");
            all.append(header).append(code).append("\n\n");
            index.append(addr).append('\t').append(name.replace('\t',' ')).append('\t').append(size)
                 .append('\t').append(fname).append("\tok\t").append(hint.replace('\t',' ')).append('\n');
            if (n % 100 == 0) println("progress " + n + "/" + total + " ok=" + ok + " fail=" + fail);
        }
        decomp.dispose();

        write(new File(base, "ALL_FUNCTIONS.c"), all.toString());
        write(new File(base, "function_index.tsv"), index.toString());

        // Symbols
        StringBuilder syms = new StringBuilder();
        SymbolTable st = currentProgram.getSymbolTable();
        SymbolIterator si = st.getAllSymbols(true);
        while (si.hasNext()) {
            Symbol s = si.next();
            syms.append(s.getAddress()).append('\t').append(s.getSymbolType()).append('\t')
                .append(s.getName(true)).append('\n');
        }
        write(new File(base, "symbols.tsv"), syms.toString());

        // Data types
        StringBuilder types = new StringBuilder();
        DataTypeManager dtm = currentProgram.getDataTypeManager();
        Iterator<DataType> dti = dtm.getAllDataTypes();
        while (dti.hasNext()) {
            DataType dt = dti.next();
            types.append(dt.getPathName()).append('\t').append(dt.getLength()).append('\t').append(dt.getClass().getSimpleName()).append('\n');
            if (dt instanceof Composite) {
                Composite c = (Composite) dt;
                for (int i = 0; i < c.getNumComponents(); i++) {
                    DataTypeComponent comp = c.getComponent(i);
                    types.append("    +0x").append(Integer.toHexString(comp.getOffset())).append("  ")
                         .append(comp.getDataType().getName()).append("  ").append(comp.getFieldName()).append('\n');
                }
            } else if (dt instanceof ghidra.program.model.data.Enum) {
                ghidra.program.model.data.Enum e = (ghidra.program.model.data.Enum) dt;
                String[] enames = e.getNames();
                long[] evals = e.getValues();
                for (int i = 0; i < enames.length && i < evals.length; i++) {
                    types.append("    ").append(enames[i]).append(" = 0x").append(Long.toHexString(evals[i])).append('\n');
                }
            }
        }
        write(new File(base, "data_types.txt"), types.toString());

        // Defined strings
        StringBuilder strs = new StringBuilder();
        Listing listing = currentProgram.getListing();
        DataIterator di = listing.getDefinedData(true);
        while (di.hasNext()) {
            Data d = di.next();
            Object v = d.getValue();
            if (v instanceof String) {
                String s = ((String) v).replace("\r", "\\r").replace("\n", "\\n").replace("\t", "\\t");
                strs.append(d.getAddress()).append('\t').append(s).append('\n');
            }
        }
        write(new File(base, "strings_ghidra.tsv"), strs.toString());

        // Memory blocks
        StringBuilder blocks = new StringBuilder();
        for (MemoryBlock b : currentProgram.getMemory().getBlocks()) {
            String perms = (b.isRead() ? "r" : "-") + (b.isWrite() ? "w" : "-") + (b.isExecute() ? "x" : "-");
            blocks.append(b.getName()).append('\t').append(b.getStart()).append('\t').append(b.getEnd())
                  .append('\t').append(b.getSize()).append('\t').append(perms).append('\n');
        }
        write(new File(base, "memory_blocks.tsv"), blocks.toString());

        // External symbols
        StringBuilder imps = new StringBuilder();
        SymbolIterator ext = st.getExternalSymbols();
        while (ext.hasNext()) {
            imps.append(ext.next().getName(true)).append('\n');
        }
        write(new File(base, "external_symbols.txt"), imps.toString());

        StringBuilder summary = new StringBuilder();
        summary.append("program: ").append(currentProgram.getName()).append('\n');
        summary.append("executable path: ").append(currentProgram.getExecutablePath()).append('\n');
        summary.append("format: ").append(currentProgram.getExecutableFormat()).append('\n');
        summary.append("language: ").append(currentProgram.getLanguageID()).append('\n');
        summary.append("compiler: ").append(currentProgram.getCompiler()).append('\n');
        summary.append("image base: ").append(currentProgram.getImageBase()).append('\n');
        summary.append("functions: total=").append(total).append(" decompiled=").append(ok).append(" failed=").append(fail).append('\n');
        summary.append("sha256: ").append(currentProgram.getExecutableSHA256()).append('\n');
        summary.append("md5: ").append(currentProgram.getExecutableMD5()).append('\n');
        write(new File(base, "summary.txt"), summary.toString());

        println("DONE total=" + total + " ok=" + ok + " fail=" + fail);
    }
}
