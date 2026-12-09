import pefile, struct, json, os

src = r"C:\Users\muhta\Downloads\HexRDm.exe"
data = open(src, "rb").read()
pe = pefile.PE(data=data)

out = {}
out["file"] = src
out["size"] = len(data)
out["machine"] = hex(pe.FILE_HEADER.Machine)
out["characteristics"] = hex(pe.FILE_HEADER.Characteristics)
out["timestamp"] = pe.FILE_HEADER.TimeDateStamp
out["dll_characteristics"] = hex(pe.OPTIONAL_HEADER.DllCharacteristics)
out["subsystem"] = pe.OPTIONAL_HEADER.Subsystem
out["subsystem_version"] = f"{pe.OPTIONAL_HEADER.MajorSubsystemVersion}.{pe.OPTIONAL_HEADER.MinorSubsystemVersion}"
out["entrypoint"] = hex(pe.OPTIONAL_HEADER.AddressOfEntryPoint)
out["imagebase"] = hex(pe.OPTIONAL_HEADER.ImageBase)
out["size_of_image"] = hex(pe.OPTIONAL_HEADER.SizeOfImage)
out["checksum"] = hex(pe.OPTIONAL_HEADER.CheckSum)
out["sections"] = [{
    "name": s.Name.decode(errors="replace").rstrip("\0"),
    "va": hex(s.VirtualAddress), "vsize": hex(s.Misc_VirtualSize),
    "rawptr": hex(s.PointerToRawData), "rawsize": hex(s.SizeOfRawData),
    "characteristics": hex(s.Characteristics), "entropy": round(s.get_entropy(), 3),
} for s in pe.sections]

# Rich header
i = data.find(b"Rich", 0x40, pe.DOS_HEADER.e_lfanew)
if i >= 0:
    key = struct.unpack_from("<I", data, i + 4)[0]
    vals = []
    off = i - 4
    while off > 0x80:
        a, b = struct.unpack_from("<II", data, off - 8)
        if (a ^ key) == 0 and (b ^ key) == 0:
            break
        vals.append((a ^ key, b ^ key))
        off -= 8
    out["rich"] = {"key": hex(key), "entries": [{"prod_id": v[0] >> 16, "build": v[0] & 0xFFFF, "count": v[1]} for v in reversed(vals)]}

# Debug
out["debug"] = []
for d in getattr(pe, "DIRECTORY_ENTRY_DEBUG", []):
    e = {"type": d.struct.Type, "size": d.struct.SizeOfData, "rva": hex(d.struct.AddressOfRawData)}
    try:
        if d.entry:
            e["pdb"] = getattr(d.entry, "PdbFileName", None)
            if isinstance(e["pdb"], bytes):
                e["pdb"] = e["pdb"].decode(errors="replace").rstrip("\0")
            e["guid"] = str(getattr(d.entry, "PdbSignature", ""))
            e["age"] = getattr(d.entry, "PdbAge", None)
    except Exception as ex:
        e["error"] = str(ex)
    out["debug"].append(e)

# resources
out["resources"] = []
if hasattr(pe, "DIRECTORY_ENTRY_RESOURCE"):
    for t in pe.DIRECTORY_ENTRY_RESOURCE.entries:
        for n in getattr(t.directory, "entries", []):
            for l in getattr(n.directory, "entries", []):
                ds = l.data.struct
                out["resources"].append({
                    "type": t.id, "name": str(n.name) if n.name else n.id,
                    "lang": l.id, "rva": hex(ds.OffsetToData), "size": ds.Size,
                })

# version info
vi = {}
try:
    for fi_list in pe.FileInfo:
        for fi in fi_list:
            if fi.Key == b"StringFileInfo":
                for st in fi.StringTable:
                    for k, v in st.entries.items():
                        vi[k.decode(errors="replace")] = v.decode(errors="replace")
except Exception as ex:
    vi["_error"] = str(ex)
out["version_info"] = vi

# imports summary count
out["imports"] = {}
for dll in getattr(pe, "DIRECTORY_ENTRY_IMPORT", []):
    out["imports"][dll.dll.decode(errors="replace")] = len(dll.imports)

os.makedirs(r"C:\Users\muhta\OneDrive\Belgeler\Varsayılan Proje\HexRDm_src\metadata", exist_ok=True)
with open(r"C:\Users\muhta\OneDrive\Belgeler\Varsayılan Proje\HexRDm_src\metadata\pe_info.json", "w", encoding="utf-8") as f:
    json.dump(out, f, indent=2, ensure_ascii=False)
print(json.dumps(out, indent=2))
