// FUN_1400585f0 @ 1400585f0  size=0x291

float * FUN_1400585f0(float *param_1,longlong param_2,float *param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  longlong lVar3;
  float *pfVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_res10;
  float local_res14;
  float local_c8;
  float local_c4;
  
  lVar3 = DAT_14014c000;
  fVar12 = *(float *)(param_2 + 0x58) + *(float *)(param_2 + 0x58);
  fVar14 = *(float *)(param_2 + 0x5c) + *(float *)(param_2 + 0x5c);
  fVar13 = (*(float *)(param_2 + 0x7c) + *(float *)(param_2 + 0x74)) - *(float *)(param_2 + 0xc4);
  fVar11 = (*(float *)(param_2 + 0x78) + *(float *)(param_2 + 0x70)) - *(float *)(param_2 + 0xc0);
  if ((param_4 & 1) == 0) {
    fVar6 = *(float *)(param_2 + 0x30);
  }
  else {
    fVar6 = fVar12 + *param_3 + fVar11;
  }
  if ((param_4 & 2) == 0) {
    fVar7 = *(float *)(param_2 + 0x34);
  }
  else {
    fVar7 = fVar14 + param_3[1] + fVar13;
  }
  if ((*(uint *)(param_2 + 0x14) & 0x5000000) == 0x1000000) {
    fVar9 = 3.4028235e+38;
    fVar10 = 3.4028235e+38;
  }
  else {
    fVar9 = *(float *)(**(longlong **)(DAT_14014c000 + 0x2020) + 0x28) -
            (*(float *)(DAT_14014c000 + 0xda4) + *(float *)(DAT_14014c000 + 0xda4));
    fVar10 = *(float *)(**(longlong **)(DAT_14014c000 + 0x2020) + 0x2c) -
             (*(float *)(DAT_14014c000 + 0xda8) + *(float *)(DAT_14014c000 + 0xda8));
  }
  if ((*(uint *)(param_2 + 0x14) >> 0x19 & 1) == 0) {
    lVar5 = param_2;
    FUN_1400589b0(&local_res10,param_2);
    if (fVar10 <= local_res14) {
      local_res14 = fVar10;
    }
    if (fVar9 <= local_res10) {
      local_res10 = fVar9;
    }
    fVar8 = local_res14;
    if ((local_res14 <= fVar7) && (fVar8 = fVar10, fVar7 <= fVar10)) {
      fVar8 = fVar7;
    }
    fVar7 = local_res10;
    if ((local_res10 <= fVar6) && (fVar7 = fVar9, fVar6 <= fVar9)) {
      fVar7 = fVar6;
    }
    local_res10 = fVar7;
    local_res14 = fVar8;
    FUN_140058ad0(&local_c8,lVar5,&local_res10);
    pfVar4 = param_3;
    if ((param_4 & 1) == 0) {
      pfVar4 = (float *)(param_2 + 0x40);
    }
    if ((param_4 & 2) == 0) {
      fVar6 = *(float *)(param_2 + 0x44);
    }
    else {
      fVar6 = param_3[1];
    }
    if ((((local_c8 < *pfVar4 + fVar12 + fVar11) && ((*(uint *)(param_2 + 0x14) & 8) == 0)) &&
        ((*(uint *)(param_2 + 0x14) >> 0xb & 1) != 0)) ||
       ((*(uint *)(param_2 + 0x14) & 0x8000) != 0)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (((local_c4 < fVar6 + fVar14 + fVar13) && ((*(uint *)(param_2 + 0x14) & 8) == 0)) ||
       ((*(uint *)(param_2 + 0x14) >> 0xe & 1) != 0)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar1) {
      fVar8 = fVar8 + *(float *)(lVar3 + 0xcfc);
    }
    if (bVar2) {
      fVar7 = fVar7 + *(float *)(lVar3 + 0xcfc);
    }
    *(ulonglong *)param_1 = CONCAT44(fVar8,fVar7);
  }
  else {
    if (fVar9 <= fVar6) {
      fVar6 = fVar9;
    }
    if (fVar10 <= fVar7) {
      fVar7 = fVar10;
    }
    *param_1 = fVar6;
    param_1[1] = fVar7;
  }
  return param_1;
}


