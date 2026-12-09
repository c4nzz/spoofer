// FUN_140074390 @ 140074390  size=0x152

void FUN_140074390(int *param_1,float *param_2,float param_3,ulonglong param_4,uint param_5)

{
  uint uVar1;
  float fVar2;
  
  uVar1 = (uint)param_4;
  if ((param_4 & 0xff000000) == 0) {
    return;
  }
  fVar2 = (float)param_1[0x38] * 1.4142135 * 0.5;
  if (param_3 < fVar2) {
    if (param_3 < fVar2 * 0.003921569) {
      return;
    }
    uVar1 = (int)(longlong)((param_3 / fVar2) * (float)(param_4 >> 0x18 & 0xff)) << 0x18 |
            uVar1 & 0xffffff;
    param_3 = fVar2;
  }
  if ((int)param_5 < 1) {
    if (param_3 <= *(float *)(*(longlong *)(param_1 + 0xe) + 0x1f8)) {
      FUN_1400859e0((longlong)param_1,param_2,param_3,0,0x30,0);
      param_1[0x14] = param_1[0x14] + -1;
      goto LAB_1400744ab;
    }
    param_5 = FUN_1400856d0((longlong)param_1,param_3);
  }
  if ((int)param_5 < 3) {
    param_5 = 3;
  }
  else if (0x200 < (int)param_5) {
    param_5 = 0x200;
  }
  FUN_14007f1a0((longlong)param_1,param_2,param_3,param_4,
                (((float)(int)param_5 - 1.0) * 6.2831855) / (float)(int)param_5,param_5 - 1);
LAB_1400744ab:
  FUN_1400744f0(param_1,*(longlong *)(param_1 + 0x16),param_1[0x14],uVar1,0x400);
  param_1[0x14] = 0;
  return;
}


