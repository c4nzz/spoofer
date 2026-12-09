// FUN_14000f110 @ 14000f110  size=0x3fa

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14000f110(undefined8 *param_1,undefined1 (*param_2) [32])

{
  ulonglong uVar1;
  code *pcVar2;
  BOOL BVar3;
  ulonglong *puVar4;
  HANDLE hFindFile;
  ulonglong uVar5;
  LPCWSTR ***ppppWVar6;
  ulonglong *puVar7;
  undefined1 auStackY_358 [32];
  byte local_328;
  LPCWSTR ***local_318;
  ulonglong uStack_310;
  ulonglong local_308;
  ulonglong uStack_300;
  LPCWSTR ***local_2f8 [3];
  ulonglong local_2e0;
  undefined2 local_2d8;
  undefined6 uStack_2d6;
  undefined8 local_2c8;
  ulonglong local_2c0;
  undefined2 local_2b8;
  undefined6 uStack_2b6;
  undefined8 local_2a8;
  ulonglong local_2a0;
  _WIN32_FIND_DATAW local_298;
  ulonglong local_48;
  
  local_48 = DAT_14013bd80 ^ (ulonglong)auStackY_358;
  FUN_1400da1f0((undefined1 (*) [32])&local_298,0,0x250);
  if (param_2 == (undefined1 (*) [32])0x0) {
    FUN_140008340((ulonglong *)local_2f8,param_1,(undefined1 (*) [32])&DAT_1400e06c0);
  }
  else {
    puVar4 = FUN_140008340((ulonglong *)&local_2d8,param_1,(undefined1 (*) [32])&DAT_1400e06bc);
    FUN_140008270(local_2f8,puVar4,param_2);
    if (7 < local_2c0) {
      if ((0xfff < local_2c0 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_2d6,local_2d8) -
                 *(longlong *)(CONCAT62(uStack_2d6,local_2d8) + -8)) - 8U)) {
LAB_14000f4f4:
        pcVar2 = (code *)swi(0x29);
        (*pcVar2)(5);
        goto LAB_14000f4fb;
      }
      FUN_1400aa6c0();
    }
    local_2c8 = 0;
    local_2c0 = 7;
    local_2d8 = 0;
  }
  ppppWVar6 = (LPCWSTR ***)local_2f8;
  if (7 < local_2e0) {
    ppppWVar6 = local_2f8[0];
  }
  hFindFile = FindFirstFileW((LPCWSTR)ppppWVar6,&local_298);
  if (hFindFile != (HANDLE)0xffffffffffffffff) {
    do {
      if (((local_298.cFileName[0] != L'.') ||
          ((local_298.cFileName[1] != L'\0' &&
           ((local_298.cFileName[1] != L'.' || (local_298.cFileName[2] != L'\0')))))) &&
         ((local_298.dwFileAttributes & 0x400) == 0)) {
        puVar4 = FUN_140008340((ulonglong *)&local_2b8,param_1,(undefined1 (*) [32])&DAT_1400e06bc);
        uVar5 = FUN_1400b0ed0((undefined1 (*) [32])local_298.cFileName);
        uVar1 = puVar4[2];
        if (puVar4[3] - uVar1 < uVar5) {
          puVar4 = FUN_1400026f0(puVar4,uVar5,(ulonglong)local_328,(undefined8 *)local_298.cFileName
                                 ,uVar5);
        }
        else {
          puVar4[2] = uVar5 + uVar1;
          if (puVar4[3] < 8) {
            puVar7 = puVar4;
          }
          else {
            puVar7 = (ulonglong *)*puVar4;
          }
          FUN_1400d9b40((undefined8 *)((longlong)puVar7 + uVar1 * 2),
                        (undefined8 *)local_298.cFileName,uVar5 * 2);
          *(undefined2 *)((longlong)puVar7 + (uVar5 + uVar1) * 2) = 0;
        }
        local_318 = (LPCWSTR ***)*puVar4;
        uStack_310 = puVar4[1];
        local_308 = puVar4[2];
        uStack_300 = puVar4[3];
        *(undefined2 *)puVar4 = 0;
        puVar4[2] = 0;
        puVar4[3] = 7;
        if (7 < local_2a0) {
          if ((0xfff < local_2a0 * 2 + 2) &&
             (0x1f < (CONCAT62(uStack_2b6,local_2b8) -
                     *(longlong *)(CONCAT62(uStack_2b6,local_2b8) + -8)) - 8U)) goto LAB_14000f502;
          FUN_1400aa6c0();
        }
        local_2a8 = 0;
        local_2a0 = 7;
        local_2b8 = 0;
        if ((local_298.dwFileAttributes & 0x10) == 0) {
          ppppWVar6 = (LPCWSTR ***)&local_318;
          if (7 < uStack_300) {
            ppppWVar6 = local_318;
          }
          SetFileAttributesW((LPCWSTR)ppppWVar6,0x80);
          ppppWVar6 = (LPCWSTR ***)&local_318;
          if (7 < uStack_300) {
            ppppWVar6 = local_318;
          }
          DeleteFileW((LPCWSTR)ppppWVar6);
        }
        else {
          FUN_14000f110(&local_318,(undefined1 (*) [32])0x0);
          ppppWVar6 = (LPCWSTR ***)&local_318;
          if (7 < uStack_300) {
            ppppWVar6 = local_318;
          }
          SetFileAttributesW((LPCWSTR)ppppWVar6,0x80);
          ppppWVar6 = (LPCWSTR ***)&local_318;
          if (7 < uStack_300) {
            ppppWVar6 = local_318;
          }
          RemoveDirectoryW((LPCWSTR)ppppWVar6);
        }
        if (7 < uStack_300) {
          if ((0xfff < uStack_300 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_318 + (-8 - (longlong)local_318[-1]))))
          goto LAB_14000f4f4;
          FUN_1400aa6c0();
        }
      }
      BVar3 = FindNextFileW(hFindFile,&local_298);
    } while (BVar3 != 0);
    FindClose(hFindFile);
  }
  if (7 < local_2e0) {
    if ((0xfff < local_2e0 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_2f8[0] + (-8 - (longlong)local_2f8[0][-1])))) {
LAB_14000f4fb:
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
LAB_14000f502:
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_1400aa6c0();
  }
  return;
}


