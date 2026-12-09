import pefile, struct, bisect, re, os, json, datetime
from capstone import Cs, CS_ARCH_X86, CS_MODE_64, CS_OP_MEM, CS_OP_IMM, x86_const

ROOT = r"C:\Users\muhta\OneDrive\Belgeler\Varsayılan Proje\HexRDm_src"
os.makedirs(os.path.join(ROOT, "metadata", "xrefs"), exist_ok=True)

def analyze(path, label):
    pe = pefile.PE(path, fast_load=False)
    data = open(path, "rb").read()
    imagebase = pe.OPTIONAL_HEADER.ImageBase

    # section map
    sections = []
    for s in pe.sections:
        sections.append((s.VirtualAddress + imagebase, s.VirtualAddress + imagebase + max(s.Misc_VirtualSize, s.SizeOfRawData), s.PointerToRawData, s.VirtualAddress, s.Name.decode(errors="replace").rstrip("\0")))

    def off2va(off):
        for va_start, va_end, rawptr, rva, name in sections:
            if rawptr <= off < rawptr + (va_end - va_start):
                return va_start + (off - rawptr)
        return None

    # strings
    strings = {}
    for m in re.finditer(rb"[\x20-\x7e]{4,}", data):
        va = off2va(m.start())
        if va:
            strings[va] = m.group().decode("ascii", errors="replace")

    # utf16 strings
    for m in re.finditer((r"(?:[\x20-\x7e]\x00){4,}").encode(), data):
        va = off2va(m.start())
        if va:
            strings[va] = m.group().decode("utf-16le", errors="replace")

    # IAT entries
    iat = {}
    for dll in getattr(pe, "DIRECTORY_ENTRY_IMPORT", []):
        for imp in dll.imports:
            iat[imp.address] = (dll.dll.decode(errors="replace"), imp.name.decode(errors="replace") if imp.name else f"ord_{imp.ordinal}")

    # functions from pdata
    dd = pe.OPTIONAL_HEADER.DATA_DIRECTORY[3]
    pdata = pe.get_data(dd.VirtualAddress, dd.Size)
    funcs = []
    for i in range(0, len(pdata) - 11, 12):
        begin, end, unwind = struct.unpack_from("<III", pdata, i)
        if begin:
            funcs.append((imagebase + begin, imagebase + end))
    funcs.sort()
    starts = [f[0] for f in funcs]

    def find_func(va):
        idx = bisect.bisect_right(starts, va) - 1
        if idx >= 0 and funcs[idx][0] <= va < funcs[idx][1]:
            return funcs[idx]
        return None

    text = None
    for s in pe.sections:
        if s.Name.decode(errors="replace").rstrip("\0") == ".text":
            text = (s.VirtualAddress + imagebase, s.get_data())
            break
    if not text:
        print("no text", label)
        return
    text_va, code = text

    md = Cs(CS_ARCH_X86, CS_MODE_64)
    md.detail = True
    md.skipdata = True

    import_refs = {}
    string_refs = {}
    for insn in md.disasm(code, text_va):
        if insn.id == 0:
            continue
        f = find_func(insn.address)
        if not f:
            continue
        for op in insn.operands:
            target = None
            if op.type == CS_OP_MEM and op.mem.base == x86_const.X86_REG_RIP:
                target = insn.address + insn.size + op.mem.disp
            elif op.type == CS_OP_IMM:
                target = op.imm
            if target is None:
                continue
            if target in iat:
                dll, nm = iat[target]
                import_refs.setdefault(f, set()).add(f"{dll}!{nm}")
            elif target in strings:
                s = strings[target][:120]
                string_refs.setdefault(f, set()).add(s)

    def fmt_addr(a):
        return f"0x{a:X}"

    with open(os.path.join(ROOT, "metadata", "xrefs", f"{label}_import_xrefs.tsv"), "w", encoding="utf-8") as fh:
        fh.write("function\timports\n")
        for f, imps in sorted(import_refs.items()):
            fh.write(f"{fmt_addr(f[0])}-{fmt_addr(f[1])}\t" + " | ".join(sorted(imps)) + "\n")

    with open(os.path.join(ROOT, "metadata", "xrefs", f"{label}_string_xrefs.tsv"), "w", encoding="utf-8") as fh:
        fh.write("function\tstrings\n")
        for f, strs in sorted(string_refs.items()):
            fh.write(f"{fmt_addr(f[0])}-{fmt_addr(f[1])}\t" + " | ".join(sorted(strs)) + "\n")

    # nice per-function summary
    with open(os.path.join(ROOT, "metadata", "xrefs", f"{label}_functions_summary.tsv"), "w", encoding="utf-8") as fh:
        fh.write("start\tend\tsize\timports\tstrings\n")
        for f in funcs:
            imps = " | ".join(sorted(import_refs.get(f, [])))
            strs = " | ".join(sorted(string_refs.get(f, [])))
            fh.write(f"{fmt_addr(f[0])}\t{fmt_addr(f[1])}\t{f[1]-f[0]}\t{imps}\t{strs}\n")

    print(label, "functions:", len(funcs), "with imports:", len(import_refs), "with strings:", len(string_refs))

analyze(r"C:\Users\muhta\Downloads\HexRDm.exe", "main")
analyze(os.path.join(ROOT, "driver", "HwidSpoofer.sys"), "driver")
