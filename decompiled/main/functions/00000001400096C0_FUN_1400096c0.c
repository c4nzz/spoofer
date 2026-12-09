// FUN_1400096c0 @ 1400096c0  size=0x5e

short * FUN_1400096c0(short *param_1,uint param_2)

{
  ulonglong uVar1;
  short *psVar2;
  uint uVar3;
  
  if (param_2 < 10) {
    param_1[-1] = (short)param_2 + 0x30;
    return param_1 + -1;
  }
  do {
    psVar2 = param_1;
    uVar1 = (ulonglong)param_2;
    param_1 = psVar2 + -2;
    uVar3 = (uint)(uVar1 / 100);
    *(undefined4 *)param_1 =
         *(undefined4 *)(&DAT_1400df9f0 + (ulonglong)(param_2 + uVar3 * -100) * 4);
    param_2 = uVar3;
  } while (9 < uVar3);
  if (uVar3 != 0) {
    param_1 = psVar2 + -3;
    *param_1 = (short)(uVar1 / 100) + 0x30;
  }
  return param_1;
}


