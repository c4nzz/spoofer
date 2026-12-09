# HexRDm Decompilation Report

## Overview

Decompiled `HexRDm.exe` ("HEXRDM SPOOFER", native x64 C++/ImGui) and embedded kernel driver using Ghidra 12.2 with JDK 25.

**Target:** `C:\Users\muhta\Downloads\HexRDm.exe`  
**Output root:** `C:\Users\muhta\OneDrive\Belgeler\Varsayılan Proje\HexRDm_src`

## Directory Structure

```
HexRDm_src/
├── README.md                  (this file)
├── decompiled/
│   ├── main/                  (2365 decompiled functions)
│   │   ├── functions/         (per-function .c files)
│   │   ├── ALL_FUNCTIONS.c    (5.6 MB - all functions concatenated)
│   │   ├── function_index.tsv (173 KB - address/function/mapping)
│   │   ├── symbols.tsv        (1 MB - symbols table)
│   │   ├── data_types.txt     (43 KB - type definitions)
│   │   ├── strings_ghidra.tsv (64 KB - Ghidra-identified strings)
│   │   ├── memory_blocks.tsv  (330 B - memory regions)
│   │   └── external_symbols.txt (7 KB - imported symbols)
│   │
│   └── driver/                (47 decompiled functions)
│       ├── functions/         (per-function .c files)
│       ├── ALL_FUNCTIONS.c    (68 KB)
│       ├── function_index.tsv (3.4 KB)
│       ├── symbols.tsv        (18 KB)
│       ├── data_types.txt     (13 KB)
│       ├── strings_ghidra.tsv (1.5 KB)
│       ├── memory_blocks.tsv  (285 B)
│       └── external_symbols.txt (901 B)
│
├── metadata/
│   ├── pe_info.json           (PE structural metadata)
│   ├── rtti_names.txt         (RTTI type names)
│   ├── functions_pdata.csv    (3197 main functions from .pdata)
│   ├── driver_functions_pdata.csv (38 driver functions)
│   └── xrefs/
│       ├── main_import_xrefs.tsv     (WinHTTP, ADVAPI32, KERNEL32, etc.)
│       ├── main_string_xrefs.tsv     (license, spoofing, hardware IDs)
│       ├── driver_import_xrefs.tsv   (ntoskrnl, IoCreateDriver, etc.)
│       ├── main_functions_summary.tsv
│       └── driver_functions_summary.tsv
│
├── strings/
│   ├── main_ascii.txt         (15,473 ASCII strings)
│   ├── main_utf16.txt         (1,070 UTF-16 strings)
│   ├── driver_ascii.txt
│   ├── driver_utf16.txt
│   └── interesting_strings.txt (curated runtime strings)
│
├── sections/
│   (PE section dumps: .text, .rdata, .data, .rsrc, etc.)
│
└── _tools/
    ├── ghidra_scripts/
    │   └── DumpDecomp.java      (Ghidra export script - fixed for JDK 25)
    ├── extract_pe.py
    ├── extract_resources.py
    ├── extract_strings.py
    ├── build_maps.py
    └── scan_xrefs.py            (generates xref TSV files)
```

## Main EXE Analysis

- **Image base:** `0x140000000`
- **Entry point:** `0xab480`
- **Sections:** 7 (`.text`, `.rdata`, `.data`, `.rsrc`, etc.)
- **Functions:** 2365 total, all decompiled successfully (0 failed)
- **Compiler:** Visual Studio (visualstudio:unknown)
- **Key imported libraries:**
  - `WINHTTP.dll` - license validation, HTTP requests
  - `ADVAPI32.dll` - registry operations, cryptography
  - `KERNEL32.dll` - file I/O, device control, system info
  - `NTDLL.dll` - ntoskrnl exports
  - `setupapi.dll`, `iphlpapi.dll`, `bcrypt.dll`, `TBS.dll`
- **Key function categories:**
  - **License check:** `FUN_140005a00` - license validation UI (Enter license key, SIGN IN, Invalid license key)
  - **Spoof pipeline:** `FUN_140011ff0` - main spoofing routine (SPOOF/CLEAN buttons, EAC cleaner, TPM quote)
  - **WinHTTP operations:** `FUN_140020460` - WinOpen/Connect/SendRequest/QueryHeaders
  - **DeviceIoControl:** multiple functions using `0x8a212000` codes (driver communication)
  - **Firmware/BIOS enumeration:** `FUN_140031ae0` - DeviceIoControl with `0x8a212000`
  - **Registry/SMBIOS/MAC:** multiple functions targeting system identity spoofing

