// FUN_1400582c0 @ 1400582c0  size=0x1d2

void FUN_1400582c0(longlong param_1,float *param_2,float *param_3,float *param_4,undefined8 *param_5
                  )

{
  uint uVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_res8;
  float fStackX_c;
  float local_res10;
  float local_res14;
  
  fVar6 = param_2[1];
  fVar7 = *param_2;
  fVar4 = fVar6;
  fVar3 = fVar7;
  if ((*(uint *)(param_1 + 0x14) & 0x1000000) != 0) {
    lVar2 = *(longlong *)(param_1 + 0x3c8);
    fVar8 = *(float *)(lVar2 + 100);
    uVar1 = *(uint *)(lVar2 + 0x14);
    fVar9 = *(float *)(lVar2 + 0x58);
    if (*(float *)(lVar2 + 0x58) <= fVar8) {
      fVar9 = fVar8;
    }
    fVar5 = *(float *)(lVar2 + 0x5c);
    if (*(float *)(lVar2 + 0x5c) <= fVar8) {
      fVar5 = fVar8;
    }
    if (((uVar1 & 0x8800) == 0) || ((uVar1 & 8) != 0)) {
      fVar3 = *(float *)(lVar2 + 0x228) - -fVar9;
      if ((fVar3 <= fVar7) && (fVar3 = -fVar9 + *(float *)(lVar2 + 0x230), fVar7 <= fVar3)) {
        fVar3 = fVar7;
      }
      if ((uVar1 & 8) != 0) {
        fVar4 = *(float *)(lVar2 + 0x22c) - -fVar5;
        if ((fVar4 <= fVar6) && (fVar4 = -fVar5 + *(float *)(lVar2 + 0x234), fVar6 <= fVar4)) {
          fVar4 = fVar6;
        }
      }
    }
  }
  fVar6 = *(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x30);
  fVar7 = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x34);
  fVar9 = (*(float *)(param_1 + 0x28) - fVar3) * *param_3 + fVar3;
  fVar8 = (*(float *)(param_1 + 0x2c) - fVar4) * param_3[1] + fVar4;
  fVar3 = ((fVar3 - fVar6) * *param_3 + fVar6) - fVar9;
  fVar6 = ((fVar4 - fVar7) * param_3[1] + fVar7) - fVar8;
  local_res10 = fVar3;
  local_res14 = fVar6;
  FUN_140058ad0(&local_res8,param_1,&local_res10);
  *param_4 = fVar9;
  param_4[1] = fVar8;
  if (*param_3 == 0.0) {
    *param_4 = fVar9 - (local_res8 - fVar3);
  }
  if (param_3[1] == 0.0) {
    param_4[1] = fVar8 - (fStackX_c - fVar6);
  }
  *param_5 = CONCAT44(fStackX_c,local_res8);
  return;
}


