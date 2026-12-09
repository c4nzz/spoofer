// FUN_140095a80 @ 140095a80  size=0x2d3

void FUN_140095a80(longlong param_1,longlong param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  lVar3 = DAT_14014c000;
  fVar5 = *(float *)(DAT_14014c000 + 0x110);
  if (fVar5 <= param_3[2]) {
    if (*param_3 <= fVar5) {
      fVar5 = 0.0;
    }
    else {
      fVar5 = fVar5 - *param_3;
    }
  }
  else {
    fVar5 = fVar5 - param_3[2];
  }
  fVar8 = -1.0;
  if (((fVar5 != 0.0) && ((fVar1 = *(float *)(param_2 + 0x98), 0.0 <= fVar5 || (0.0 <= fVar1)))) &&
     ((fVar5 <= 0.0 || (fVar1 < *(float *)(param_2 + 0xa0))))) {
    fVar2 = *(float *)(DAT_14014c000 + 0x11d0);
    fVar7 = (ABS(fVar5) - fVar2) / (fVar2 * 5.0 - fVar2);
    if (0.0 <= fVar7) {
      fVar6 = 1.0;
      if (fVar7 <= 1.0) {
        fVar6 = fVar7;
      }
    }
    else {
      fVar6 = 0.0;
    }
    if (0.0 <= fVar5) {
      if (fVar5 <= 0.0) {
        fVar5 = 0.0;
      }
      else {
        fVar5 = 1.0;
      }
    }
    else {
      fVar5 = -1.0;
    }
    fVar5 = (fVar6 * 3.0 + 1.0) * fVar2 * 35.0 * fVar5 * *(float *)(DAT_14014c000 + 0x40) +
            *(float *)(param_1 + 0x20);
    *(float *)(param_1 + 0x20) = fVar5;
    iVar4 = (int)fVar5;
    if ((fVar5 < 0.0) && ((float)iVar4 != fVar5)) {
      iVar4 = iVar4 + -1;
    }
    fVar5 = (float)iVar4;
    if (fVar5 != 0.0) {
      FUN_14006c980(param_2,fVar5 + fVar1);
      *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) - fVar5;
    }
  }
  fVar5 = *(float *)(lVar3 + 0x114);
  if (fVar5 <= param_3[3]) {
    if (param_3[1] <= fVar5) {
      fVar5 = 0.0;
    }
    else {
      fVar5 = fVar5 - param_3[1];
    }
  }
  else {
    fVar5 = fVar5 - param_3[3];
  }
  if (((fVar5 != 0.0) && ((fVar1 = *(float *)(param_2 + 0x9c), 0.0 <= fVar5 || (0.0 <= fVar1)))) &&
     ((fVar5 <= 0.0 || (fVar1 < *(float *)(param_2 + 0xa4))))) {
    fVar2 = *(float *)(lVar3 + 0x11d0);
    fVar7 = (ABS(fVar5) - fVar2) / (fVar2 * 5.0 - fVar2);
    if (0.0 <= fVar7) {
      fVar6 = 1.0;
      if (fVar7 <= 1.0) {
        fVar6 = fVar7;
      }
    }
    else {
      fVar6 = 0.0;
    }
    if (0.0 <= fVar5) {
      if (fVar5 <= 0.0) {
        fVar8 = 0.0;
      }
      else {
        fVar8 = 1.0;
      }
    }
    fVar5 = (fVar6 * 3.0 + 1.0) * fVar2 * 35.0 * fVar8 * *(float *)(lVar3 + 0x40) +
            *(float *)(param_1 + 0x24);
    *(float *)(param_1 + 0x24) = fVar5;
    iVar4 = (int)fVar5;
    if ((fVar5 < 0.0) && ((float)iVar4 != fVar5)) {
      iVar4 = iVar4 + -1;
    }
    fVar5 = (float)iVar4;
    if (fVar5 != 0.0) {
      FUN_14006c9a0(param_2,fVar5 + fVar1);
      *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) - fVar5;
    }
  }
  return;
}