### Main EXE String Highlights

- `HEXRDM SPOOFER` / `Spoofer` / `Checker` - UI identifiers
- `Enter your license key` / `Invalid license key.` / `Contact your reseller`
- `SPOOF` / `CLEAN` - interface buttons
- `EAC Cleaner` - Easy Anti-Cheat cleanup
- `TPM Quote Key` - TPM attestation
- `discord.gg/hexrdm` - Discord invite
- `\AegisSpoofer\spoof_baseline.txt` - baseline hardware identity
- `NyxoriaFilter` / `\Device\NyxoriaFilter` / `\DosDevices\NyxoriaFilter` - driver device name
- `api-ms-win-core-...` - API-MS thunks

### Main EXE Function References

| Address | Function | Size | Key Features |
|---------|----------|------|-------------|
| 0x140005a00 | FUN_140005a00 | 0x1e9 | License validation UI |
| 0x140005bf0 | FUN_140005bf0 | 0x12c | License check entry point |
| 0x1400060b0 | FUN_1400060b0 | 0x442 | Main spoofing pipeline (SPOOF/CLEAN) |
| 0x140011ff0 | FUN_140011ff0 | 0x244c | Full spoof orchestration |
| 0x140020460 | FUN_140020460 | 0xc18 | WinHTTP operations |
| 0x140031ae0 | FUN_140031ae0 | 0x4e | DeviceIoControl `0x8a212000` |

## Driver Analysis (HwidSpoofer.sys)

- **Image base:** `0x140000000`
- **Functions:** 47 total, all decompiled successfully (0 failed)
- **PDB path:** `c:\Users\Mashti\Desktop\rr project\fav\driver\x64\Release\HwidSpoofer.pdb`
- **Device name:** `\Device\NyxoriaFilter`
- **Symlink:** `\DosDevices\NyxoriaFilter`
- **Imports:** `ntoskrnl.exe` (IoCreateDriver, ZwOpenKey, ZwSetValueKey, disk filter operations)
- **Key driver functions:**
  - `FUN_140001000` - Driver entry (`IofCompleteRequest`)
  - `FUN_140001044` - Driver creation (`IoCreateDriver` with `\Device\Nyxoria_%08X`)
  - `FUN_1400010a8` - Unicode string formatting
  - `FUN_1400012c0` - Device/symbolic link creation (`IoCreateDevice`, `IoCreateSymbolicLink`)
  - `FUN_140001520` - String/hex conversion routines
  - `FUN_140001720` - IofCallDriver dispatch with spoof logic
  - `FUN_140001db8` - Registry queries (BIOS SerialNumber, BaseBoardSerialNumber, ChassisSerialNumber, MachineGuid)
  - `FUN_140001ee4` - vsnwprintf helper
  - `FUN_140001f2c` / `FUN_140001f44` - `_vsnwprintf`, `_vsnwprintf_l`
  - `FUN_140001938` - PhysicalDrive access (`\??\PhysicalDrive%lu`)

### Driver String Highlights

- `\Device\Nyxoria_%08X` - dynamic device name
- `\DosDevices\NyxoriaFilter` - symlink target
- `\Registry\Machine\HARDWARE\DESCRIPTION\System\BIOS` - BIOS identity
- `\Registry\Machine\HARDWARE\DESCRIPTION\System\BIOS` - SystemSerialNumber, BaseBoardSerialNumber, ChassisSerialNumber
- `\Registry\Machine\SOFTWARE\Microsoft\Cryptography` - MachineGuid
- `\??\PhysicalDrive%lu` - physical drive access
- `kernel-mapper` related strings
- `ATSZIO` device references

### Driver Function References

