// FUN_14006b730 @ 14006b730  size=0x4e7

float * FUN_14006b730(float *param_1,longlong param_2,float *param_3,ulonglong param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  longlong lVar8;
  int iVar9;
  ulonglong uVar10;
  float *pfVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_res8;
  float local_resc;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  
  lVar8 = DAT_14014c000;
  fVar16 = *(float *)(param_2 + 0x230) + 1.0;
  fVar18 = *(float *)(param_2 + 0x234) + 1.0;
  fVar13 = *(float *)(param_2 + 0x84);
  fVar14 = *(float *)(param_2 + 0x80);
  uVar10 = param_4 & 0xffffffff;
  fVar15 = fVar14 + (*(float *)(param_2 + 0x228) - 1.0);
  if (fVar16 <= fVar15) {
    fVar15 = fVar16;
  }
  fVar17 = fVar13 + (*(float *)(param_2 + 0x22c) - 1.0);
  if (fVar18 <= fVar17) {
    fVar17 = fVar18;
  }
  if (((param_4 & 0x15) == 0) &&
     (uVar10 = (ulonglong)((uint)param_4 | 1), *(char *)(param_2 + 200) == '\0')) {
    uVar10 = param_4 & 0xffffffff;
  }
  if ((uVar10 & 0x2a) == 0) {
    uVar12 = 2;
    if (*(char *)(param_2 + 0xd3) != '\0') {
      uVar12 = 0x20;
    }
    uVar10 = (ulonglong)(uVar12 | (uint)uVar10);
  }
  fVar1 = *param_3;
  if ((fVar1 < fVar15) || (fVar16 < param_3[2])) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if ((param_3[1] < fVar17) || (fVar18 < param_3[3])) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  fVar2 = param_3[2];
  fVar3 = *(float *)(DAT_14014c000 + 0xcd4);
  if ((((fVar2 - fVar1) + fVar3 + fVar3 <= fVar16 - fVar15) || ('\0' < *(char *)(param_2 + 0xe8)))
     || ((*(byte *)(param_2 + 0x14) & 0x40) != 0)) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  if ((((param_3[3] - param_3[1]) +
        *(float *)(DAT_14014c000 + 0xcd8) + *(float *)(DAT_14014c000 + 0xcd8) <= fVar18 - fVar17) ||
      ('\0' < *(char *)(param_2 + 0xe9))) || ((*(byte *)(param_2 + 0x14) & 0x40) != 0)) {
    bVar7 = true;
  }
  else {
    bVar7 = false;
  }
  if (((uVar10 & 1) == 0) || (bVar4)) {
    if ((((uVar10 & 4) != 0) && (!bVar4)) || ((uVar10 & 0x10) != 0)) {
      *(undefined4 *)(param_2 + 0xb8) = 0;
      if (bVar5) {
        *(undefined4 *)(param_2 + 0xb0) = 0x3f000000;
        iVar9 = (int)(((((float)(int)((fVar1 + fVar2) * 0.5) - *(float *)(param_2 + 0x28)) -
                       *(float *)(param_2 + 0x70)) - fVar14) + *(float *)(param_2 + 0x98));
        goto LAB_14006b9d1;
      }
      fVar14 = (((fVar1 - *(float *)(param_2 + 0x28)) - *(float *)(param_2 + 0x70)) - fVar14) +
               *(float *)(param_2 + 0x98);
      goto LAB_14006b9c3;
    }
  }
  else {
    if ((fVar1 < fVar15) || (!bVar5)) {
      *(undefined4 *)(param_2 + 0xb8) = 0;
      fVar14 = ((((fVar1 - fVar3) - *(float *)(param_2 + 0x28)) - *(float *)(param_2 + 0x70)) -
               fVar14) + *(float *)(param_2 + 0x98);
LAB_14006b9c3:
      *(undefined4 *)(param_2 + 0xb0) = 0;
      iVar9 = (int)fVar14;
    }
    else {
      if (fVar2 < fVar16) goto LAB_14006b9e0;
      *(undefined4 *)(param_2 + 0xb0) = 0x3f800000;
      *(undefined4 *)(param_2 + 0xb8) = 0;
      iVar9 = (int)(((((fVar2 + fVar3) - *(float *)(param_2 + 0x28)) - *(float *)(param_2 + 0x70)) -
                    fVar14) + *(float *)(param_2 + 0x98));
    }
LAB_14006b9d1:
    *(float *)(param_2 + 0xa8) = (float)iVar9;
  }
LAB_14006b9e0:
  if (((uVar10 & 2) == 0) || (bVar6)) {
    if ((((uVar10 & 8) == 0) || (bVar6)) && ((uVar10 & 0x20) == 0)) goto LAB_14006bb07;
    fVar14 = param_3[1];
    if (!bVar7) {
      fVar13 = (((fVar14 - *(float *)(param_2 + 0x2c)) - *(float *)(param_2 + 0x74)) - fVar13) +
               *(float *)(param_2 + 0x9c);
      goto LAB_14006bae0;
    }
    fVar15 = param_3[3];
    *(undefined4 *)(param_2 + 0xb4) = 0x3f000000;
    fVar13 = ((((float)(int)((fVar14 + fVar15) * 0.5) - *(float *)(param_2 + 0x2c)) -
              *(float *)(param_2 + 0x74)) - fVar13) + *(float *)(param_2 + 0x9c);
  }
  else if ((param_3[1] < fVar17) || (!bVar7)) {
    fVar13 = ((((param_3[1] - *(float *)(lVar8 + 0xcd8)) - *(float *)(param_2 + 0x2c)) -
              *(float *)(param_2 + 0x74)) - fVar13) + *(float *)(param_2 + 0x9c);
LAB_14006bae0:
    *(undefined4 *)(param_2 + 0xb4) = 0;
  }
  else {
    fVar14 = param_3[3];
    if (fVar14 < fVar18) goto LAB_14006bb07;
    fVar15 = *(float *)(lVar8 + 0xcd8);
    *(undefined4 *)(param_2 + 0xb4) = 0x3f800000;
    fVar13 = ((((fVar14 + fVar15) - *(float *)(param_2 + 0x2c)) - *(float *)(param_2 + 0x74)) -
             fVar13) + *(float *)(param_2 + 0x9c);
  }
  *(undefined4 *)(param_2 + 0xbc) = 0;
  *(float *)(param_2 + 0xac) = (float)(int)fVar13;
LAB_14006bb07:
  FUN_1400580b0(&local_res8,param_2);
  local_res8 = local_res8 - *(float *)(param_2 + 0x98);
  local_resc = local_resc - *(float *)(param_2 + 0x9c);
  *param_1 = local_res8;
  param_1[1] = local_resc;
  if (((uVar10 & 0x40) == 0) && ((*(uint *)(param_2 + 0x14) & 0x1000000) != 0)) {
    if ((param_4 & 0x14) != 0) {
      param_4 = (ulonglong)((uint)param_4 & 0xffffffeb | 1);
    }
    if ((param_4 & 0x28) != 0) {
      param_4 = (ulonglong)((uint)param_4 & 0xffffffd7 | 2);
    }
    local_78 = *param_3 - local_res8;
    local_74 = param_3[1] - local_resc;
    local_70 = param_3[2] - local_res8;
    local_6c = param_3[3] - local_resc;
    pfVar11 = FUN_14006b730(&local_res8,*(longlong *)(param_2 + 0x3c8),&local_78,param_4);
    fVar13 = pfVar11[1];
    *param_1 = local_res8 + *pfVar11;
    param_1[1] = local_resc + fVar13;
  }
  return param_1;
}


