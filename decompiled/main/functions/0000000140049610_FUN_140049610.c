// FUN_140049610 @ 140049610  size=0xb3

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_140049610(undefined4 param_1)

{
  BOOL BVar1;
  undefined1 auStackY_1068 [32];
  DWORD local_1028 [4];
  undefined4 local_1018;
  undefined1 local_1014 [4092];
  ulonglong local_18;
  undefined8 uStack_10;
  
  uStack_10 = 0x14004961c;
  local_18 = DAT_14013bd80 ^ (ulonglong)auStackY_1068;
  FUN_1400da1f0((undefined1 (*) [32])local_1014,0,0xffc);
  if ((longlong)DAT_14014a250 - 1U < 0xfffffffffffffffe) {
    local_1028[0] = 0;
    local_1018 = param_1;
    BVar1 = DeviceIoControl(DAT_14014a250,0x88070f88,&local_1018,0x1000,&local_1018,0x1000,
                            local_1028,(LPOVERLAPPED)0x0);
    if (BVar1 != 0) {
      return local_1014._4_8_;
    }
  }
  return 0;
}


