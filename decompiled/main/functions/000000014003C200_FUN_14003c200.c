// FUN_14003c200 @ 14003c200  size=0x1c5

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_14003c200(undefined1 (*param_1) [32],LPCVOID param_2,undefined1 (*param_3) [32])

{
  code *pcVar1;
  char cVar2;
  BOOL BVar3;
  BOOL BVar4;
  undefined1 (*hFile) [32];
  longlong lVar5;
  undefined4 extraout_var;
  longlong lVar6;
  undefined1 (*pauVar7) [32];
  ulonglong uVar8;
  undefined1 auStackY_98 [32];
  DWORD local_58 [2];
  longlong local_50 [4];
  undefined1 (*local_30) [32];
  
  hFile = (undefined1 (*) [32])(DAT_14013bd80 ^ (ulonglong)auStackY_98);
  pauVar7 = param_1;
  if (7 < *(ulonglong *)(*param_1 + 0x18)) {
    pauVar7 = *(undefined1 (**) [32])*param_1;
  }
  if (*(longlong *)(*param_1 + 0x10) != 0) {
    lVar6 = *(longlong *)(*param_1 + 0x10) + -1;
    lVar5 = -1;
    if (lVar6 != -1) {
      lVar5 = lVar6;
    }
    local_30 = hFile;
    hFile = thunk_FUN_1400a7680(pauVar7,(undefined1 (*) [32])(*pauVar7 + lVar5 * 2 + 2),0x5c);
    if ((hFile != (undefined1 (*) [32])(*pauVar7 + lVar5 * 2 + 2)) &&
       (uVar8 = (longlong)hFile - (longlong)pauVar7 >> 1, uVar8 != 0xffffffffffffffff)) {
      local_50[0] = 0;
      local_50[1] = 0;
      local_50[2] = 0;
      local_50[3] = 0;
      if (*(ulonglong *)(*param_1 + 0x10) < uVar8) {
        uVar8 = *(ulonglong *)(*param_1 + 0x10);
      }
      pauVar7 = param_1;
      if (7 < *(ulonglong *)(*param_1 + 0x18)) {
        pauVar7 = *(undefined1 (**) [32])*param_1;
      }
      FUN_140001c50(local_50,(undefined8 *)pauVar7,uVar8);
      hFile = (undefined1 (*) [32])FUN_140039ed0((undefined1 (*) [32])local_50);
      cVar2 = (char)hFile;
      if (7 < (ulonglong)local_50[3]) {
        if ((0xfff < local_50[3] * 2 + 2U) &&
           (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
          pcVar1 = (code *)swi(0x29);
          (*pcVar1)(5);
          pcVar1 = (code *)swi(3);
          uVar8 = (*pcVar1)();
          return uVar8;
        }
        hFile = (undefined1 (*) [32])FUN_1400aa6c0();
      }
      if (cVar2 != '\0') {
        if (7 < *(ulonglong *)(*param_1 + 0x18)) {
          param_1 = *(undefined1 (**) [32])*param_1;
        }
        hFile = CreateFileW((LPCWSTR)param_1,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,
                            (HANDLE)0x0);
        if (hFile != (undefined1 (*) [32])0xffffffffffffffff) {
          local_58[0] = 0;
          BVar3 = WriteFile(hFile,param_2,(DWORD)param_3,local_58,(LPOVERLAPPED)0x0);
          BVar4 = CloseHandle(hFile);
          hFile = (undefined1 (*) [32])CONCAT44(extraout_var,BVar4);
          if ((BVar3 != 0) &&
             (hFile = (undefined1 (*) [32])(ulonglong)local_58[0], hFile == param_3)) {
            return CONCAT71((uint7)(uint3)(local_58[0] >> 8),1);
          }
        }
      }
    }
  }
  return (ulonglong)hFile & 0xffffffffffffff00;
}


