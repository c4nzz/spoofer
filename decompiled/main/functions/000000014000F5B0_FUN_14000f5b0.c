// FUN_14000f5b0 @ 14000f5b0  size=0x237

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_14000f5b0(undefined8 *param_1,HKEY param_2,LPCWSTR param_3,LPCWSTR param_4)

{
  code *pcVar1;
  LSTATUS LVar2;
  ulonglong uVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined1 auStackY_4b8 [32];
  DWORD local_488 [2];
  HKEY local_480;
  DWORD local_478 [4];
  undefined8 local_468 [4];
  longlong local_448 [4];
  BYTE local_428 [1024];
  ulonglong local_28;
  
  local_28 = DAT_14013bd80 ^ (ulonglong)auStackY_4b8;
  local_480 = (HKEY)0x0;
  if (7 < *(ulonglong *)(param_3 + 0xc)) {
    param_3 = *(LPCWSTR *)param_3;
  }
  LVar2 = RegOpenKeyExW(param_2,param_3,0,0x20119,&local_480);
  if (LVar2 == 0) {
    FUN_1400da1f0((undefined1 (*) [32])local_428,0,0x400);
    local_478[0] = 0x400;
    local_488[0] = 0;
    if (7 < *(ulonglong *)(param_4 + 0xc)) {
      param_4 = *(LPCWSTR *)param_4;
    }
    LVar2 = RegQueryValueExW(local_480,param_4,(LPDWORD)0x0,local_488,local_428,local_478);
    RegCloseKey(local_480);
    if ((LVar2 == 0) && (local_488[0] - 1 < 2)) {
      local_448[0] = 0;
      local_448[1] = 0;
      local_448[2] = 0;
      local_448[3] = 0;
      uVar3 = FUN_1400b0ed0((undefined1 (*) [32])local_428);
      FUN_140001c50(local_448,(undefined8 *)local_428,uVar3);
      plVar4 = FUN_140006680(local_468,(LPCWSTR)local_448);
      FUN_14001c4d0(param_1,plVar4);
      if ((ulonglong)local_448[3] < 8) {
        return param_1;
      }
      if (local_448[3] * 2 + 2U < 0x1000) {
        FUN_1400aa6c0();
        return param_1;
      }
      if ((local_448[0] - *(longlong *)(local_448[0] + -8)) - 8U < 0x20) {
        FUN_1400aa6c0();
        return param_1;
      }
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      pcVar1 = (code *)swi(3);
      puVar5 = (undefined8 *)(*pcVar1)();
      return puVar5;
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0xd;
    param_1[3] = 0xf;
    *param_1 = 0x6c696176616e7528;
    *(undefined4 *)(param_1 + 1) = 0x656c6261;
    *(undefined1 *)((longlong)param_1 + 0xc) = 0x29;
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0xd;
    param_1[3] = 0xf;
    *param_1 = 0x6c696176616e7528;
    *(undefined4 *)(param_1 + 1) = 0x656c6261;
    *(undefined1 *)((longlong)param_1 + 0xc) = 0x29;
  }
  *(undefined1 *)((longlong)param_1 + 0xd) = 0;
  return param_1;
}


