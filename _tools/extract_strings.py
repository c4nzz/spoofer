import pefile, os, json, struct, re

ROOT = r"C:\Users\muhta\OneDrive\Belgeler\Varsayılan Proje\HexRDm_src"
os.makedirs(os.path.join(ROOT, "strings"), exist_ok=True)
os.makedirs(os.path.join(ROOT, "driver"), exist_ok=True)

def extract_strings(path, out_prefix, minlen=4):
    data = open(path, "rb").read()
    # ASCII
    ascii_strings = []
    for m in re.finditer(rb"[\x20-\x7e]{%d,}" % minlen, data):
        ascii_strings.append((m.start(), m.group().decode("ascii", errors="replace")))
    # UTF-16LE
    utf16 = []
    pat = re.compile((r"(?:[\x20-\x7e]\x00){%d,}" % minlen).encode())
    for m in re.finditer(pat, data):
        s = m.group().decode("utf-16le", errors="replace")
        utf16.append((m.start(), s))
    with open(os.path.join(ROOT, "strings", out_prefix + "_ascii.txt"), "w", encoding="utf-8") as f:
        for off, s in ascii_strings:
            f.write(f"0x{off:08X}\t{s}\n")
    with open(os.path.join(ROOT, "strings", out_prefix + "_utf16.txt"), "w", encoding="utf-8") as f:
        for off, s in utf16:
            f.write(f"0x{off:08X}\t{s}\n")
    print(out_prefix, "ascii:", len(ascii_strings), "utf16:", len(utf16))

extract_strings(r"C:\Users\muhta\Downloads\HexRDm.exe", "main")

# driver strings
drv = os.path.join(ROOT, "driver", "embedded_0xE4400.bin")
data = open(drv, "rb").read()
pe = pefile.PE(data=data, fast_load=False)
info = {
    "machine": hex(pe.FILE_HEADER.Machine),
    "subsystem": pe.OPTIONAL_HEADER.Subsystem,
    "characteristics": hex(pe.FILE_HEADER.Characteristics),
    "dll_characteristics": hex(pe.OPTIONAL_HEADER.DllCharacteristics),
    "timestamp": pe.FILE_HEADER.TimeDateStamp,
    "entrypoint": hex(pe.OPTIONAL_HEADER.AddressOfEntryPoint),
    "imagebase": hex(pe.OPTIONAL_HEADER.ImageBase),
    "sections": [{"name": s.Name.decode(errors="replace").rstrip("\0"), "va": hex(s.VirtualAddress),
                   "vsize": hex(s.Misc_VirtualSize), "rawptr": hex(s.PointerToRawData),
                   "rawsize": hex(s.SizeOfRawData), "entropy": round(s.get_entropy(), 3)} for s in pe.sections],
    "imports": []
}
if hasattr(pe, "DIRECTORY_ENTRY_IMPORT"):
    for dll in pe.DIRECTORY_ENTRY_IMPORT:
        info["imports"].append({"dll": dll.dll.decode(errors="replace"),
                                "functions": [i.name.decode(errors="replace") if i.name else f"ord_{i.ordinal}" for i in dll.imports]})
with open(os.path.join(ROOT, "driver", "embedded_info.json"), "w", encoding="utf-8") as f:
    json.dump(info, f, indent=2)
print(json.dumps(info, indent=2))

extract_strings(drv, "driver")
