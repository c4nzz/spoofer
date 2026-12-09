// FUN_140047c80 @ 140047c80  size=0xff

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_140047c80(longlong *param_1,ulonglong *param_2)

{
  BOOL BVar1;
  undefined4 extraout_var;
  ulonglong uVar2;
  undefined1 auStackY_2068 [32];
  DWORD local_2028 [4];
  undefined1 local_2018 [16];
  undefined4 local_2008;
  uint local_2004;
  longlong local_2000;
  ulonglong local_18;
  undefined8 uStack_10;
  
  uStack_10 = 0x140047c90;
  local_18 = DAT_14013bd80 ^ (ulonglong)auStackY_2068;
  *param_1 = 0;
  *param_2 = 0;
  FUN_1400da1f0((undefined1 (*) [32])local_2018,0,0x2000);
  local_2008 = 0x1000;
  uVar2 = (longlong)DAT_14014a250 - 1;
  if (uVar2 < 0xfffffffffffffffe) {
    local_2028[0] = 0;
    BVar1 = DeviceIoControl(DAT_14014a250,0x88070f90,local_2018,0x1020,local_2018,0x2000,local_2028,
                            (LPOVERLAPPED)0x0);
    uVar2 = CONCAT44(extraout_var,BVar1);
    if (BVar1 != 0) {
      *param_2 = (ulonglong)local_2004;
      *param_1 = local_2000;
      if ((*param_2 != 0) && (local_2000 != 0)) {
        return CONCAT71((uint7)(uint3)(local_2004 >> 8),1);
      }
      uVar2 = FUN_140048970(local_2000);
      *param_1 = 0;
      *param_2 = 0;
    }
  }
  return uVar2 & 0xffffffffffffff00;
}


