// FUN_14000a970 @ 14000a970  size=0x1ba

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_14000a970(undefined8 *param_1,longlong *param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  BOOL BVar3;
  LPCWSTR lpFileName;
  HANDLE hFindFile;
  ulonglong uVar4;
  longlong *plVar5;
  undefined1 auStack_2c8 [32];
  undefined4 local_2a8;
  longlong *local_2a0;
  undefined2 local_298;
  undefined6 uStack_296;
  undefined8 local_288;
  ulonglong local_280;
  _WIN32_FIND_DATAW local_278;
  ulonglong local_28;
  
  local_28 = DAT_14013bd80 ^ (ulonglong)auStack_2c8;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  local_2a8 = 1;
  local_2a0 = param_2;
  FUN_1400da1f0((undefined1 (*) [32])&local_278,0,0x250);
  lpFileName = (LPCWSTR)FUN_140008340((ulonglong *)&local_298,(undefined8 *)*param_1,
                                      (undefined1 (*) [32])&DAT_1400e06c0);
  if (7 < *(ulonglong *)(lpFileName + 0xc)) {
    lpFileName = *(LPCWSTR *)lpFileName;
  }
  hFindFile = FindFirstFileW(lpFileName,&local_278);
  if (7 < local_280) {
    if ((0xfff < local_280 * 2 + 2) &&
       (0x1f < (CONCAT62(uStack_296,local_298) - *(longlong *)(CONCAT62(uStack_296,local_298) + -8))
               - 8U)) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      pcVar2 = (code *)swi(3);
      plVar5 = (longlong *)(*pcVar2)();
      return plVar5;
    }
    FUN_1400aa6c0();
  }
  local_288 = 0;
  local_280 = 7;
  local_298 = 0;
  if (hFindFile != (HANDLE)0xffffffffffffffff) {
    do {
      if ((((byte)local_278.dwFileAttributes & 0x10) != 0) &&
         ((local_278.cFileName[0] != L'.' ||
          ((local_278.cFileName[1] != L'\0' &&
           ((local_278.cFileName[1] != L'.' || (local_278.cFileName[2] != L'\0')))))))) {
        puVar1 = (undefined8 *)param_2[1];
        if (puVar1 == (undefined8 *)param_2[2]) {
          FUN_140008960(param_2,puVar1,(undefined1 (*) [32])local_278.cFileName);
        }
        else {
          *puVar1 = 0;
          puVar1[1] = 0;
          puVar1[2] = 0;
          puVar1[3] = 0;
          uVar4 = FUN_1400b0ed0((undefined1 (*) [32])local_278.cFileName);
          FUN_140001c50(puVar1,(undefined8 *)local_278.cFileName,uVar4);
          param_2[1] = param_2[1] + 0x20;
        }
      }
      BVar3 = FindNextFileW(hFindFile,&local_278);
    } while (BVar3 != 0);
    FindClose(hFindFile);
  }
  return param_2;
}


