import pefile, struct, os, json, csv, re

ROOT = r"C:\Users\muhta\OneDrive\Belgeler\Varsayılan Proje\HexRDm_src"

def pdata_functions(path, out_csv):
    pe = pefile.PE(path, fast_load=True)
    imagebase = pe.OPTIONAL_HEADER.ImageBase
    dd = pe.OPTIONAL_HEADER.DATA_DIRECTORY[3]
    if not dd.VirtualAddress:
        print("no pdata", path)
        return
    pdata = pe.get_data(dd.VirtualAddress, dd.Size)
    rows = []
    for i in range(0, len(pdata) - 11, 12):
        begin, end, unwind = struct.unpack_from("<III", pdata, i)
        if begin == 0:
            continue
        rows.append({
            "begin_rva": f"0x{begin:X}",
            "begin_va": f"0x{imagebase + begin:X}",
            "end_rva": f"0x{end:X}",
            "size": end - begin,
            "unwind_rva": f"0x{unwind:X}",
        })
    with open(out_csv, "w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=["begin_rva", "begin_va", "end_rva", "size", "unwind_rva"])
        w.writeheader()
        w.writerows(rows)
    print(out_csv, len(rows), "functions")
    return rows

pdata_functions(r"C:\Users\muhta\Downloads\HexRDm.exe", os.path.join(ROOT, "metadata", "functions_pdata.csv"))
import shutil
drv = os.path.join(ROOT, "driver", "embedded_0xE4400.bin")
drv_sys = os.path.join(ROOT, "driver", "HwidSpoofer.sys")
shutil.copyfile(drv, drv_sys)
pdata_functions(drv_sys, os.path.join(ROOT, "metadata", "driver_functions_pdata.csv"))

# Extract rtti names from ascii strings
strings = []
with open(os.path.join(ROOT, "strings", "main_ascii.txt"), encoding="utf-8") as f:
    for line in f:
        off, _, s = line.partition("\t")
        if ".?AV" in s or ".?AU" in s:
            strings.append((off.strip(), s.strip()))
with open(os.path.join(ROOT, "metadata", "rtti_names.txt"), "w", encoding="utf-8") as f:
    for off, s in strings:
        f.write(f"{off}\t{s}\n")
print("rtti names:", len(strings))

# Interesting categorized strings
categories = {
    "registry": re.compile(r"(SOFTWARE|SYSTEM|HARDWARE|Registry|\\Registry|Microsoft\\|CurrentControlSet)", re.I),
    "filesystem": re.compile(r"([A-Za-z]:\\|\\Windows\\|\\Users\\|\.dat\b|\.log\b|\.txt\b|\.exe\b|\.sys\b|\.dll\b|AppData|ProgramData)", re.I),
    "network": re.compile(r"(https?://|WinHttp|Host:|User-Agent|discord|api\.)", re.I),
    "anti_cheat": re.compile(r"(EAC|EasyAntiCheat|BattlEye|BEservice|Vanguard|vgk|ACE-|TenProtect|FACEIT|ESEA|Ricochet)", re.I),
    "spoof": re.compile(r"(spoof|serial|MachineGuid|HwProfileGuid|SMBIOS|Volume|MAC|TPM|disk|BIOS|UUID|ProductId|InstallDate)", re.I),
    "license": re.compile(r"(license|License|licence|auth|Auth|token|Token|reseller|expire|Expire|hwid|HWID)", re.I),
    "driver": re.compile(r"(driver|Driver|kernel|Kernel|\\Device\\|\\\\.\\|NtLoad|IoCreate|mapper|Mapper|ATSZIO|CR3)", re.I),
    "messages": re.compile(r"^(\[| [A-Z]|[A-Z][a-z]+ )", re.I),
}

all_ascii = []
with open(os.path.join(ROOT, "strings", "main_ascii.txt"), encoding="utf-8") as f:
    for line in f:
        off, _, s = line.partition("\t")
        all_ascii.append((off.strip(), s.rstrip("\n")))

with open(os.path.join(ROOT, "strings", "interesting_strings.txt"), "w", encoding="utf-8") as f:
    for cat, rx in categories.items():
        f.write(f"\n########## {cat} ##########\n")
        for off, s in all_ascii:
            if len(s) >= 5 and rx.search(s):
                f.write(f"{off}\t{s}\n")
print("interesting strings written")
