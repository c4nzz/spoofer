// FUN_1400580b0 @ 1400580b0  size=0x20c

float * FUN_1400580b0(float *param_1,longlong param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  *(undefined8 *)param_1 = *(undefined8 *)(param_2 + 0x98);
  fVar4 = *(float *)(param_2 + 0xa8);
  fVar6 = *(float *)(param_2 + 0x84);
  fVar1 = *(float *)(param_2 + 0x74);
  fVar8 = *(float *)(param_2 + 0x7c);
  if (fVar4 < 3.4028235e+38) {
    fVar2 = *(float *)(param_2 + 0xb8);
    fVar7 = *(float *)(param_2 + 0x80) + *(float *)(param_2 + 0x70) + *(float *)(param_2 + 0x78);
    fVar3 = *(float *)(param_2 + 0xb0);
    if (0.0 < fVar2) {
      if (fVar2 + 0.0 < fVar4) {
        fVar5 = (*(float *)(param_2 + 0xa0) + *(float *)(param_2 + 0x38)) - fVar7;
        if (fVar5 - fVar2 <= fVar4) {
          fVar4 = (fVar5 - fVar4) * fVar3 + fVar4;
        }
      }
      else {
        fVar4 = (fVar4 - 0.0) * fVar3 + 0.0;
      }
    }
    *param_1 = fVar4 - (*(float *)(param_2 + 0x38) - fVar7) * fVar3;
  }
  fVar4 = *param_1;
  if (fVar4 <= 0.0) {
    fVar4 = 0.0;
  }
  fVar4 = (float)(longlong)(fVar4 + 0.5);
  *param_1 = fVar4;
  if ((*(char *)(param_2 + 0xcf) == '\0') && (*(char *)(param_2 + 0xd1) == '\0')) {
    if (*(float *)(param_2 + 0xa0) <= fVar4) {
      fVar4 = *(float *)(param_2 + 0xa0);
    }
    *param_1 = fVar4;
  }
  fVar4 = *(float *)(param_2 + 0xac);
  if (fVar4 < 3.4028235e+38) {
    fVar2 = *(float *)(param_2 + 0xbc);
    fVar3 = *(float *)(param_2 + 0xb4);
    fVar8 = fVar6 + fVar1 + fVar8;
    if (0.0 < fVar2) {
      if (fVar2 + 0.0 < fVar4) {
        fVar6 = (*(float *)(param_2 + 0xa4) + *(float *)(param_2 + 0x3c)) - fVar8;
        if (fVar6 - fVar2 <= fVar4) {
          fVar4 = (fVar6 - fVar4) * fVar3 + fVar4;
        }
      }
      else {
        fVar4 = (fVar4 - 0.0) * fVar3 + 0.0;
      }
    }
    param_1[1] = fVar4 - (*(float *)(param_2 + 0x3c) - fVar8) * fVar3;
  }
  fVar4 = param_1[1];
  if (fVar4 <= 0.0) {
    fVar4 = 0.0;
  }
  fVar4 = (float)(longlong)(fVar4 + 0.5);
  param_1[1] = fVar4;
  if ((*(char *)(param_2 + 0xcf) == '\0') && (*(char *)(param_2 + 0xd1) == '\0')) {
    if (*(float *)(param_2 + 0xa4) <= fVar4) {
      fVar4 = *(float *)(param_2 + 0xa4);
    }
    param_1[1] = fVar4;
  }
  return param_1;
}


