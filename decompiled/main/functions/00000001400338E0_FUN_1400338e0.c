// FUN_1400338e0 @ 1400338e0  size=0x230

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1400338e0(undefined1 (*param_1) [32],LPCVOID param_2,ulonglong param_3)

{
  code *pcVar1;
  BOOL BVar2;
  ulonglong *puVar3;
  undefined8 *puVar4;
  HANDLE hFile;
  undefined8 uVar5;
  LPCWSTR ***lpFileName;
  undefined1 auStackY_e8 [32];
  DWORD local_a8 [2];
  LPCWSTR ***local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  ulonglong uStack_88;
  longlong local_80 [2];
  longlong local_70;
  ulonglong local_68;
  ulonglong local_60 [3];
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_14013bd80 ^ (ulonglong)auStackY_e8;
  FUN_140033000(local_80);
  if (local_70 == 0) {
    uVar5 = 0;
  }
  else {
    puVar3 = FUN_140008340(local_60,local_80,(undefined1 (*) [32])&DAT_1400e06bc);
    puVar4 = FUN_140007260(puVar3,param_1);
    local_a0 = (LPCWSTR ***)*puVar4;
    uStack_98 = puVar4[1];
    local_90 = puVar4[2];
    uStack_88 = puVar4[3];
    *(undefined2 *)puVar4 = 0;
    puVar4[2] = 0;
    puVar4[3] = 7;
    if (7 < local_48) {
      if ((local_48 * 2 + 2 < 0x1000) || ((local_60[0] - *(longlong *)(local_60[0] - 8)) - 8 < 0x20)
         ) {
        FUN_1400aa6c0();
        goto LAB_1400339c8;
      }
LAB_140033b01:
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      goto LAB_140033b08;
    }
LAB_1400339c8:
    lpFileName = (LPCWSTR ***)&local_a0;
    if (7 < uStack_88) {
      lpFileName = local_a0;
    }
    hFile = CreateFileW((LPCWSTR)lpFileName,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,
                        (HANDLE)0x0);
    if (hFile == (HANDLE)0xffffffffffffffff) {
LAB_140033a3c:
      uVar5 = 0;
    }
    else {
      local_a8[0] = 0;
      BVar2 = WriteFile(hFile,param_2,(DWORD)param_3,local_a8,(LPOVERLAPPED)0x0);
      CloseHandle(hFile);
      if ((BVar2 == 0) || (local_a8[0] != param_3)) goto LAB_140033a3c;
      uVar5 = 1;
    }
    if (7 < uStack_88) {
      if ((0xfff < uStack_88 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_a0 + (-8 - (longlong)local_a0[-1]))))
      goto LAB_140033b01;
      FUN_1400aa6c0();
    }
    local_90 = 0;
    uStack_88 = 7;
    local_a0 = (LPCWSTR ***)((ulonglong)local_a0 & 0xffffffffffff0000);
  }
  if (7 < local_68) {
    if ((0xfff < local_68 * 2 + 2) && (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U))
    {
LAB_140033b08:
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      pcVar1 = (code *)swi(3);
      uVar5 = (*pcVar1)();
      return uVar5;
    }
    FUN_1400aa6c0();
  }
  return uVar5;
}


