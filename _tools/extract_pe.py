import pefile, os, json, struct, sys

SRC = r"C:\Users\muhta\Downloads\HexRDm.exe"
OUT = r"C:\Users\muhta\OneDrive\Belgeler\Varsayılan Proje\HexRDm_src"
os.makedirs(OUT, exist_ok=True)

pe = pefile.PE(SRC)

info = {}
info["file"] = SRC
info["size"] = os.path.getsize(SRC)
info["machine"] = hex(pe.FILE_HEADER.Machine)
info["timestamp"] = pe.FILE_HEADER.TimeDateStamp
import datetime
info["timestamp_human"] = datetime.datetime.utcfromtimestamp(pe.FILE_HEADER.TimeDateStamp).isoformat() + "Z"
info["subsystem"] = pe.OPTIONAL_HEADER.Subsystem
info["dll_characteristics"] = hex(pe.OPTIONAL_HEADER.DllCharacteristics)
info["entrypoint"] = hex(pe.OPTIONAL_HEADER.AddressOfEntryPoint)
info["imagebase"] = hex(pe.OPTIONAL_HEADER.ImageBase)
info["sections"] = []
for s in pe.sections:
    info["sections"].append({
        "name": s.Name.decode(errors="replace").rstrip("\x00"),
        "va": hex(s.VirtualAddress),
        "vsize": hex(s.Misc_VirtualSize),
        "rawptr": hex(s.PointerToRawData),
        "rawsize": hex(s.SizeOfRawData),
        "entropy": round(s.get_entropy(), 3),
    })

info["imports"] = []
if hasattr(pe, "DIRECTORY_ENTRY_IMPORT"):
    for dll in pe.DIRECTORY_ENTRY_IMPORT:
        d = {"dll": dll.dll.decode(errors="replace"), "functions": []}
        for imp in dll.imports:
            d["functions"].append(imp.name.decode(errors="replace") if imp.name else f"ord_{imp.ordinal}")
        info["imports"].append(d)

info["exports"] = []
if hasattr(pe, "DIRECTORY_ENTRY_EXPORT"):
    for exp in pe.DIRECTORY_ENTRY_EXPORT.symbols:
        info["exports"].append(exp.name.decode(errors="replace") if exp.name else f"ord_{exp.ordinal}")

info["resources"] = []
def walk_res(entries, depth=0, type_id=None):
    for e in entries:
        if hasattr(e, "directory"):
            walk_res(e.directory.entries, depth + 1, e.id if depth == 0 else type_id)
        else:
            d = e.data.struct
            info["resources"].append({
                "type": type_id,
                "name": str(e.name) if e.name is not None else None,
                "id": e.id,
                "lang": getattr(e, "lang", None),
                "rva": hex(d.OffsetToData),
                "size": d.Size,
                "codepage": d.CodePage,
            })
if hasattr(pe, "DIRECTORY_ENTRY_RESOURCE"):
    walk_res(pe.DIRECTORY_ENTRY_RESOURCE.entries)

# version info
info["version_info"] = {}
if hasattr(pe, "FileInfo"):
    for fileinfo_list in pe.FileInfo:
        for fi in fileinfo_list:
            if fi.Key == b"StringFileInfo":
                for st in fi.StringTable:
                    for k, v in st.entries.items():
                        info["version_info"][k.decode(errors="replace")] = v.decode(errors="replace")

# debug directory / pdb
info["debug"] = []
if hasattr(pe, "DIRECTORY_ENTRY_DEBUG"):
    for dbg in pe.DIRECTORY_ENTRY_DEBUG:
        entry = {
            "type": dbg.struct.Type,
            "size": dbg.struct.SizeOfData,
            "rva": hex(dbg.struct.AddressOfRawData),
        }
        try:
            if dbg.entry is not None and getattr(dbg.entry, "PdbFileName", None):
                entry["pdb"] = dbg.entry.PdbFileName.decode(errors="replace").rstrip("\x00")
                entry["guid"] = str(dbg.entry.PdbSignature)
                entry["age"] = dbg.entry.PdbAge
        except Exception as ex:
            entry["error"] = str(ex)
        info["debug"].append(entry)

# TLS
if hasattr(pe, "DIRECTORY_ENTRY_TLS") and pe.DIRECTORY_ENTRY_TLS:
    t = pe.DIRECTORY_ENTRY_TLS.struct
    info["tls"] = {"start": hex(t.StartAddressOfRawData), "end": hex(t.EndAddressOfRawData),
                   "index": hex(t.AddressOfIndex), "callbacks": hex(t.AddressOfCallBacks)}

# load config
if hasattr(pe, "DIRECTORY_ENTRY_LOAD_CONFIG") and pe.DIRECTORY_ENTRY_LOAD_CONFIG:
    lc = pe.DIRECTORY_ENTRY_LOAD_CONFIG.struct
    info["load_config"] = {"size": lc.Size, "security_cookie": hex(lc.SecurityCookie),
                            "seh_handler": hex(getattr(lc, "SEHandlerTable", 0) or 0)}

with open(os.path.join(OUT, "metadata", "pe_info.json"), "w", encoding="utf-8") as f:
    json.dump(info, f, indent=2, ensure_ascii=False)

print(json.dumps(info, indent=2)[:6000])
