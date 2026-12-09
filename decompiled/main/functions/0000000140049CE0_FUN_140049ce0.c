// FUN_140049ce0 @ 140049ce0  size=0xcc

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_140049ce0(longlong param_1,longlong param_2)

{
  BOOL BVar1;
  ulonglong uVar2;
  undefined1 auStackY_10068 [32];
  DWORD aDStack_10028 [4];
  undefined1 auStack_10018 [8];
  longlong lStack_10010;
  longlong local_fff8;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar2 = (DAT_14013bd80 ^ (ulonglong)auStackY_10068) & 0xffffffffffffff00;
  }
  else {
    FUN_1400da1f0((undefined1 (*) [32])auStack_10018,0,0x10000);
    uVar2 = 0;
    if ((longlong)DAT_14014a250 - 1U < 0xfffffffffffffffe) {
      aDStack_10028[0] = 0;
      lStack_10010 = param_2;
      local_fff8 = param_1;
      BVar1 = DeviceIoControl(DAT_14014a250,0x88072010,auStack_10018,0x10000,auStack_10018,0x10000,
                              aDStack_10028,(LPOVERLAPPED)0x0);
      uVar2 = (ulonglong)(BVar1 != 0);
    }
  }
  return uVar2;
}


