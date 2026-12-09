// FUN_140080d90 @ 140080d90  size=0x16a

int FUN_140080d90(float param_1,float param_2,float param_3,longlong param_4,longlong param_5,
                 int param_6)

{
  longlong lVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  iVar2 = 0;
  fVar5 = -3.4028235e+38;
  if (3 < param_6) {
    do {
      lVar1 = (longlong)iVar2;
      iVar2 = iVar2 + 4;
      fVar3 = param_1 * *(float *)(param_4 + lVar1 * 8) +
              param_2 * *(float *)(param_4 + 4 + lVar1 * 8) + *(float *)(param_5 + lVar1 * 4);
      fVar4 = param_1 * *(float *)(param_4 + 8 + lVar1 * 8) +
              param_2 * *(float *)(param_4 + 0xc + lVar1 * 8) + *(float *)(param_5 + 4 + lVar1 * 4);
      if (fVar3 <= fVar5) {
        fVar3 = fVar5;
      }
      if (fVar4 <= fVar3) {
        fVar4 = fVar3;
      }
      fVar3 = param_1 * *(float *)(param_4 + 0x10 + lVar1 * 8) +
              param_2 * *(float *)(param_4 + 0x14 + lVar1 * 8) + *(float *)(param_5 + 8 + lVar1 * 4)
      ;
      fVar5 = param_1 * *(float *)(param_4 + 0x18 + lVar1 * 8) +
              param_2 * *(float *)(param_4 + 0x1c + lVar1 * 8) +
              *(float *)(param_5 + 0xc + lVar1 * 4);
      if (fVar3 <= fVar4) {
        fVar3 = fVar4;
      }
      if (fVar5 <= fVar3) {
        fVar5 = fVar3;
      }
    } while (iVar2 < param_6 + -3);
  }
  while (fVar3 = fVar5, iVar2 < param_6) {
    lVar1 = (longlong)iVar2;
    iVar2 = iVar2 + 1;
    fVar5 = param_1 * *(float *)(param_4 + lVar1 * 8) +
            param_2 * *(float *)(param_4 + 4 + lVar1 * 8) + *(float *)(param_5 + lVar1 * 4);
    if (fVar5 <= fVar3) {
      fVar5 = fVar3;
    }
  }
  fVar4 = 1.0 - (fVar3 + 0.5);
  fVar5 = 0.0;
  if (param_3 == 0.0) {
    if ((0.0 <= fVar4) && (fVar5 = 1.0, fVar4 <= 1.0)) {
      fVar5 = fVar4;
    }
  }
  else {
    fVar3 = fVar3 + param_3 + 0.5;
    if (fVar4 <= fVar3) {
      fVar3 = fVar4;
    }
    if ((0.0 <= fVar3) && (fVar5 = 1.0, fVar3 <= 1.0)) {
      fVar5 = fVar3;
    }
  }
  return (int)(fVar5 * 255.0);
}


