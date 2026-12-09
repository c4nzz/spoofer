// FUN_14008b660 @ 14008b660  size=0x49d

void FUN_14008b660(longlong param_1,int *param_2,float param_3,float param_4,float param_5,
                  float param_6,float param_7,float param_8,float param_9,float param_10,
                  float param_11,int param_12)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar2 = (param_8 - param_6) * (param_8 - param_6) + (param_7 - param_5) * (param_7 - param_5);
  if (fVar2 < 0.0) {
    fVar2 = FUN_1400c0810(fVar2);
  }
  else {
    fVar2 = SQRT(fVar2);
  }
  fVar4 = (param_6 - param_4) * (param_6 - param_4) + (param_5 - param_3) * (param_5 - param_3);
  if (fVar4 < 0.0) {
    fVar4 = FUN_1400c0810(fVar4);
  }
  else {
    fVar4 = SQRT(fVar4);
  }
  fVar6 = (param_10 - param_8) * (param_10 - param_8) + (param_9 - param_7) * (param_9 - param_7);
  if (fVar6 < 0.0) {
    fVar6 = FUN_1400c0810(fVar6);
  }
  else {
    fVar6 = SQRT(fVar6);
  }
  fVar6 = fVar2 + fVar4 + fVar6;
  fVar2 = (param_10 - param_4) * (param_10 - param_4) + (param_9 - param_3) * (param_9 - param_3);
  if (fVar2 < 0.0) {
    fVar2 = FUN_1400c0810(fVar2);
  }
  else {
    fVar2 = SQRT(fVar2);
  }
  fVar2 = fVar6 * fVar6 - fVar2 * fVar2;
  while( true ) {
    if (0x10 < param_12) {
      return;
    }
    if (fVar2 <= param_11) break;
    param_12 = param_12 + 1;
    fVar6 = (param_4 + param_6) * 0.5;
    fVar2 = (param_6 + param_8) * 0.5;
    fVar7 = (param_5 + param_7) * 0.5;
    param_8 = (param_8 + param_10) * 0.5;
    param_7 = (param_7 + param_9) * 0.5;
    fVar3 = (param_3 + param_5) * 0.5;
    param_6 = (param_8 + fVar2) * 0.5;
    fVar2 = (fVar2 + fVar6) * 0.5;
    fVar4 = (fVar7 + fVar3) * 0.5;
    param_5 = (param_7 + fVar7) * 0.5;
    fVar7 = (param_6 + fVar2) * 0.5;
    fVar5 = (param_5 + fVar4) * 0.5;
    FUN_14008b660(param_1,param_2,param_3,param_4,fVar3,fVar6,fVar4,fVar2,fVar5,fVar7,param_11,
                  param_12);
    fVar2 = (param_8 - param_6) * (param_8 - param_6) + (param_7 - param_5) * (param_7 - param_5);
    if (fVar2 < 0.0) {
      fVar2 = FUN_1400c0810(fVar2);
    }
    else {
      fVar2 = SQRT(fVar2);
    }
    fVar4 = (param_6 - fVar7) * (param_6 - fVar7) + (param_5 - fVar5) * (param_5 - fVar5);
    if (fVar4 < 0.0) {
      fVar4 = FUN_1400c0810(fVar4);
    }
    else {
      fVar4 = SQRT(fVar4);
    }
    fVar6 = (param_10 - param_8) * (param_10 - param_8) + (param_9 - param_7) * (param_9 - param_7);
    if (fVar6 < 0.0) {
      fVar6 = FUN_1400c0810(fVar6);
    }
    else {
      fVar6 = SQRT(fVar6);
    }
    fVar6 = fVar2 + fVar4 + fVar6;
    fVar2 = (param_10 - fVar7) * (param_10 - fVar7) + (param_9 - fVar5) * (param_9 - fVar5);
    if (fVar2 < 0.0) {
      fVar2 = FUN_1400c0810(fVar2);
    }
    else {
      fVar2 = SQRT(fVar2);
    }
    fVar2 = fVar6 * fVar6 - fVar2 * fVar2;
    param_3 = fVar5;
    param_4 = fVar7;
  }
  if (param_1 != 0) {
    iVar1 = *param_2;
    *(float *)(param_1 + (longlong)iVar1 * 8) = param_9;
    *(float *)(param_1 + 4 + (longlong)iVar1 * 8) = param_10;
  }
  *param_2 = *param_2 + 1;
  return;
}


