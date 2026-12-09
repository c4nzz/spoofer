// FUN_14002ae30 @ 14002ae30  size=0x90

short * FUN_14002ae30(short *param_1,ulonglong param_2)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  ulonglong uVar3;
  short *psVar4;
  
  if (param_2 < 10) {
    param_1[-1] = (short)param_2 + 0x30;
    return param_1 + -1;
  }
  do {
    psVar4 = param_1;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = param_2;
    lVar2 = SUB168(ZEXT816(0x47ae147ae147ae15) * auVar1,8);
    param_1 = psVar4 + -2;
    uVar3 = (param_2 - lVar2 >> 1) + lVar2 >> 6;
    *(undefined4 *)param_1 =
         *(undefined4 *)(&DAT_1400df9f0 + (param_2 + uVar3 * -100 & 0xffffffff) * 4);
    param_2 = uVar3;
  } while (9 < uVar3);
  if (uVar3 != 0) {
    param_1 = psVar4 + -3;
    *param_1 = (short)uVar3 + 0x30;
  }
  return param_1;
}


