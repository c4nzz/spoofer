// FUN_1400596a0 @ 1400596a0  size=0x19f

void FUN_1400596a0(ulonglong param_1,float param_2,float param_3,float *param_4,float *param_5,
                  float *param_6)

{
  uint uVar1;
  ulonglong uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (param_2 == 0.0) {
    *param_6 = param_3;
    *param_5 = param_3;
    *param_4 = param_3;
    return;
  }
  uVar2 = FUN_1400c04b0(param_1,1.0);
  fVar5 = (float)uVar2 / 0.16666667;
  uVar1 = (uint)fVar5;
  fVar3 = (1.0 - param_2) * param_3;
  fVar5 = fVar5 - (float)(int)uVar1;
  fVar4 = (1.0 - fVar5 * param_2) * param_3;
  if (uVar1 < 6) {
    fVar5 = (1.0 - (1.0 - fVar5) * param_2) * param_3;
    switch(uVar1) {
    case 0:
      *param_4 = param_3;
      *param_5 = fVar5;
      *param_6 = fVar3;
      break;
    case 1:
      *param_4 = fVar4;
      *param_5 = param_3;
      *param_6 = fVar3;
      break;
    case 2:
      *param_4 = fVar3;
      *param_5 = param_3;
      *param_6 = fVar5;
      break;
    case 3:
      *param_4 = fVar3;
      *param_5 = fVar4;
      *param_6 = param_3;
      break;
    case 4:
      *param_4 = fVar5;
      *param_5 = fVar3;
      *param_6 = param_3;
      break;
    case 5:
      goto switchD_140059772_caseD_5;
    }
  }
  else {
switchD_140059772_caseD_5:
    *param_4 = param_3;
    *param_5 = fVar3;
    *param_6 = fVar4;
  }
  return;
}


