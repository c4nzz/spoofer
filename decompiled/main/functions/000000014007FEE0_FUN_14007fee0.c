// FUN_14007fee0 @ 14007fee0  size=0x192

void FUN_14007fee0(int *param_1,undefined8 param_2,uint param_3,int param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_res8;
  float local_resc;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  fVar1 = *(float *)(*(longlong *)(param_1 + 0xe) + 0x28) * 0.5;
  local_40 = (float)param_2 + fVar1;
  fVar2 = *(float *)(*(longlong *)(param_1 + 0xe) + 0x28) * 0.4 * param_5;
  local_3c = (float)((ulonglong)param_2 >> 0x20) + fVar1 * param_5;
  if (param_4 == 0) {
    fVar2 = -fVar2;
  }
  else if (param_4 != 1) {
    if ((param_4 == 2) || (param_4 == 3)) {
      if (param_4 == 2) {
        fVar2 = -fVar2;
      }
      local_resc = fVar2 * -0.75;
      fVar1 = fVar2 * 0.75;
      local_res8 = fVar2 * 0.866;
      fVar3 = fVar2 * 0.0;
      local_48 = fVar2 * -0.866;
      local_44 = local_resc;
    }
    else {
      fVar1 = 0.0;
      local_res8 = 0.0;
      local_resc = 0.0;
      fVar3 = 0.0;
      local_48 = 0.0;
      local_44 = 0.0;
    }
    goto LAB_14007ffef;
  }
  local_res8 = fVar2 * -0.75;
  fVar3 = fVar2 * 0.75;
  local_44 = fVar2 * 0.866;
  local_resc = fVar2 * -0.866;
  fVar1 = fVar2 * 0.0;
  local_48 = local_res8;
LAB_14007ffef:
  local_res8 = local_40 + local_res8;
  local_resc = local_3c + local_resc;
  local_48 = local_40 + local_48;
  local_40 = local_40 + fVar3;
  local_44 = local_3c + local_44;
  local_3c = local_3c + fVar1;
  FUN_140077590(param_1,(undefined8 *)&local_40,(undefined8 *)&local_48,(undefined8 *)&local_res8,
                param_3);
  return;
}


