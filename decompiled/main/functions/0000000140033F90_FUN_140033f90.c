// FUN_140033f90 @ 140033f90  size=0x730

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_140033f90(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  LSTATUS LVar2;
  HRESULT HVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  ULONGLONG UVar6;
  ulonglong uVar7;
  undefined1 (*pauVar8) [32];
  bool bVar9;
  bool bVar10;
  bool bVar11;
  undefined1 auStackY_568 [32];
  HKEY local_518;
  uchar auStack_510 [8];
  undefined1 (*local_508) [32];
  undefined8 uStack_500;
  undefined8 local_4f8;
  ulonglong local_4f0;
  undefined1 (*local_4e8) [32];
  undefined8 uStack_4e0;
  undefined8 local_4d8;
  ulonglong local_4d0;
  undefined1 (*local_4c8) [32];
  undefined8 uStack_4c0;
  longlong local_4b8;
  ulonglong local_4b0;
  ulonglong local_4a8 [4];
  undefined4 local_488;
  undefined4 local_484;
  undefined8 local_480 [65];
  BYTE local_278 [512];
  undefined8 local_78 [8];
  ulonglong local_38;
  
  local_38 = DAT_14013bd80 ^ (ulonglong)auStackY_568;
  FUN_1400da1f0((undefined1 (*) [32])local_278,0,0x200);
  FUN_140033ce0(local_278);
  uVar4 = FUN_140032b20((undefined1 (*) [32])L"winid.dat");
  if ((char)uVar4 == '\0') {
    local_488 = 0x44494e57;
    local_484 = 1;
    FUN_1400d9b40(local_480,(undefined8 *)local_278,0x200);
    uVar5 = FUN_1400338e0((undefined1 (*) [32])L"winid.dat",&local_488,0x208);
    if ((char)uVar5 == '\0') {
      FUN_140008580(param_2,(undefined8 *)L"original identity could not be journaled",0x28);
    }
  }
  bVar9 = true;
  pauVar8 = (undefined1 (*) [32])(param_1 + 0x100);
  if (*(short *)*pauVar8 != 0) {
    local_518 = (HKEY)0x0;
    param_4 = 0;
    LVar2 = RegCreateKeyExW((HKEY)0xffffffff80000002,L"SOFTWARE\\Microsoft\\Cryptography",0,
                            (LPWSTR)0x0,0,2,(LPSECURITY_ATTRIBUTES)0x0,(PHKEY)&local_518,
                            (LPDWORD)0x0);
    if (LVar2 == 0) {
      uVar4 = FUN_1400b0ed0(pauVar8);
      param_4 = 1;
      LVar2 = RegSetValueExW(local_518,L"MachineGuid",0,1,(BYTE *)pauVar8,(int)uVar4 * 2 + 2);
      RegCloseKey(local_518);
      bVar9 = LVar2 == 0;
    }
    else {
      bVar9 = false;
    }
  }
  pauVar8 = (undefined1 (*) [32])(param_1 + 0x150);
  if (*(short *)*pauVar8 != 0) {
    local_518 = (HKEY)0x0;
    param_4 = 0;
    LVar2 = RegCreateKeyExW((HKEY)0xffffffff80000002,
                            L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",0,(LPWSTR)0x0,0,2,
                            (LPSECURITY_ATTRIBUTES)0x0,(PHKEY)&local_518,(LPDWORD)0x0);
    if (LVar2 == 0) {
      uVar4 = FUN_1400b0ed0(pauVar8);
      param_4 = 1;
      LVar2 = RegSetValueExW(local_518,L"ProductId",0,1,(BYTE *)pauVar8,(int)uVar4 * 2 + 2);
      RegCloseKey(local_518);
      bVar10 = LVar2 == 0;
    }
    else {
      bVar10 = false;
    }
    bVar9 = (bool)(bVar9 & bVar10);
  }
  local_518 = (HKEY)0x0;
  auStack_510[0] = '\0';
  auStack_510[1] = '\0';
  auStack_510[2] = '\0';
  auStack_510[3] = '\0';
  auStack_510[4] = '\0';
  auStack_510[5] = '\0';
  auStack_510[6] = '\0';
  auStack_510[7] = '\0';
  HVar3 = CoCreateGuid((GUID *)&local_518);
  if (HVar3 == 0) {
    FUN_140026bb0(&local_4c8,(uint *)&local_518);
  }
  else {
    local_4c8 = (undefined1 (*) [32])0x0;
    uStack_4c0 = 0;
    local_4b8 = 0;
    local_4b0 = 0;
    FUN_140001c50(&local_4c8,(undefined8 *)&DAT_1400e20bc,0);
  }
  if (local_4b8 != 0) {
    pauVar8 = (undefined1 (*) [32])&local_4c8;
    if (7 < local_4b0) {
      pauVar8 = local_4c8;
    }
    local_518 = (HKEY)0x0;
    param_4 = 0;
    LVar2 = RegCreateKeyExW((HKEY)0xffffffff80000002,L"SOFTWARE\\Microsoft\\SQMClient",0,(LPWSTR)0x0
                            ,0,2,(LPSECURITY_ATTRIBUTES)0x0,(PHKEY)&local_518,(LPDWORD)0x0);
    if (LVar2 == 0) {
      uVar4 = FUN_1400b0ed0(pauVar8);
      param_4 = 1;
      LVar2 = RegSetValueExW(local_518,L"MachineId",0,1,(BYTE *)pauVar8,(int)uVar4 * 2 + 2);
      RegCloseKey(local_518);
      bVar10 = LVar2 == 0;
    }
    else {
      bVar10 = false;
    }
    bVar9 = (bool)(bVar9 & bVar10);
  }
  uStack_4e0 = 0;
  local_4d8 = 0;
  local_4d0 = 7;
  local_4e8 = (undefined1 (*) [32])0x0;
  uStack_500 = 0;
  local_4f8 = 0;
  local_4f0 = 7;
  local_508 = (undefined1 (*) [32])0x0;
  local_518 = (HKEY)0x0;
  GetSystemTimeAsFileTime((LPFILETIME)&local_518);
  UVar6 = GetTickCount64();
  uVar7 = (longlong)local_518 - ((UVar6 % 300) * 864000000000 + 0x1792f8648000);
  FUN_140009750((undefined2 *)local_78,0x1400e9f68,uVar7 / 10000000 - 0x2b6109100,param_4);
  uVar4 = FUN_1400b0ed0((undefined1 (*) [32])local_78);
  FUN_140008580((longlong *)&local_4e8,local_78,uVar4);
  FUN_140009750((undefined2 *)local_78,0x1400e9f68,uVar7,param_4);
  uVar4 = FUN_1400b0ed0((undefined1 (*) [32])local_78);
  FUN_140008580((longlong *)&local_508,local_78,uVar4);
  pauVar8 = (undefined1 (*) [32])&local_4e8;
  if (7 < local_4d0) {
    pauVar8 = local_4e8;
  }
  local_518 = (HKEY)0x0;
  LVar2 = RegCreateKeyExW((HKEY)0xffffffff80000002,
                          L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",0,(LPWSTR)0x0,0,2,
                          (LPSECURITY_ATTRIBUTES)0x0,(PHKEY)&local_518,(LPDWORD)0x0);
  if (LVar2 == 0) {
    uVar4 = FUN_1400b0ed0(pauVar8);
    LVar2 = RegSetValueExW(local_518,L"InstallDate",0,1,(BYTE *)pauVar8,(int)uVar4 * 2 + 2);
    RegCloseKey(local_518);
    bVar10 = LVar2 == 0;
  }
  else {
    bVar10 = false;
  }
  pauVar8 = (undefined1 (*) [32])&local_508;
  if (7 < local_4f0) {
    pauVar8 = local_508;
  }
  local_518 = (HKEY)0x0;
  LVar2 = RegCreateKeyExW((HKEY)0xffffffff80000002,
                          L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",0,(LPWSTR)0x0,0,2,
                          (LPSECURITY_ATTRIBUTES)0x0,(PHKEY)&local_518,(LPDWORD)0x0);
  if (LVar2 == 0) {
    uVar4 = FUN_1400b0ed0(pauVar8);
    LVar2 = RegSetValueExW(local_518,L"InstallTime",0,1,(BYTE *)pauVar8,(int)uVar4 * 2 + 2);
    RegCloseKey(local_518);
    bVar11 = LVar2 == 0;
  }
  else {
    bVar11 = false;
  }
  local_4a8[1] = 0;
  local_4a8[2] = 0;
  local_4a8[3] = 7;
  local_4a8[0] = 0;
  FUN_1400314c0((undefined1 (*) [32])L"powershell.exe",
                (undefined1 (*) [32])
                L"-NoProfile -Command \"Get-CimInstance Win32_OperatingSystem | Out-Null\"",
                (longlong *)local_4a8);
  bVar11 = (bool)(bVar11 & bVar10 & bVar9);
  if (!bVar11) {
    FUN_140008580(param_2,(undefined8 *)L"one or more identity values were rejected",0x29);
  }
  if (local_4a8[3] < 8) {
LAB_140034564:
    local_4a8[2] = 0;
    local_4a8[3] = 7;
    local_4a8[0] = local_4a8[0] & 0xffffffffffff0000;
    if (7 < local_4f0) {
      if ((0xfff < local_4f0 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_508 + (-8 - *(longlong *)(local_508[-1] + 0x18)))))
      goto LAB_1400346b8;
      FUN_1400aa6c0();
    }
    local_4f8 = 0;
    local_4f0 = 7;
    local_508 = (undefined1 (*) [32])((ulonglong)local_508 & 0xffffffffffff0000);
    if (local_4d0 < 8) {
LAB_140034623:
      local_4d8 = 0;
      local_4d0 = 7;
      local_4e8 = (undefined1 (*) [32])((ulonglong)local_4e8 & 0xffffffffffff0000);
      if (local_4b0 < 8) {
LAB_140034679:
        return (ulonglong)bVar11;
      }
      if ((local_4b0 * 2 + 2 < 0x1000) ||
         ((ulonglong)((longlong)local_4c8 + (-8 - *(longlong *)(local_4c8[-1] + 0x18))) < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_140034679;
      }
    }
    else {
      if ((local_4d0 * 2 + 2 < 0x1000) ||
         ((ulonglong)((longlong)local_4e8 + (-8 - *(longlong *)(local_4e8[-1] + 0x18))) < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_140034623;
      }
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
    }
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
  }
  else if ((local_4a8[3] * 2 + 2 < 0x1000) ||
          ((local_4a8[0] - *(longlong *)(local_4a8[0] - 8)) - 8 < 0x20)) {
    FUN_1400aa6c0();
    goto LAB_140034564;
  }
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(5);
LAB_1400346b8:
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(5);
  pcVar1 = (code *)swi(3);
  uVar4 = (*pcVar1)();
  return uVar4;
}


