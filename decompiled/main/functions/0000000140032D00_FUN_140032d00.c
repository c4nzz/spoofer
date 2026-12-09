// FUN_140032d00 @ 140032d00  size=0x2f7

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_140032d00(undefined1 (*param_1) [32],ulonglong *param_2)

{
  code *pcVar1;
  DWORD nNumberOfBytesToRead;
  BOOL BVar2;
  ulonglong *puVar3;
  undefined8 *puVar4;
  HANDLE hFile;
  undefined1 *puVar5;
  undefined8 uVar6;
  LPCWSTR *****lpFileName;
  undefined1 (*pauVar7) [32];
  ulonglong uVar8;
  ulonglong uVar9;
  undefined1 auStackY_e8 [32];
  DWORD local_a8 [2];
  LPCWSTR *****local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  ulonglong uStack_88;
  undefined2 local_80;
  undefined6 uStack_7e;
  undefined8 local_70;
  ulonglong local_68;
  longlong local_60 [2];
  longlong local_50;
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_14013bd80 ^ (ulonglong)auStackY_e8;
  FUN_140033000(local_60);
  if (local_50 == 0) {
    uVar6 = 0;
LAB_140032f6a:
    if (local_48 < 8) {
      return uVar6;
    }
    if ((local_48 * 2 + 2 < 0x1000) || ((local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U < 0x20)
       ) {
      FUN_1400aa6c0();
      return uVar6;
    }
  }
  else {
    puVar3 = FUN_140008340((ulonglong *)&local_80,local_60,(undefined1 (*) [32])&DAT_1400e06bc);
    puVar4 = FUN_140007260(puVar3,param_1);
    local_a0 = (LPCWSTR *****)*puVar4;
    uStack_98 = puVar4[1];
    local_90 = puVar4[2];
    uStack_88 = puVar4[3];
    *(undefined2 *)puVar4 = 0;
    puVar4[2] = 0;
    puVar4[3] = 7;
    if (7 < local_68) {
      if ((0xfff < local_68 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_7e,local_80) - *(longlong *)(CONCAT62(uStack_7e,local_80) + -8)) -
                 8U)) goto LAB_140032fef;
      FUN_1400aa6c0();
    }
    local_70 = 0;
    local_68 = 7;
    local_80 = 0;
    lpFileName = (LPCWSTR *****)&local_a0;
    if (7 < uStack_88) {
      lpFileName = local_a0;
    }
    hFile = CreateFileW((LPCWSTR)lpFileName,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,
                        (HANDLE)0x0);
    if (hFile == (HANDLE)0xffffffffffffffff) {
LAB_140032f0c:
      uVar6 = 0;
    }
    else {
      nNumberOfBytesToRead = GetFileSize(hFile,(LPDWORD)0x0);
      uVar9 = (ulonglong)nNumberOfBytesToRead;
      if (0x1000000 < nNumberOfBytesToRead) {
        CloseHandle(hFile);
        goto LAB_140032f0c;
      }
      pauVar7 = (undefined1 (*) [32])*param_2;
      if (param_2[2] - (longlong)pauVar7 < uVar9) {
        FUN_140033c20(param_2,(ulonglong)nNumberOfBytesToRead);
        pauVar7 = (undefined1 (*) [32])*param_2;
LAB_140032e76:
        FUN_1400da1f0(pauVar7,0,uVar9);
        puVar5 = *pauVar7 + uVar9;
      }
      else {
        uVar8 = param_2[1] - (longlong)pauVar7;
        if (uVar9 <= uVar8) goto LAB_140032e76;
        FUN_1400da1f0(pauVar7,0,uVar8);
        pauVar7 = (undefined1 (*) [32])param_2[1];
        FUN_1400da1f0(pauVar7,0,uVar9 - uVar8);
        puVar5 = (undefined1 *)((longlong)pauVar7 + (uVar9 - uVar8));
      }
      param_2[1] = (ulonglong)puVar5;
      local_a8[0] = 0;
      BVar2 = ReadFile(hFile,(LPVOID)*param_2,nNumberOfBytesToRead,local_a8,(LPOVERLAPPED)0x0);
      CloseHandle(hFile);
      if ((BVar2 == 0) || (local_a8[0] != nNumberOfBytesToRead)) {
        if (*param_2 != param_2[1]) {
          param_2[1] = *param_2;
        }
        goto LAB_140032f0c;
      }
      uVar6 = 1;
    }
    if (uStack_88 < 8) {
LAB_140032f5a:
      local_90 = 0;
      uStack_88 = 7;
      local_a0 = (LPCWSTR *****)((ulonglong)local_a0 & 0xffffffffffff0000);
      goto LAB_140032f6a;
    }
    if ((uStack_88 * 2 + 2 < 0x1000) ||
       ((ulonglong)((longlong)local_a0 + (-8 - (longlong)local_a0[-1])) < 0x20)) {
      FUN_1400aa6c0();
      goto LAB_140032f5a;
    }
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
  }
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(5);
LAB_140032fef:
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(5);
  pcVar1 = (code *)swi(3);
  uVar6 = (*pcVar1)();
  return uVar6;
}


