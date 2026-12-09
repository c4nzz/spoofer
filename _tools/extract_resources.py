import pefile, os, struct, hashlib

SRC = r"C:\Users\muhta\Downloads\HexRDm.exe"
OUT = r"C:\Users\muhta\OneDrive\Belgeler\Varsayılan Proje\HexRDm_src"
os.makedirs(os.path.join(OUT, "resources"), exist_ok=True)
os.makedirs(os.path.join(OUT, "sections"), exist_ok=True)
os.makedirs(os.path.join(OUT, "driver"), exist_ok=True)

data = open(SRC, "rb").read()
pe = pefile.PE(data=data)

# Dump every section raw bytes
for s in pe.sections:
    name = s.Name.decode(errors="replace").rstrip("\x00").strip(".")
    raw = s.get_data()
    with open(os.path.join(OUT, "sections", f"{name}_{s.VirtualAddress:08X}.bin"), "wb") as f:
        f.write(raw)

# Dump .rsrc section + parse resources
if hasattr(pe, "DIRECTORY_ENTRY_RESOURCE"):
    rsrc_va = pe.OPTIONAL_HEADER.DATA_DIRECTORY[2].VirtualAddress
    rsrc_size = pe.OPTIONAL_HEADER.DATA_DIRECTORY[2].Size
    rsrc_data = pe.get_data(rsrc_va, rsrc_size)
    with open(os.path.join(OUT, "resources", "_rsrc_raw.bin"), "wb") as f:
        f.write(rsrc_data)
    print(f".rsrc raw dumped: {rsrc_size} bytes @ {rsrc_va:#x}")

    for type_entry in pe.DIRECTORY_ENTRY_RESOURCE.entries:
        type_name = str(type_entry.name) if type_entry.name else f"type_{type_entry.id}"
        for name_entry in getattr(type_entry.directory, "entries", []):
            res_name = str(name_entry.name) if name_entry.name else f"id_{name_entry.id}"
            for lang_entry in getattr(name_entry.directory, "entries", []):
                d = lang_entry.data.struct
                blob = pe.get_data(d.OffsetToData, d.Size)
                lang = lang_entry.id
                fn = f"{type_name}__{res_name}__{lang}.bin"
                fn = "".join(c if c.isalnum() or c in "._-" else "_" for c in fn)
                with open(os.path.join(OUT, "resources", fn), "wb") as f:
                    f.write(blob)
                print(f"resource: {type_name}/{res_name}/{lang} size={d.Size} -> {fn}")

# Embedded PE at 0xE4400
off = 0xE4400
lfanew = struct.unpack_from("<I", data, off + 0x3C)[0]
pe_off = off + lfanew
machine, nsec = struct.unpack_from("<HH", data, pe_off + 4)
opt_size = struct.unpack_from("<H", data, pe_off + 20)[0]
opt = pe_off + 24
size_of_image = struct.unpack_from("<I", data, opt + 56)[0]
size_of_headers = struct.unpack_from("<I", data, opt + 60)[0]
sec_table = opt + opt_size
last_end = 0
for i in range(nsec):
    o = sec_table + i * 40
    raw_ptr, raw_size = struct.unpack_from("<II", data, o + 20)
    last_end = max(last_end, raw_ptr + raw_size)
total = max(last_end, size_of_headers)
print(f"embedded PE: file offset={off:#x} lfanew={lfanew:#x} size_of_image={size_of_image:#x} computed_size={total:#x}")
embedded = data[off:off + total]
out_pe = os.path.join(OUT, "driver", "embedded_0xE4400.bin")
with open(out_pe, "wb") as f:
    f.write(embedded)
print(f"embedded written: {len(embedded)} bytes -> {out_pe} sha256={hashlib.sha256(embedded).hexdigest()}")