| Address | Function | Size | Key Features |
|---------|----------|------|-------------|
| 0x140001000 | FUN_140001000 | 0x44 | Driver entry, IofCompleteRequest |
| 0x140001044 | FUN_140001044 | 0x63 | IoCreateDriver |
| 0x1400010a8 | FUN_1400010a8 | 0x6b | Unicode string formatting |
| 0x1400012c0 | FUN_1400012c0 | 0x157 | Device/symbolic link creation |
| 0x140001520 | FUN_140001520 | 0x1f8 | String/hex conversion |
| 0x140001720 | FUN_140001720 | 0x1bb | IofCallDriver dispatch |
| 0x140001db8 | FUN_140001db8 | 0x12c | Registry queries (SMBIOS/MachineGuid) |
| 0x140001938 | FUN_140001938 | 0x388 | PhysicalDrive access |

## Key Findings

### Spoofing Pipeline

The application features a comprehensive spoofing system that:

1. **License validation:** WinHTTP-based license check against remote server
2. **Hardware identity spoofing:**
   - BIOS Information (SystemSerialNumber, BaseBoardSerialNumber, ChassisSerialNumber)
   - MachineGuid (registry)
   - MAC addresses
   - Volume serial numbers (boot sector writes)
   - SMBIOS tables
3. **EAC (Easy Anti-Cheat) cleanup:**
   - TPM quote key removal
   - Wi-Fi/BT adapter disabling
   - System trace/identity cleanup
4. **Disk filter operations:**
   - `\Device\NyxoriaFilter` kernel device
   - PhysicalDrive read/write spoofing
   - Baseline profile comparison
5. **Kernel-mapper integration:**
   - ATSZIO device communication
   - Kernel module loading/ATSZIO args
   - CR3 validation and memory mapping

### License Mechanism

- WinHTTP `WinOpen`/`WinConnect`/`WinSendRequest`/`WinQueryHeaders`
- License cache at `\config\licensecache`
- Dialog UI with `Enter your license key`, `SIGN IN`, `Need Help`
- Validation result: `Invalid license key.` or success path

### Identity Data Targets

- **BIOS:** SystemSerialNumber, BaseBoardSerialNumber, ChassisSerialNumber
- **Platform:** MachineGuid, BIOS UUID, BaseBoard Asset Tag
- **Network:** MAC addresses (connected adapters)
- **Storage:** Volume serial numbers (boot sector)
- **Firmware:** SMBIOS DMI tables
- **System:** ComputerName, Hostname, Hardware Profiles

## Output Contents Summary

### Main EXE (2365 functions)

- `ALL_FUNCTIONS.c` - 5.6 MB concatenated decompiled source
- `function_index.tsv` - 173 KB address/function mapping
- `symbols.tsv` - 1 MB symbol table with types
- `data_types.txt` - 43 KB type definitions
- `strings_ghidra.tsv` - 64 KB Ghidra-identified strings by address
- `memory_blocks.tsv` - 330 B memory region descriptions
- `external_symbols.txt` - 7 KB imported DLL function names
- 2365 individual `0x#########_FUN_#########.c` files

### Driver (47 functions)

- `ALL_FUNCTIONS.c` - 68 KB concatenated decompiled source
- `function_index.tsv` - 3.4 KB address/function mapping
- `symbols.tsv` - 18 KB symbol table
- `data_types.txt` - 13 KB type definitions
- `strings_ghidra.tsv` - 1.5 KB strings by address
- `memory_blocks.tsv` - 285 B memory regions
- `external_symbols.txt` - 901 B imported symbols
- 47 individual function .c files

## Tools Used

- **Ghidra 12.2** - Decompilation engine
- **JDK 25.0.5.1** - Required by Ghidra 12.2
- **Custom Python scripts** (`_tools/scan_xrefs.py`) - Import/string cross-references
- **PEANALYSIS scripts** - Resource extraction, string extraction, section mapping
- **DumpDecomp.java** - Ghidra post-script for per-function C export

## Notes

- All 2365 main EXE functions and 47 driver functions decompiled successfully
- No PDB information available for main EXE (skipped by Ghidra)
- Driver PDB path confirmed: `c:\Users\Mashti\Desktop\rr project\fav\driver\x64\Release\HwidSpoofer.pdb`
- Analysis focused on static extraction/organization only
- Key functional areas identified: license validation, spoof pipeline, EAC cleanup, driver/kernel-mapper interaction, hardware identity spoofing