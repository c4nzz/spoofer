// thunk_FUN_140045880 @ 140046630  size=0x5

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong thunk_FUN_140045880(undefined8 *param_1,undefined8 *param_2,ulonglong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined1 auStack_1058 [48];
  undefined8 auStack_1028 [512];
  ulonglong uStack_28;
  undefined8 uStack_20;
  
  uStack_20 = 0x140045893;
  uVar1 = DAT_14013bd80 ^ (ulonglong)auStack_1058;
  if (((param_1 == (undefined8 *)0x0) || (param_2 == (undefined8 *)0x0)) || (param_3 == 0)) {
LAB_14004595e:
    return uVar1 & 0xffffffffffffff00;
  }
  uVar2 = 0xffff000000000000;
  uStack_28 = uVar1;
  if (param_2 < (undefined8 *)0xffff000000000000) {
    if ((undefined8 *)0xfffeffffffffffff < param_1) goto LAB_1400458f2;
    if ((undefined8 *)0xfffeffffffffffff < param_2) goto LAB_140045903;
  }
  else {
    if (param_1 < (undefined8 *)0xffff000000000000) {
      uVar1 = FUN_140049800((ulonglong)param_2,param_1,param_3);
      return uVar1;
    }
LAB_1400458f2:
    if (param_2 < (undefined8 *)0xffff000000000000) {
      uVar1 = FUN_140049fe0((ulonglong)param_1,param_2,param_3);
      return uVar1;
    }
LAB_140045903:
    if ((undefined8 *)0xfffeffffffffffff < param_1) {
      while (param_3 != 0) {
        uVar2 = 0x1000;
        if (param_3 < 0x1000) {
          uVar2 = param_3;
        }
        uVar1 = FUN_140049800((ulonglong)param_2,auStack_1028,uVar2);
        if (((char)uVar1 == '\0') ||
           (uVar1 = FUN_140049fe0((ulonglong)param_1,auStack_1028,uVar2), (char)uVar1 == '\0'))
        goto LAB_14004595e;
        param_2 = (undefined8 *)((longlong)param_2 + uVar2);
        param_1 = (undefined8 *)((longlong)param_1 + uVar2);
        param_3 = param_3 - uVar2;
        uVar2 = uVar1;
      }
      goto LAB_14004594f;
    }
  }
  uVar2 = FUN_1400d9b40(param_1,param_2,param_3);
LAB_14004594f:
  return CONCAT71((int7)(uVar2 >> 8),1);
}


