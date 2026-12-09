// FUN_140048970 @ 140048970  size=0xb0

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_140048970(longlong param_1)

{
  undefined1 auStackY_2068 [32];
  DWORD local_2028 [4];
  undefined1 local_2018 [24];
  longlong local_2000;
  ulonglong local_18;
  undefined8 uStack_10;
  
  if (param_1 != 0) {
    uStack_10 = 0x140048984;
    local_18 = DAT_14013bd80 ^ (ulonglong)auStackY_2068;
    FUN_1400da1f0((undefined1 (*) [32])local_2018,0,0x2000);
    if ((longlong)DAT_14014a250 - 1U < 0xfffffffffffffffe) {
      local_2028[0] = 0;
      local_2000 = param_1;
      DeviceIoControl(DAT_14014a250,0x88070f94,local_2018,0x1020,local_2018,0x2000,local_2028,
                      (LPOVERLAPPED)0x0);
    }
  }
  return;
}


