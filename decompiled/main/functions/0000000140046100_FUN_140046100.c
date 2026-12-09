// FUN_140046100 @ 140046100  size=0x99

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_140046100(ulonglong param_1,byte param_2,ulonglong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined1 auStack_1048 [32];
  undefined8 local_1028 [512];
  ulonglong local_28;
  undefined8 uStack_20;
  
  uStack_20 = 0x14004610e;
  uVar1 = DAT_14013bd80 ^ (ulonglong)auStack_1048;
  if ((param_1 == 0) || (param_3 == 0)) {
LAB_14004617c:
    uVar1 = uVar1 & 0xffffffffffffff00;
  }
  else {
    local_28 = uVar1;
    FUN_1400da1f0((undefined1 (*) [32])local_1028,param_2,0x1000);
    do {
      uVar2 = 0x1000;
      if (param_3 < 0x1000) {
        uVar2 = param_3;
      }
      uVar1 = FUN_140049fe0(param_1,local_1028,uVar2);
      if ((char)uVar1 == '\0') goto LAB_14004617c;
      param_1 = param_1 + uVar2;
      param_3 = param_3 - uVar2;
    } while (param_3 != 0);
    uVar1 = CONCAT71((int7)(uVar1 >> 8),1);
  }
  return uVar1;
}


