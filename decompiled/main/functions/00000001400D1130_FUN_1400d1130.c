// FUN_1400d1130 @ 1400d1130  size=0xa4

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1400d1130(longlong param_1)

{
  int iVar1;
  longlong lVar3;
  longlong lVar2;
  undefined1 auStackY_f8 [32];
  short local_c8 [88];
  ulonglong local_18;
  
  local_18 = DAT_14013bd80 ^ (ulonglong)auStackY_f8;
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x104;
  iVar1 = FUN_1400c6550(local_c8,0x55);
  if (1 < iVar1) {
    lVar2 = -1;
    do {
      lVar3 = lVar2;
      lVar2 = lVar3 + 1;
    } while (local_c8[lVar2] != 0);
    iVar1 = FUN_1400b9210((short *)(param_1 + 600),0x55,(longlong)local_c8,lVar3 + 2);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  return;
}


