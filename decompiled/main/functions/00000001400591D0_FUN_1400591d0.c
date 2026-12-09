// FUN_1400591d0 @ 1400591d0  size=0x71

void FUN_1400591d0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = param_1[1];
  fVar3 = param_2[1];
  if ((param_2[1] <= fVar1) && (fVar3 = param_2[3], fVar1 <= param_2[3])) {
    fVar3 = fVar1;
  }
  fVar1 = *param_1;
  fVar2 = *param_2;
  if ((*param_2 <= fVar1) && (fVar2 = param_2[2], fVar1 <= param_2[2])) {
    fVar2 = fVar1;
  }
  *param_1 = fVar2;
  param_1[1] = fVar3;
  fVar1 = param_1[3];
  fVar3 = param_2[1];
  if ((param_2[1] <= fVar1) && (fVar3 = param_2[3], fVar1 <= param_2[3])) {
    fVar3 = fVar1;
  }
  fVar1 = param_1[2];
  fVar2 = *param_2;
  if ((*param_2 <= fVar1) && (fVar2 = param_2[2], fVar1 <= param_2[2])) {
    fVar2 = fVar1;
  }
  param_1[3] = fVar3;
  param_1[2] = fVar2;
  return;
}


