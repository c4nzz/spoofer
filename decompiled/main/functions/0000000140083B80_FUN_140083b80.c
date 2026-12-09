// FUN_140083b80 @ 140083b80  size=0xaa8

void FUN_140083b80(int *param_1,float *param_2,float *param_3,undefined4 param_4,float param_5,
                  float param_6,undefined4 *param_7,uint param_8)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  undefined8 uVar7;
  short sVar8;
  float *pfVar9;
  longlong lVar10;
  longlong lVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  uVar2 = *param_7;
  uVar3 = param_7[1];
  uVar4 = param_7[2];
  uVar5 = param_7[3];
  FUN_14007fc60(param_1,0x30,0x20);
  pfVar9 = *(float **)(param_1 + 0x10);
  lVar10 = *(longlong *)(param_1 + 0x12);
  if ((param_8 & 0x10) != 0) {
    sVar8 = (short)param_1[0xd];
    *pfVar9 = *param_2;
    *(float *)(*(longlong *)(param_1 + 0x10) + 4) = param_2[1];
    lVar11 = *(longlong *)(param_1 + 0x10);
    *(undefined4 *)(lVar11 + 8) = uVar2;
    *(undefined4 *)(lVar11 + 0xc) = uVar3;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
    param_1[0xd] = param_1[0xd] + 1;
    lVar11 = *(longlong *)(param_1 + 0x10);
    *(float **)(param_1 + 0x10) = (float *)(lVar11 + 0x14);
    *(float *)(lVar11 + 0x14) = param_5 + *param_2;
    *(float *)(*(longlong *)(param_1 + 0x10) + 4) = param_2[1];
    lVar11 = *(longlong *)(param_1 + 0x10);
    *(undefined4 *)(lVar11 + 8) = uVar4;
    *(undefined4 *)(lVar11 + 0xc) = uVar3;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
    param_1[0xd] = param_1[0xd] + 1;
    lVar11 = *(longlong *)(param_1 + 0x10);
    *(float **)(param_1 + 0x10) = (float *)(lVar11 + 0x14);
    *(float *)(lVar11 + 0x14) = param_5 + *param_2;
    *(float *)(*(longlong *)(param_1 + 0x10) + 4) = param_5 + param_2[1];
    lVar11 = *(longlong *)(param_1 + 0x10);
    *(undefined4 *)(lVar11 + 8) = uVar4;
    *(undefined4 *)(lVar11 + 0xc) = uVar5;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
    param_1[0xd] = param_1[0xd] + 1;
    lVar11 = *(longlong *)(param_1 + 0x10);
    *(float **)(param_1 + 0x10) = (float *)(lVar11 + 0x14);
    *(float *)(lVar11 + 0x14) = *param_2;
    *(float *)(*(longlong *)(param_1 + 0x10) + 4) = param_5 + param_2[1];
    lVar11 = *(longlong *)(param_1 + 0x10);
    *(undefined4 *)(lVar11 + 8) = uVar2;
    *(undefined4 *)(lVar11 + 0xc) = uVar5;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x14;
    param_1[0xd] = param_1[0xd] + 1;
    **(short **)(param_1 + 0x12) = sVar8;
    *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar8 + 1;
    *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar8 + 2;
    lVar11 = *(longlong *)(param_1 + 0x12);
    *(short **)(param_1 + 0x12) = (short *)(lVar11 + 6);
    *(short *)(lVar11 + 6) = sVar8;
    *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar8 + 2;
    *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar8 + 3;
    *(longlong *)(param_1 + 0x12) = *(longlong *)(param_1 + 0x12) + 6;
  }
  if ((param_8 & 0x20) != 0) {
    sVar8 = (short)param_1[0xd];
    **(float **)(param_1 + 0x10) = *param_3 - param_5;
    *(float *)(*(longlong *)(param_1 + 0x10) + 4) = param_2[1];
    lVar11 = *(longlong *)(param_1 + 0x10);
    *(undefined4 *)(lVar11 + 8) = uVar4;
    *(undefined4 *)(lVar11 + 0xc) = uVar3;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
    param_1[0xd] = param_1[0xd] + 1;
    lVar11 = *(longlong *)(param_1 + 0x10);
    *(float **)(param_1 + 0x10) = (float *)(lVar11 + 0x14);
    *(float *)(lVar11 + 0x14) = *param_3;
    *(float *)(*(longlong *)(param_1 + 0x10) + 4) = param_2[1];
    lVar11 = *(longlong *)(param_1 + 0x10);
    *(undefined4 *)(lVar11 + 8) = uVar2;
    *(undefined4 *)(lVar11 + 0xc) = uVar3;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
    param_1[0xd] = param_1[0xd] + 1;
    lVar11 = *(longlong *)(param_1 + 0x10);
    *(float **)(param_1 + 0x10) = (float *)(lVar11 + 0x14);
    *(float *)(lVar11 + 0x14) = *param_3;
    *(float *)(*(longlong *)(param_1 + 0x10) + 4) = param_5 + param_2[1];
    lVar11 = *(longlong *)(param_1 + 0x10);
    *(undefined4 *)(lVar11 + 8) = uVar2;
    *(undefined4 *)(lVar11 + 0xc) = uVar5;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
    param_1[0xd] = param_1[0xd] + 1;
    lVar11 = *(longlong *)(param_1 + 0x10);
    *(float **)(param_1 + 0x10) = (float *)(lVar11 + 0x14);
    *(float *)(lVar11 + 0x14) = *param_3 - param_5;
    *(float *)(*(longlong *)(param_1 + 0x10) + 4) = param_5 + param_2[1];
    lVar11 = *(longlong *)(param_1 + 0x10);
    *(undefined4 *)(lVar11 + 8) = uVar4;
    *(undefined4 *)(lVar11 + 0xc) = uVar5;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x14;
    param_1[0xd] = param_1[0xd] + 1;
    **(short **)(param_1 + 0x12) = sVar8;
    *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar8 + 1;
    *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar8 + 2;
    lVar11 = *(longlong *)(param_1 + 0x12);
    *(short **)(param_1 + 0x12) = (short *)(lVar11 + 6);
    *(short *)(lVar11 + 6) = sVar8;
    *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar8 + 2;
    *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar8 + 3;
    *(longlong *)(param_1 + 0x12) = *(longlong *)(param_1 + 0x12) + 6;
  }
  if ((param_8 & 0x80) != 0) {
    sVar8 = (short)param_1[0xd];
    **(float **)(param_1 + 0x10) = *param_3 - param_5;
    *(float *)(*(longlong *)(param_1 + 0x10) + 4) = param_3[1] - param_5;
    lVar11 = *(longlong *)(param_1 + 0x10);
    *(undefined4 *)(lVar11 + 8) = uVar4;
    *(undefined4 *)(lVar11 + 0xc) = uVar5;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
    param_1[0xd] = param_1[0xd] + 1;
    lVar11 = *(longlong *)(param_1 + 0x10);
    *(float **)(param_1 + 0x10) = (float *)(lVar11 + 0x14);
    *(float *)(lVar11 + 0x14) = *param_3;
    *(float *)(*(longlong *)(param_1 + 0x10) + 4) = param_3[1] - param_5;
    lVar11 = *(longlong *)(param_1 + 0x10);
    *(undefined4 *)(lVar11 + 8) = uVar2;
    *(undefined4 *)(lVar11 + 0xc) = uVar5;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
    param_1[0xd] = param_1[0xd] + 1;
    lVar11 = *(longlong *)(param_1 + 0x10);
    *(float **)(param_1 + 0x10) = (float *)(lVar11 + 0x14);
    *(float *)(lVar11 + 0x14) = *param_3;
    *(float *)(*(longlong *)(param_1 + 0x10) + 4) = param_3[1];
    lVar11 = *(longlong *)(param_1 + 0x10);
    *(undefined4 *)(lVar11 + 8) = uVar2;
    *(undefined4 *)(lVar11 + 0xc) = uVar3;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
    param_1[0xd] = param_1[0xd] + 1;
    lVar11 = *(longlong *)(param_1 + 0x10);
    *(float **)(param_1 + 0x10) = (float *)(lVar11 + 0x14);
    *(float *)(lVar11 + 0x14) = *param_3 - param_5;
    *(float *)(*(longlong *)(param_1 + 0x10) + 4) = param_3[1];
    lVar11 = *(longlong *)(param_1 + 0x10);
    *(undefined4 *)(lVar11 + 8) = uVar4;
    *(undefined4 *)(lVar11 + 0xc) = uVar3;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x14;
    param_1[0xd] = param_1[0xd] + 1;
    **(short **)(param_1 + 0x12) = sVar8;
    *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar8 + 1;
    *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar8 + 2;
    lVar11 = *(longlong *)(param_1 + 0x12);
    *(short **)(param_1 + 0x12) = (short *)(lVar11 + 6);
    *(short *)(lVar11 + 6) = sVar8;
    *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar8 + 2;
    *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar8 + 3;
    *(longlong *)(param_1 + 0x12) = *(longlong *)(param_1 + 0x12) + 6;
  }
  if ((param_8 & 0x40) != 0) {
    sVar8 = (short)param_1[0xd];
    **(float **)(param_1 + 0x10) = *param_2;
    *(float *)(*(longlong *)(param_1 + 0x10) + 4) = param_3[1] - param_5;
    lVar11 = *(longlong *)(param_1 + 0x10);
    *(undefined4 *)(lVar11 + 8) = uVar2;
    *(undefined4 *)(lVar11 + 0xc) = uVar5;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
    param_1[0xd] = param_1[0xd] + 1;
    lVar11 = *(longlong *)(param_1 + 0x10);
    *(float **)(param_1 + 0x10) = (float *)(lVar11 + 0x14);
    *(float *)(lVar11 + 0x14) = param_5 + *param_2;
    *(float *)(*(longlong *)(param_1 + 0x10) + 4) = param_3[1] - param_5;
    lVar11 = *(longlong *)(param_1 + 0x10);
    *(undefined4 *)(lVar11 + 8) = uVar4;
    *(undefined4 *)(lVar11 + 0xc) = uVar5;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
    param_1[0xd] = param_1[0xd] + 1;
    lVar11 = *(longlong *)(param_1 + 0x10);
    *(float **)(param_1 + 0x10) = (float *)(lVar11 + 0x14);
    *(float *)(lVar11 + 0x14) = param_5 + *param_2;
    *(float *)(*(longlong *)(param_1 + 0x10) + 4) = param_3[1];
    lVar11 = *(longlong *)(param_1 + 0x10);
    *(undefined4 *)(lVar11 + 8) = uVar4;
    *(undefined4 *)(lVar11 + 0xc) = uVar3;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
    param_1[0xd] = param_1[0xd] + 1;
    lVar11 = *(longlong *)(param_1 + 0x10);
    *(float **)(param_1 + 0x10) = (float *)(lVar11 + 0x14);
    *(float *)(lVar11 + 0x14) = *param_2;
    *(float *)(*(longlong *)(param_1 + 0x10) + 4) = param_3[1];
    lVar11 = *(longlong *)(param_1 + 0x10);
    *(undefined4 *)(lVar11 + 8) = uVar2;
    *(undefined4 *)(lVar11 + 0xc) = uVar3;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x14;
    param_1[0xd] = param_1[0xd] + 1;
    **(short **)(param_1 + 0x12) = sVar8;
    *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar8 + 1;
    *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar8 + 2;
    lVar11 = *(longlong *)(param_1 + 0x12);
    *(short **)(param_1 + 0x12) = (short *)(lVar11 + 6);
    *(short *)(lVar11 + 6) = sVar8;
    *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar8 + 2;
    *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar8 + 3;
    *(longlong *)(param_1 + 0x12) = *(longlong *)(param_1 + 0x12) + 6;
  }
  if ((param_8 & 0x10) == 0) {
    fVar15 = 0.0;
  }
  else {
    fVar15 = param_5;
  }
  if ((param_8 & 0x20) == 0) {
    fVar17 = 0.0;
  }
  else {
    fVar17 = param_5;
  }
  if ((param_8 & 0x80) == 0) {
    fVar18 = 0.0;
  }
  else {
    fVar18 = param_5;
  }
  if ((param_8 & 0x40) == 0) {
    param_5 = 0.0;
  }
  fVar6 = *param_3;
  fVar14 = *param_2;
  sVar8 = (short)param_1[0xd];
  fVar16 = fVar15;
  if (fVar15 <= param_6) {
    fVar16 = param_6;
  }
  uVar7 = **(undefined8 **)(param_1 + 0xe);
  **(float **)(param_1 + 0x10) = fVar15 + fVar14;
  *(float *)(*(longlong *)(param_1 + 0x10) + 4) = param_2[1];
  *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = uVar7;
  *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
  param_1[0xd] = param_1[0xd] + 1;
  lVar11 = *(longlong *)(param_1 + 0x10);
  *(float **)(param_1 + 0x10) = (float *)(lVar11 + 0x14);
  *(float *)(lVar11 + 0x14) = fVar6 - fVar17;
  *(float *)(*(longlong *)(param_1 + 0x10) + 4) = param_2[1];
  *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = uVar7;
  *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
  param_1[0xd] = param_1[0xd] + 1;
  lVar11 = *(longlong *)(param_1 + 0x10);
  *(float **)(param_1 + 0x10) = (float *)(lVar11 + 0x14);
  *(float *)(lVar11 + 0x14) = fVar6 - fVar17;
  *(float *)(*(longlong *)(param_1 + 0x10) + 4) = param_6 + param_2[1];
  *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = uVar7;
  *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
  param_1[0xd] = param_1[0xd] + 1;
  lVar11 = *(longlong *)(param_1 + 0x10);
  *(float **)(param_1 + 0x10) = (float *)(lVar11 + 0x14);
  *(float *)(lVar11 + 0x14) = fVar15 + fVar14;
  *(float *)(*(longlong *)(param_1 + 0x10) + 4) = param_6 + param_2[1];
  fVar15 = param_5;
  if (param_5 <= param_6) {
    fVar15 = param_6;
  }
  *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = uVar7;
  *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
  param_1[0xd] = param_1[0xd] + 1;
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x14;
  **(short **)(param_1 + 0x12) = sVar8;
  *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar8 + 1;
  *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar8 + 2;
  lVar11 = *(longlong *)(param_1 + 0x12);
  *(short **)(param_1 + 0x12) = (short *)(lVar11 + 6);
  *(short *)(lVar11 + 6) = sVar8;
  *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar8 + 2;
  *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar8 + 3;
  *(longlong *)(param_1 + 0x12) = *(longlong *)(param_1 + 0x12) + 6;
  fVar6 = param_3[1];
  sVar8 = (short)param_1[0xd];
  fVar14 = param_2[1];
  if (fVar17 <= param_6) {
    fVar17 = param_6;
  }
  **(float **)(param_1 + 0x10) = *param_2;
  *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar16 + fVar14;
  *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = uVar7;
  *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
  param_1[0xd] = param_1[0xd] + 1;
  lVar11 = *(longlong *)(param_1 + 0x10);
  *(float **)(param_1 + 0x10) = (float *)(lVar11 + 0x14);
  *(float *)(lVar11 + 0x14) = param_6 + *param_2;
  *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar16 + fVar14;
  *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = uVar7;
  *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
  param_1[0xd] = param_1[0xd] + 1;
  lVar11 = *(longlong *)(param_1 + 0x10);
  *(float **)(param_1 + 0x10) = (float *)(lVar11 + 0x14);
  *(float *)(lVar11 + 0x14) = param_6 + *param_2;
  fVar14 = fVar18;
  if (fVar18 <= param_6) {
    fVar14 = param_6;
  }
  *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar6 - fVar15;
  *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = uVar7;
  *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
  param_1[0xd] = param_1[0xd] + 1;
  lVar11 = *(longlong *)(param_1 + 0x10);
  *(float **)(param_1 + 0x10) = (float *)(lVar11 + 0x14);
  *(float *)(lVar11 + 0x14) = *param_2;
  *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar6 - fVar15;
  *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = uVar7;
  *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x14;
  param_1[0xd] = param_1[0xd] + 1;
  **(short **)(param_1 + 0x12) = sVar8;
  *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar8 + 1;
  *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar8 + 2;
  lVar11 = *(longlong *)(param_1 + 0x12);
  *(short **)(param_1 + 0x12) = (short *)(lVar11 + 6);
  *(short *)(lVar11 + 6) = sVar8;
  *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar8 + 2;
  *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar8 + 3;
  *(longlong *)(param_1 + 0x12) = *(longlong *)(param_1 + 0x12) + 6;
  fVar15 = param_3[1];
  sVar8 = (short)param_1[0xd];
  fVar6 = param_2[1];
  **(float **)(param_1 + 0x10) = *param_3 - param_6;
  *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar17 + fVar6;
  *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = uVar7;
  *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
  param_1[0xd] = param_1[0xd] + 1;
  lVar11 = *(longlong *)(param_1 + 0x10);
  *(float **)(param_1 + 0x10) = (float *)(lVar11 + 0x14);
  *(float *)(lVar11 + 0x14) = *param_3;
  *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar17 + fVar6;
  *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = uVar7;
  *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
  param_1[0xd] = param_1[0xd] + 1;
  lVar11 = *(longlong *)(param_1 + 0x10);
  *(float **)(param_1 + 0x10) = (float *)(lVar11 + 0x14);
  *(float *)(lVar11 + 0x14) = *param_3;
  *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar15 - fVar14;
  *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = uVar7;
  *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
  param_1[0xd] = param_1[0xd] + 1;
  lVar11 = *(longlong *)(param_1 + 0x10);
  *(float **)(param_1 + 0x10) = (float *)(lVar11 + 0x14);
  *(float *)(lVar11 + 0x14) = *param_3 - param_6;
  *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar15 - fVar14;
  *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = uVar7;
  *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x14;
  param_1[0xd] = param_1[0xd] + 1;
  **(short **)(param_1 + 0x12) = sVar8;
  *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar8 + 1;
  *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar8 + 2;
  lVar11 = *(longlong *)(param_1 + 0x12);
  *(short **)(param_1 + 0x12) = (short *)(lVar11 + 6);
  *(short *)(lVar11 + 6) = sVar8;
  *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar8 + 2;
  *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar8 + 3;
  *(longlong *)(param_1 + 0x12) = *(longlong *)(param_1 + 0x12) + 6;
  fVar15 = *param_3;
  fVar17 = *param_2;
  sVar8 = (short)param_1[0xd];
  **(float **)(param_1 + 0x10) = param_5 + fVar17;
  *(float *)(*(longlong *)(param_1 + 0x10) + 4) = param_3[1] - param_6;
  *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = uVar7;
  *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
  lVar11 = *(longlong *)(param_1 + 0x10);
  param_1[0xd] = param_1[0xd] + 1;
  *(float **)(param_1 + 0x10) = (float *)(lVar11 + 0x14);
  *(float *)(lVar11 + 0x14) = fVar15 - fVar18;
  *(float *)(*(longlong *)(param_1 + 0x10) + 4) = param_3[1] - param_6;
  *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = uVar7;
  *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
  param_1[0xd] = param_1[0xd] + 1;
  lVar11 = *(longlong *)(param_1 + 0x10);
  *(float **)(param_1 + 0x10) = (float *)(lVar11 + 0x14);
  *(float *)(lVar11 + 0x14) = fVar15 - fVar18;
  *(float *)(*(longlong *)(param_1 + 0x10) + 4) = param_3[1];
  *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = uVar7;
  *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
  param_1[0xd] = param_1[0xd] + 1;
  lVar11 = *(longlong *)(param_1 + 0x10);
  *(float **)(param_1 + 0x10) = (float *)(lVar11 + 0x14);
  *(float *)(lVar11 + 0x14) = param_5 + fVar17;
  *(float *)(*(longlong *)(param_1 + 0x10) + 4) = param_3[1];
  *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = uVar7;
  *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x14;
  param_1[0xd] = param_1[0xd] + 1;
  **(short **)(param_1 + 0x12) = sVar8;
  *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar8 + 1;
  *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar8 + 2;
  lVar11 = *(longlong *)(param_1 + 0x12);
  *(short **)(param_1 + 0x12) = (short *)(lVar11 + 6);
  *(short *)(lVar11 + 6) = sVar8;
  *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar8 + 2;
  *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar8 + 3;
  lVar11 = *(longlong *)(param_1 + 0x12);
  *(longlong *)(param_1 + 0x12) = lVar11 + 6;
  iVar13 = (int)((lVar11 + 6) - lVar10 >> 1);
  iVar12 = (int)((*(longlong *)(param_1 + 0x10) - (longlong)pfVar9) / 0x14);
  if ((iVar13 < 0x30) || (iVar12 < 0x20)) {
    iVar13 = 0x30 - iVar13;
    piVar1 = (int *)(*(longlong *)(param_1 + 2) + -0x20 + (longlong)*param_1 * 0x48);
    *piVar1 = *piVar1 - iVar13;
    param_1[8] = param_1[8] + iVar12 + -0x20;
    param_1[4] = param_1[4] - iVar13;
  }
  return;
}


