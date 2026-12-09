// FUN_140025160 @ 140025160  size=0xb3

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_140025160(undefined8 *param_1,uint param_2)

{
  ulonglong uVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  undefined1 auStack_58 [40];
  undefined8 *local_30;
  char local_16;
  undefined2 local_15;
  char local_13 [3];
  ulonglong local_10;
  
  local_10 = DAT_14013bd80 ^ (ulonglong)auStack_58;
  if (param_2 < 10) {
    local_15._1_1_ = (char)param_2 + '0';
    pcVar3 = (char *)((longlong)&local_15 + 1);
  }
  else {
    pcVar3 = local_13;
    do {
      pcVar2 = pcVar3;
      uVar1 = (ulonglong)param_2;
      pcVar3 = pcVar2 + -2;
      uVar4 = (uint)(uVar1 / 100);
      *(undefined2 *)pcVar3 =
           *(undefined2 *)
            (
            "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
            + (ulonglong)(param_2 + uVar4 * -100) * 2);
      param_2 = uVar4;
    } while (9 < uVar4);
    if (uVar4 != 0) {
      pcVar3 = pcVar2 + -3;
      *pcVar3 = (char)(uVar1 / 100) + '0';
    }
  }
  local_30 = param_1;
  FUN_140001210(param_1,(undefined8 *)pcVar3,(undefined8 *)local_13);
  return param_1;
}


