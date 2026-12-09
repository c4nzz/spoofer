// FUN_1400595e0 @ 1400595e0  size=0xb1

uint FUN_1400595e0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *param_1;
  if (0.0 <= fVar1) {
    fVar3 = 1.0;
    if (fVar1 <= 1.0) {
      fVar3 = fVar1;
    }
  }
  else {
    fVar3 = 0.0;
  }
  fVar1 = param_1[1];
  if (0.0 <= fVar1) {
    fVar5 = 1.0;
    if (fVar1 <= 1.0) {
      fVar5 = fVar1;
    }
  }
  else {
    fVar5 = 0.0;
  }
  fVar1 = param_1[2];
  if (0.0 <= fVar1) {
    fVar4 = 1.0;
    if (fVar1 <= 1.0) {
      fVar4 = fVar1;
    }
  }
  else {
    fVar4 = 0.0;
  }
  fVar1 = param_1[3];
  fVar2 = 0.0;
  if ((0.0 <= fVar1) && (fVar2 = 1.0, fVar1 <= 1.0)) {
    fVar2 = fVar1;
  }
  return (int)(fVar2 * 255.0 + 0.5) << 0x18 |
         (int)(fVar4 * 255.0 + 0.5) << 0x10 |
         (int)(fVar5 * 255.0 + 0.5) << 8 | (int)(fVar3 * 255.0 + 0.5);
}


