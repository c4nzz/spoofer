// FUN_14009da70 @ 14009da70  size=0x687

ulonglong FUN_14009da70(float *param_1,uint param_2,uint param_3,longlong *param_4,longlong param_5,
                       longlong param_6,uint param_7)

{
  undefined8 uVar1;
  longlong lVar2;
  byte bVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  byte local_128;
  char local_127;
  char local_126;
  float local_124;
  undefined8 local_120;
  undefined8 local_118;
  float local_110 [4];
  float local_100 [2];
  undefined8 local_f8;
  undefined8 uStack_f0;
  longlong local_e8;
  undefined8 local_e0;
  undefined8 local_d8 [22];
  
  lVar2 = DAT_14014c000;
  local_e8 = *(longlong *)(DAT_14014c000 + 0x14c0);
  puVar7 = (undefined1 *)register0x00000020;
  if (((*(char *)(local_e8 + 0xd1) != '\0') || (fVar15 = param_1[2] - *param_1, fVar15 <= 0.0)) ||
     (fVar17 = param_1[3] - param_1[1], fVar17 <= 0.0)) {
LAB_14009e0bc:
    return (ulonglong)puVar7 & 0xffffffffffffff00;
  }
  fVar21 = 1.0;
  if ((param_3 == 1) && (fVar17 < fVar15)) {
    fVar12 = fVar15 + fVar15;
    if (fVar12 <= 1.0) {
      fVar12 = 1.0;
    }
    fVar12 = fVar17 / fVar12;
    if (0.0 <= fVar12) {
      fVar21 = 1.0;
      if (fVar12 <= 1.0) {
        fVar21 = fVar12;
      }
    }
    else {
      fVar21 = 0.0;
    }
  }
  if (fVar21 <= 0.0) goto LAB_14009e0bc;
  if (fVar17 <= fVar15) {
    fVar15 = fVar17;
  }
  local_126 = 1.0 <= fVar21;
  fVar17 = *(float *)(DAT_14014c000 + 0xd04);
  if (fVar15 * 0.5 <= *(float *)(DAT_14014c000 + 0xd04)) {
    fVar17 = fVar15 * 0.5;
  }
  puVar7 = (undefined1 *)(ulonglong)(uint)(int)fVar17;
  fVar15 = -(float)(int)fVar17;
  fVar12 = *param_1 - fVar15;
  local_110[2] = param_1[2] + fVar15;
  local_110[3] = param_1[3] + fVar15;
  local_110[0] = fVar12;
  fVar17 = (param_1[2] + fVar15) - fVar12;
  local_110[1] = param_1[1] - fVar15;
  fVar15 = (param_1[3] + fVar15) - (param_1[1] - fVar15);
  if (param_3 == 0) {
    fVar19 = fVar17;
  }
  else {
    fVar19 = fVar15;
  }
  if (fVar19 < 1.0) goto LAB_14009e0bc;
  lVar10 = param_5;
  if (param_5 <= param_6) {
    lVar10 = param_6;
  }
  lVar11 = (longlong)(int)param_3;
  lVar8 = 1;
  if (0 < lVar10) {
    lVar8 = lVar10;
  }
  local_100[0] = fVar17;
  local_100[1] = fVar15;
  fVar13 = local_100[lVar11];
  if (*(float *)(DAT_14014c000 + 0xd08) <= local_100[lVar11]) {
    fVar13 = *(float *)(DAT_14014c000 + 0xd08);
  }
  local_100[0] = (float)param_5;
  fVar18 = ((float)param_5 / (float)lVar8) * fVar19;
  if ((fVar13 <= fVar18) && (fVar13 = fVar19, fVar18 <= fVar19)) {
    fVar13 = fVar18;
  }
  local_f8 = *(undefined8 *)param_1;
  uStack_f0 = *(undefined8 *)(param_1 + 2);
  fVar18 = *(float *)(DAT_14014c000 + 0xc98);
  fVar20 = (float)(int)fVar13;
  local_120 = *(undefined8 *)(*(longlong *)(local_e8 + 0x3d8) + 0x28);
  uVar1 = *(undefined8 *)(*(longlong *)(local_e8 + 0x3d8) + 0x30);
  local_118 = CONCAT44((float)((ulonglong)uVar1 >> 0x20) + (float)((ulonglong)local_120 >> 0x20),
                       (float)uVar1 + (float)local_120);
  local_e0 = *(undefined8 *)(*(longlong *)(local_e8 + 0x20) + 8);
  uVar1 = *(undefined8 *)(*(longlong *)(local_e8 + 0x20) + 0x10);
  lVar10 = (longlong)(int)(param_3 ^ 1);
  fVar13 = local_110[lVar10 + -4];
  local_d8[0] = CONCAT44((float)((ulonglong)uVar1 >> 0x20) + (float)((ulonglong)local_e0 >> 0x20),
                         (float)uVar1 + (float)local_e0);
  if (((fVar13 == *(float *)((longlong)local_d8 + lVar10 * 4 + -8)) &&
      (fVar13 < local_100[lVar10 + 2])) && (local_100[lVar10 + 2] - fVar18 <= fVar13)) {
    local_100[lVar10 + 2] = fVar13;
  }
  fVar13 = local_110[lVar10 + -2];
  if (((fVar13 == *(float *)((longlong)local_d8 + lVar10 * 4)) &&
      (fVar14 = *(float *)((longlong)local_d8 + lVar10 * 4 + -0x18), fVar14 < fVar13)) &&
     (fVar13 <= fVar14 + fVar18)) {
    *(float *)((longlong)local_d8 + lVar10 * 4 + -0x18) = fVar13;
  }
  local_128 = 0;
  local_127 = '\0';
  FUN_1400602f0(param_1,(float *)(ulonglong)param_2,(float *)0x0,2);
  FUN_140095f60((float *)&local_f8,param_2,&local_127,&local_128,0x40000);
  bVar3 = local_128;
  lVar10 = param_6 - param_5;
  if (lVar10 < 2) {
    lVar10 = 1;
  }
  local_124 = (float)lVar10;
  fVar13 = (float)*param_4 / local_124;
  if (0.0 <= fVar13) {
    fVar18 = 1.0;
    if (fVar13 <= 1.0) {
      fVar18 = fVar13;
    }
  }
  else {
    fVar18 = 0.0;
  }
  fVar13 = (fVar18 * (fVar19 - fVar20)) / fVar19;
  if (((local_128 == 0) || (local_126 == '\0')) || (fVar18 = fVar20 / fVar19, 1.0 <= fVar18))
  goto LAB_14009df81;
  fVar14 = (*(float *)(lVar2 + 0x110 + lVar11 * 4) - local_110[lVar11]) / fVar19;
  if (0.0 <= fVar14) {
    fVar16 = 1.0;
    if (fVar14 <= 1.0) {
      fVar16 = fVar14;
    }
  }
  else {
    fVar16 = 0.0;
  }
  if (fVar13 <= fVar16) {
    uVar5 = (uint)(fVar18 + fVar13 < fVar16);
  }
  else {
    uVar5 = 0xffffffff;
  }
  if (*(char *)(lVar2 + 0x154c) != '\0') {
    if (((*(char *)(lVar2 + 0x84) == '\0') || (*(char *)(lVar2 + 0x12d) != '\0')) || (uVar5 == 0)) {
      *(undefined2 *)(lVar2 + 0x267a) = 0;
      if ((uVar5 != 0) || (*(char *)(lVar2 + 0x12d) != '\0')) goto LAB_14009de6c;
      fVar13 = (fVar16 - fVar13) - fVar18 * 0.5;
    }
    else {
      *(short *)(lVar2 + 0x267a) = (short)uVar5;
LAB_14009de6c:
      fVar13 = 0.0;
    }
    *(float *)(lVar2 + 0x267c) = fVar13;
  }
  if (*(short *)(lVar2 + 0x267a) == 0) {
    fVar13 = ((fVar16 - *(float *)(lVar2 + 0x267c)) - fVar18 * 0.5) / (1.0 - fVar18);
    if (0.0 <= fVar13) {
      fVar18 = 1.0;
      if (fVar13 <= 1.0) {
        fVar18 = fVar13;
      }
    }
    else {
      fVar18 = 0.0;
    }
    *param_4 = (longlong)(fVar18 * local_124);
  }
  else {
    bVar4 = FUN_14005fb80(0,1,0);
    if ((bVar4) && (uVar5 == (int)*(short *)(lVar2 + 0x267a))) {
      if ((float)(int)*(short *)(lVar2 + 0x267a) <= 0.0) {
        fVar13 = -1.0;
      }
      else {
        fVar13 = 1.0;
      }
      lVar8 = (longlong)(local_100[0] * fVar13) + *param_4;
      if (lVar8 < 0) {
        lVar8 = 0;
      }
      else if (lVar10 < lVar8) {
        lVar8 = lVar10;
      }
      *param_4 = lVar8;
    }
  }
  fVar13 = (float)*param_4 / local_124;
  if (0.0 <= fVar13) {
    fVar18 = 1.0;
    if (fVar13 <= 1.0) {
      fVar18 = fVar13;
    }
  }
  else {
    fVar18 = 0.0;
  }
  fVar13 = (fVar18 * (fVar19 - fVar20)) / fVar19;
LAB_14009df81:
  uVar5 = FUN_14005d290(0xe,1.0);
  if (bVar3 == 0) {
    iVar9 = (local_127 != '\0') + 0xf;
  }
  else {
    iVar9 = 0x11;
  }
  uVar6 = FUN_14005d290(iVar9,fVar21);
  lVar10 = local_e8;
  FUN_140077070(*(int **)(local_e8 + 0x2c8),param_1,param_1 + 2,uVar5,*(float *)(local_e8 + 0x60),
                param_7);
  if (param_3 == 0) {
    fVar12 = fVar17 * fVar13 + fVar12;
    local_120 = CONCAT44(local_110[1],fVar12);
    local_118 = CONCAT44(local_110[3],fVar20 + fVar12);
  }
  else {
    fVar15 = fVar15 * fVar13 + local_110[1];
    local_120 = CONCAT44(fVar15,fVar12);
    local_118 = CONCAT44(fVar20 + fVar15,local_110[2]);
  }
  FUN_140077070(*(int **)(lVar10 + 0x2c8),(float *)&local_120,(float *)&local_118,uVar6,
                *(float *)(lVar2 + 0xd00),0);
  return (ulonglong)bVar3;
}


