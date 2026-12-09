// FUN_140080400 @ 140080400  size=0x16a

void FUN_140080400(int *param_1,undefined8 param_2,uint param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_res8;
  float local_resc;
  
  fVar4 = param_4 / 5.0;
  if (fVar4 <= 1.0) {
    fVar4 = 1.0;
  }
  fVar1 = param_4 - fVar4 * 0.5;
  fVar3 = fVar1 / 3.0;
  fVar2 = fVar4 * 0.25 + (float)param_2 + fVar3;
  fVar1 = (fVar4 * 0.25 + (float)((ulonglong)param_2 >> 0x20) + fVar1) - fVar3 * 0.5;
  local_res8 = fVar2 - fVar3;
  local_resc = fVar1 - fVar3;
  FUN_1400670e0((longlong)param_1,(undefined8 *)&local_res8);
  local_res8 = fVar2;
  local_resc = fVar1;
  FUN_1400670e0((longlong)param_1,(undefined8 *)&local_res8);
  local_resc = fVar1 - (fVar3 + fVar3);
  local_res8 = fVar3 + fVar3 + fVar2;
  FUN_1400670e0((longlong)param_1,(undefined8 *)&local_res8);
  FUN_140082330(param_1,*(float **)(param_1 + 0x16),param_1[0x14],(ulonglong)param_3,fVar4,0x4000,
                3.4028235e+38);
  param_1[0x14] = 0;
  return;
}


