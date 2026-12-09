// FUN_14006ade0 @ 14006ade0  size=0x206

void FUN_14006ade0(longlong param_1,int param_2,uint param_3,float param_4)

{
  float fVar1;
  int *piVar2;
  longlong lVar3;
  undefined8 in_R9;
  float fVar4;
  float fVar5;
  float local_res8;
  float local_resc;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  
  fVar1 = *(float *)(param_1 + 0x60);
  lVar3 = (longlong)param_2 * 0x1c;
  FUN_14005daa0(&local_88,param_1,param_2,fVar1,0.0);
  fVar4 = local_80 - local_88;
  fVar5 = local_7c - local_84;
  local_res8 = fVar4 * *(float *)(&DAT_1400f94f8 + lVar3) + local_88 + 0.5 +
               fVar1 * *(float *)(&DAT_1400f94f0 + lVar3);
  local_resc = fVar5 * *(float *)(&DAT_1400f94fc + lVar3) + local_84 + 0.5 +
               fVar1 * *(float *)(&DAT_1400f94f4 + lVar3);
  FUN_14007f1a0(*(longlong *)(param_1 + 0x2c8),&local_res8,fVar1,in_R9,
                *(float *)(&DAT_1400f9508 + lVar3),0);
  local_res8 = fVar4 * *(float *)(&DAT_1400f9500 + lVar3) + local_88 + 0.5 +
               fVar1 * *(float *)(&DAT_1400f94f0 + lVar3);
  local_resc = fVar5 * *(float *)(&DAT_1400f9504 + lVar3) + local_84 + 0.5 +
               fVar1 * *(float *)(&DAT_1400f94f4 + lVar3);
  FUN_14007f1a0(*(longlong *)(param_1 + 0x2c8),&local_res8,fVar1,in_R9,
                *(float *)(&DAT_1400f9508 + lVar3) + 0.7853982,0);
  piVar2 = *(int **)(param_1 + 0x2c8);
  FUN_140082330(piVar2,*(float **)(piVar2 + 0x16),piVar2[0x14],(ulonglong)param_3,param_4,0,
                3.4028235e+38);
  piVar2[0x14] = 0;
  return;
}


