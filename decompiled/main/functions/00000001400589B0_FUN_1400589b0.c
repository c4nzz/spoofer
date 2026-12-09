// FUN_1400589b0 @ 1400589b0  size=0xa6

undefined4 * FUN_1400589b0(undefined4 *param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  lVar2 = DAT_14014c000;
  if ((*(uint *)(param_2 + 0x14) & 0x5000000) == 0x1000000) {
    uVar1 = *(uint *)(param_2 + 0x18);
    fVar6 = 4.0;
    if ((uVar1 & 4) == 0) {
      uVar3 = 0x40800000;
    }
    else {
      uVar3 = *(undefined4 *)(DAT_14014c000 + 0xca0);
    }
    *param_1 = uVar3;
    if ((uVar1 & 8) != 0) {
      fVar6 = *(float *)(lVar2 + 0xca4);
    }
  }
  else if ((*(uint *)(param_2 + 0x14) >> 6 & 1) == 0) {
    fVar6 = *(float *)(DAT_14014c000 + 0xca4);
    *param_1 = *(undefined4 *)(DAT_14014c000 + 0xca0);
  }
  else {
    fVar6 = 4.0;
    *param_1 = 0x40800000;
  }
  fVar4 = *(float *)(lVar2 + 0xc94) - 1.0;
  fVar5 = 0.0;
  if (0.0 <= fVar4) {
    fVar5 = fVar4;
  }
  fVar5 = *(float *)(param_2 + 0x6c) + *(float *)(param_2 + 0x68) + fVar5;
  if (fVar6 <= fVar5) {
    fVar6 = fVar5;
  }
  param_1[1] = fVar6;
  return param_1;
}


