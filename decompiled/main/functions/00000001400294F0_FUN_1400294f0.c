// FUN_1400294f0 @ 1400294f0  size=0xb3

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_1400294f0(undefined8 *param_1,uint param_2)

{
  ulonglong uVar1;
  short *psVar2;
  short *psVar3;
  uint uVar4;
  undefined1 auStack_78 [40];
  undefined8 *local_50;
  short local_24;
  undefined4 local_22;
  short local_1e [3];
  ulonglong local_18;
  
  local_18 = DAT_14013bd80 ^ (ulonglong)auStack_78;
  if (param_2 < 10) {
    local_22._2_2_ = (short)param_2 + 0x30;
    psVar3 = (short *)((longlong)&local_22 + 2);
  }
  else {
    psVar3 = local_1e;
    do {
      psVar2 = psVar3;
      uVar1 = (ulonglong)param_2;
      psVar3 = psVar2 + -2;
      uVar4 = (uint)(uVar1 / 100);
      *(undefined4 *)psVar3 =
           *(undefined4 *)(&DAT_1400df9f0 + (ulonglong)(param_2 + uVar4 * -100) * 4);
      param_2 = uVar4;
    } while (9 < uVar4);
    if (uVar4 != 0) {
      psVar3 = psVar2 + -3;
      *psVar3 = (short)(uVar1 / 100) + 0x30;
    }
  }
  local_50 = param_1;
  FUN_140007f10(param_1,(undefined8 *)psVar3,(undefined8 *)local_1e);
  return param_1;
}


