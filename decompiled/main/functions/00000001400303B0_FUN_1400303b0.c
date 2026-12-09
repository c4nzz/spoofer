// FUN_1400303b0 @ 1400303b0  size=0x4c4

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_1400303b0(longlong *param_1)

{
  undefined1 (*pauVar1) [32];
  undefined8 *puVar2;
  code *pcVar3;
  LPCWSTR pWVar4;
  LSTATUS LVar5;
  DWORD DVar6;
  ulonglong uVar7;
  longlong *plVar8;
  LPCWSTR pWVar9;
  LPCWSTR pWVar10;
  wchar_t **ppwVar11;
  undefined1 auStackY_2f8 [32];
  DWORD local_2c8;
  DWORD local_2c4;
  undefined4 local_2c0;
  HKEY local_2b8;
  HKEY local_2b0;
  LPCWSTR local_2a8;
  LPCWSTR pWStack_2a0;
  longlong local_298;
  longlong *local_290;
  longlong local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  ulonglong local_270;
  wchar_t *local_268 [6];
  wchar_t *local_238 [66];
  ulonglong local_28;
  
  local_28 = DAT_14013bd80 ^ (ulonglong)auStackY_2f8;
  local_2c0 = 0;
  local_2a8 = (LPCWSTR)0x0;
  pWStack_2a0 = (LPCWSTR)0x0;
  local_298 = 0;
  local_2b8 = (HKEY)0x0;
  local_290 = param_1;
  LVar5 = RegOpenKeyExW((HKEY)0xffffffff80000001,L"Software\\Valve\\Steam",0,0x20019,&local_2b8);
  if (LVar5 == 0) {
    FUN_1400da1f0((undefined1 (*) [32])local_238,0,0x208);
    local_2c4 = 0x208;
    local_2c8 = 0;
    LVar5 = RegQueryValueExW(local_2b8,L"SteamPath",(LPDWORD)0x0,&local_2c8,(LPBYTE)local_238,
                             &local_2c4);
    if ((LVar5 == 0) && (local_2c8 == 1)) {
      local_288 = 0;
      uStack_280 = 0;
      local_278 = 0;
      local_270 = 0;
      uVar7 = FUN_1400b0ed0((undefined1 (*) [32])local_238);
      FUN_140001c50(&local_288,local_238,uVar7);
      FUN_14002aec0((longlong *)&local_2a8,&local_288);
      if (7 < local_270) {
        if ((0xfff < local_270 * 2 + 2) && (0x1f < (local_288 - *(longlong *)(local_288 + -8)) - 8U)
           ) goto LAB_14003086c;
        FUN_1400aa6c0();
      }
    }
    RegCloseKey(local_2b8);
  }
  local_2b0 = (HKEY)0x0;
  LVar5 = RegOpenKeyExW((HKEY)0xffffffff80000002,L"SOFTWARE\\WOW6432Node\\Valve\\Steam",0,0x20019,
                        &local_2b0);
  if (LVar5 == 0) {
    FUN_1400da1f0((undefined1 (*) [32])local_238,0,0x208);
    local_2c4 = 0x208;
    local_2c8 = 0;
    LVar5 = RegQueryValueExW(local_2b0,L"InstallPath",(LPDWORD)0x0,&local_2c8,(LPBYTE)local_238,
                             &local_2c4);
    if ((LVar5 == 0) && (local_2c8 == 1)) {
      local_288 = 0;
      uStack_280 = 0;
      local_278 = 0;
      local_270 = 0;
      uVar7 = FUN_1400b0ed0((undefined1 (*) [32])local_238);
      FUN_140001c50(&local_288,local_238,uVar7);
      FUN_14002aec0((longlong *)&local_2a8,&local_288);
      if (7 < local_270) {
        if ((0xfff < local_270 * 2 + 2) && (0x1f < (local_288 - *(longlong *)(local_288 + -8)) - 8U)
           ) goto LAB_14003086c;
        FUN_1400aa6c0();
      }
    }
    RegCloseKey(local_2b0);
  }
  local_268[0] = L"C:\\Program Files (x86)\\Steam";
  local_268[1] = L"C:\\Program Files\\Steam";
  local_268[2] = L"D:\\Steam";
  local_268[3] = L"D:\\SteamLibrary";
  local_268[4] = L"E:\\Steam";
  local_268[5] = L"E:\\SteamLibrary";
  ppwVar11 = local_268;
  do {
    pauVar1 = (undefined1 (*) [32])*ppwVar11;
    local_288 = 0;
    uStack_280 = 0;
    local_278 = 0;
    local_270 = 0;
    uVar7 = FUN_1400b0ed0(pauVar1);
    FUN_140001c50(&local_288,(undefined8 *)pauVar1,uVar7);
    FUN_14002aec0((longlong *)&local_2a8,&local_288);
    if (7 < local_270) {
      if ((0xfff < local_270 * 2 + 2) && (0x1f < (local_288 - *(longlong *)(local_288 + -8)) - 8U))
      goto LAB_14003086c;
      FUN_1400aa6c0();
    }
    pWVar4 = pWStack_2a0;
    ppwVar11 = ppwVar11 + 1;
  } while (ppwVar11 != local_238);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_2c0 = 1;
  pWVar9 = pWStack_2a0;
  for (pWVar10 = local_2a8; pWStack_2a0 = pWVar9, pWVar10 != pWVar4; pWVar10 = pWVar10 + 0x10) {
    if (*(ulonglong *)(pWVar10 + 0xc) < 8) {
      pWVar9 = pWVar10;
    }
    else {
      pWVar9 = *(LPCWSTR *)pWVar10;
    }
    DVar6 = GetFileAttributesW(pWVar9);
    if (DVar6 != 0xffffffff) {
      puVar2 = (undefined8 *)param_1[1];
      if (puVar2 == (undefined8 *)param_1[2]) {
        FUN_14002a220(param_1,puVar2,(undefined8 *)pWVar10);
      }
      else {
        FUN_140009870(puVar2,(undefined8 *)pWVar10);
        param_1[1] = param_1[1] + 0x20;
      }
    }
    pWVar9 = pWStack_2a0;
  }
  pWVar4 = local_2a8;
  if (local_2a8 != (LPCWSTR)0x0) {
    for (; pWVar4 != pWVar9; pWVar4 = pWVar4 + 0x10) {
      FUN_140003200((longlong *)pWVar4);
    }
    if ((0xfff < (local_298 - (longlong)local_2a8 & 0xffffffffffffffe0U)) &&
       (0x1f < (ulonglong)((longlong)local_2a8 + (-8 - *(longlong *)(local_2a8 + -4))))) {
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
LAB_14003086c:
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      pcVar3 = (code *)swi(3);
      plVar8 = (longlong *)(*pcVar3)();
      return plVar8;
    }
    FUN_1400aa6c0();
  }
  return param_1;
}


