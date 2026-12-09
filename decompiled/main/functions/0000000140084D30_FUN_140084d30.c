// FUN_140084d30 @ 140084d30  size=0x996

void FUN_140084d30(int *param_1,undefined8 *param_2,undefined8 *param_3,uint param_4,float param_5,
                  float param_6,uint param_7)

{
  undefined8 *puVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined8 *puVar11;
  longlong lVar12;
  longlong lVar13;
  short sVar14;
  uint uVar15;
  short sVar16;
  int iVar17;
  int iVar18;
  ulonglong uVar19;
  int iVar20;
  float *pfVar21;
  short sVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  undefined2 uVar27;
  int iVar28;
  int iVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined8 local_f0;
  float local_e8;
  float local_e4;
  undefined8 local_e0;
  float local_d8;
  float local_d4;
  
  fVar35 = param_6 * (float)param_1[0x39];
  if (fVar35 < 1.0) {
    if (fVar35 < 0.003921569) {
      return;
    }
    param_6 = (float)param_1[0x38];
    fVar30 = (float)(param_4 >> 0x18) * fVar35;
    fVar35 = 1.0;
    param_4 = (int)(longlong)fVar30 << 0x18 | param_4 & 0xffffff;
  }
  uVar10 = param_1[0xc];
  if (((param_7 | uVar10) >> 0xd & 1) == 0) {
    pfVar21 = *(float **)(param_1 + 0xe);
    fVar35 = 0.0;
    fVar30 = *pfVar21;
    fVar37 = pfVar21[1];
  }
  else {
    if (4.0 < fVar35) {
      if (30.5 <= fVar35) {
        iVar17 = 0x1f;
      }
      else {
        iVar17 = (int)(fVar35 + 0.5);
      }
    }
    else {
      iVar17 = (int)((fVar35 - 1.0) * 4.0 + 0.5) + 0x21;
    }
    pfVar21 = (float *)(*(longlong *)(*(longlong *)(param_1 + 0xe) + 8) + (longlong)iVar17 * 0x10);
    fVar30 = pfVar21[1];
    fVar37 = pfVar21[2];
    fVar35 = fVar35 * (float)param_1[0x38] * pfVar21[3];
  }
  fVar3 = *pfVar21;
  uVar15 = FUN_1400856d0((longlong)param_1,param_5);
  iVar17 = (int)(0x30 / (longlong)(int)uVar15);
  if (iVar17 < 1) {
    iVar17 = 1;
    iVar23 = 0xc;
  }
  else {
    if (0xc < iVar17) {
      iVar17 = 0xc;
    }
    iVar23 = (int)(0xc / (longlong)iVar17);
    if ((int)(0xc % (longlong)iVar17) != 0) {
      iVar17 = (int)(0xc / (longlong)iVar23);
    }
  }
  iVar18 = iVar23 * 4 + 0xf;
  iVar26 = iVar23 * 0xc + 0x30;
  FUN_14007fc60(param_1,iVar26,iVar18);
  uVar8 = *param_2;
  fVar36 = param_6 + fVar35;
  uVar9 = *param_3;
  puVar11 = *(undefined8 **)(param_1 + 0x10);
  iVar29 = param_1[0xd];
  lVar12 = *(longlong *)(param_1 + 0x12);
  *(undefined4 *)puVar11 = 0;
  fVar35 = fVar35 * 0.5;
  *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 4) = 0;
  lVar13 = *(longlong *)(param_1 + 0x10);
  fVar34 = param_5 + fVar35;
  local_d8 = (float)uVar8 - fVar35;
  local_e4 = (float)((ulonglong)uVar8 >> 0x20) - fVar35;
  *(float *)(lVar13 + 8) = fVar30;
  local_e8 = (float)uVar9 + fVar35;
  local_d4 = (float)((ulonglong)uVar9 >> 0x20) + fVar35;
  *(float *)(lVar13 + 0xc) = fVar37;
  fVar35 = fVar34;
  if (fVar36 <= fVar34) {
    fVar35 = fVar36;
  }
  *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
  lVar13 = *(longlong *)(param_1 + 0x10);
  param_1[0xd] = param_1[0xd] + 1;
  *(undefined4 **)(param_1 + 0x10) = (undefined4 *)(lVar13 + 0x14);
  *(undefined4 *)(lVar13 + 0x14) = 0;
  *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 4) = 0;
  lVar13 = *(longlong *)(param_1 + 0x10);
  local_e0 = CONCAT44(local_d4,local_e8);
  fVar31 = (fVar35 / fVar36) * (fVar30 - fVar3) + fVar3;
  local_f0 = CONCAT44(local_e4,local_d8);
  *(float *)(lVar13 + 8) = fVar31;
  *(float *)(lVar13 + 0xc) = fVar37;
  *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
  lVar13 = *(longlong *)(param_1 + 0x10);
  param_1[0xd] = param_1[0xd] + 1;
  *(undefined4 **)(param_1 + 0x10) = (undefined4 *)(lVar13 + 0x14);
  *(undefined4 *)(lVar13 + 0x14) = 0;
  *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 4) = 0;
  lVar13 = *(longlong *)(param_1 + 0x10);
  *(float *)(lVar13 + 8) = fVar3;
  *(float *)(lVar13 + 0xc) = fVar37;
  *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x14;
  param_1[0xd] = param_1[0xd] + 1;
  uVar19 = 0;
  do {
    fVar4 = (float)(&DAT_1400fb0b0)[uVar19 * 2];
    fVar5 = (float)(&DAT_1400fb0b4)[uVar19 * 2];
    fVar6 = *(float *)(&local_f0 + uVar19);
    fVar7 = *(float *)((longlong)&local_f0 + uVar19 * 8 + 4);
    uVar15 = (param_7 | uVar10) & (&DAT_1400fb0d0)[uVar19];
    iVar20 = param_1[0xd];
    if (uVar15 == 0) {
      **(float **)(param_1 + 0x10) = fVar6;
      *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar7;
      lVar13 = *(longlong *)(param_1 + 0x10);
      *(float *)(lVar13 + 8) = fVar3;
      *(float *)(lVar13 + 0xc) = fVar37;
      *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
      pfVar21 = (float *)(*(longlong *)(param_1 + 0x10) + 0x14);
      iVar25 = param_1[0xd] + 1;
      *(float **)(param_1 + 0x10) = pfVar21;
      param_1[0xd] = iVar25;
    }
    else {
      iVar28 = 0;
      iVar24 = (int)uVar19 * 0xc;
      fVar32 = fVar4 * fVar34 + fVar6;
      fVar33 = fVar5 * fVar34 + fVar7;
      if (iVar23 + 1 < 4) {
        pfVar21 = *(float **)(param_1 + 0x10);
      }
      else {
        do {
          **(float **)(param_1 + 0x10) =
               fVar32 - fVar34 * *(float *)(*(longlong *)(param_1 + 0xe) + 0x78 +
                                           (longlong)iVar24 * 8);
          *(float *)(*(longlong *)(param_1 + 0x10) + 4) =
               fVar33 - fVar34 * *(float *)(*(longlong *)(param_1 + 0xe) + 0x7c +
                                           (longlong)iVar24 * 8);
          lVar13 = *(longlong *)(param_1 + 0x10);
          *(float *)(lVar13 + 8) = fVar3;
          *(float *)(lVar13 + 0xc) = fVar37;
          *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
          param_1[0xd] = param_1[0xd] + 1;
          lVar13 = *(longlong *)(param_1 + 0x10);
          *(float **)(param_1 + 0x10) = (float *)(lVar13 + 0x14);
          iVar25 = (iVar24 + iVar17) % 0x30;
          *(float *)(lVar13 + 0x14) =
               fVar32 - fVar34 * *(float *)(*(longlong *)(param_1 + 0xe) + 0x78 +
                                           (longlong)iVar25 * 8);
          *(float *)(*(longlong *)(param_1 + 0x10) + 4) =
               fVar33 - fVar34 * *(float *)(*(longlong *)(param_1 + 0xe) + 0x7c +
                                           (longlong)iVar25 * 8);
          lVar13 = *(longlong *)(param_1 + 0x10);
          *(float *)(lVar13 + 8) = fVar3;
          *(float *)(lVar13 + 0xc) = fVar37;
          *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
          param_1[0xd] = param_1[0xd] + 1;
          lVar13 = *(longlong *)(param_1 + 0x10);
          *(float **)(param_1 + 0x10) = (float *)(lVar13 + 0x14);
          iVar25 = (iVar25 + iVar17) % 0x30;
          *(float *)(lVar13 + 0x14) =
               fVar32 - fVar34 * *(float *)(*(longlong *)(param_1 + 0xe) + 0x78 +
                                           (longlong)iVar25 * 8);
          *(float *)(*(longlong *)(param_1 + 0x10) + 4) =
               fVar33 - fVar34 * *(float *)(*(longlong *)(param_1 + 0xe) + 0x7c +
                                           (longlong)iVar25 * 8);
          lVar13 = *(longlong *)(param_1 + 0x10);
          iVar28 = iVar28 + 4;
          *(float *)(lVar13 + 8) = fVar3;
          *(float *)(lVar13 + 0xc) = fVar37;
          *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
          param_1[0xd] = param_1[0xd] + 1;
          lVar13 = *(longlong *)(param_1 + 0x10);
          *(float **)(param_1 + 0x10) = (float *)(lVar13 + 0x14);
          iVar25 = (iVar25 + iVar17) % 0x30;
          *(float *)(lVar13 + 0x14) =
               fVar32 - fVar34 * *(float *)(*(longlong *)(param_1 + 0xe) + 0x78 +
                                           (longlong)iVar25 * 8);
          *(float *)(*(longlong *)(param_1 + 0x10) + 4) =
               fVar33 - fVar34 * *(float *)(*(longlong *)(param_1 + 0xe) + 0x7c +
                                           (longlong)iVar25 * 8);
          lVar13 = *(longlong *)(param_1 + 0x10);
          *(float *)(lVar13 + 8) = fVar3;
          *(float *)(lVar13 + 0xc) = fVar37;
          *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
          param_1[0xd] = param_1[0xd] + 1;
          pfVar21 = (float *)(*(longlong *)(param_1 + 0x10) + 0x14);
          *(float **)(param_1 + 0x10) = pfVar21;
          iVar24 = (iVar25 + iVar17) % 0x30;
        } while (iVar28 < iVar23 + -2);
      }
      if (iVar28 < iVar23 + 1) {
        do {
          iVar28 = iVar28 + 1;
          *pfVar21 = fVar32 - fVar34 * *(float *)(*(longlong *)(param_1 + 0xe) + 0x78 +
                                                 (longlong)iVar24 * 8);
          *(float *)(*(longlong *)(param_1 + 0x10) + 4) =
               fVar33 - fVar34 * *(float *)(*(longlong *)(param_1 + 0xe) + 0x7c +
                                           (longlong)iVar24 * 8);
          lVar13 = *(longlong *)(param_1 + 0x10);
          *(float *)(lVar13 + 8) = fVar3;
          *(float *)(lVar13 + 0xc) = fVar37;
          *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
          pfVar21 = (float *)(*(longlong *)(param_1 + 0x10) + 0x14);
          iVar25 = param_1[0xd] + 1;
          *(float **)(param_1 + 0x10) = pfVar21;
          param_1[0xd] = iVar25;
          iVar24 = (iVar24 + iVar17) % 0x30;
        } while (iVar28 < iVar23 + 1);
      }
      else {
        iVar25 = iVar20;
      }
    }
    *pfVar21 = fVar4 * fVar35 + fVar6;
    *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar5 * fVar35 + fVar7;
    lVar13 = *(longlong *)(param_1 + 0x10);
    *(float *)(lVar13 + 8) = fVar31;
    *(float *)(lVar13 + 0xc) = fVar37;
    *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
    lVar13 = *(longlong *)(param_1 + 0x10);
    iVar24 = param_1[0xd];
    *(float **)(param_1 + 0x10) = (float *)(lVar13 + 0x14);
    param_1[0xd] = iVar24 + 1;
    *(float *)(lVar13 + 0x14) = fVar4 * fVar36 + fVar6;
    *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar5 * fVar36 + fVar7;
    lVar13 = *(longlong *)(param_1 + 0x10);
    *(float *)(lVar13 + 8) = fVar30;
    *(float *)(lVar13 + 0xc) = fVar37;
    *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x14;
    param_1[0xd] = param_1[0xd] + 1;
    uVar27 = (undefined2)iVar25;
    sVar22 = (short)iVar20;
    if ((uVar15 != 0) && (iVar20 = 0, 0 < iVar23)) {
      do {
        sVar14 = (short)iVar20;
        **(undefined2 **)(param_1 + 0x12) = uVar27;
        *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar14 + sVar22;
        iVar20 = iVar20 + 1;
        *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar22 + 1 + sVar14;
        *(longlong *)(param_1 + 0x12) = *(longlong *)(param_1 + 0x12) + 6;
      } while (iVar20 < iVar23);
    }
    sVar14 = (short)iVar29;
    sVar16 = sVar14 + 1;
    uVar15 = (int)uVar19 + 1;
    uVar19 = (ulonglong)uVar15;
    **(short **)(param_1 + 0x12) = sVar14;
    *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar22;
    *(undefined2 *)(*(longlong *)(param_1 + 0x12) + 4) = uVar27;
    lVar13 = *(longlong *)(param_1 + 0x12);
    *(short **)(param_1 + 0x12) = (short *)(lVar13 + 6);
    *(short *)(lVar13 + 6) = sVar14;
    *(undefined2 *)(*(longlong *)(param_1 + 0x12) + 2) = uVar27;
    *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar16;
    lVar13 = *(longlong *)(param_1 + 0x12);
    *(short **)(param_1 + 0x12) = (short *)(lVar13 + 6);
    *(short *)(lVar13 + 6) = sVar16;
    *(undefined2 *)(*(longlong *)(param_1 + 0x12) + 2) = uVar27;
    uVar27 = (undefined2)(iVar24 + 1);
    *(undefined2 *)(*(longlong *)(param_1 + 0x12) + 4) = uVar27;
    lVar13 = *(longlong *)(param_1 + 0x12);
    *(short **)(param_1 + 0x12) = (short *)(lVar13 + 6);
    *(short *)(lVar13 + 6) = sVar16;
    *(undefined2 *)(*(longlong *)(param_1 + 0x12) + 2) = uVar27;
    *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar14 + 2;
    iVar29 = iVar25 + -1;
    *(longlong *)(param_1 + 0x12) = *(longlong *)(param_1 + 0x12) + 6;
  } while (uVar15 < 4);
  lVar13 = *(longlong *)(param_1 + 10);
  uVar19 = (ulonglong)(uint)(param_1[0x20] + -1 + iVar25);
  puVar1 = (undefined8 *)(lVar13 + uVar19 * 0x14);
  uVar8 = puVar1[1];
  *puVar11 = *puVar1;
  puVar11[1] = uVar8;
  *(undefined4 *)(puVar11 + 2) = *(undefined4 *)(lVar13 + 0x10 + uVar19 * 0x14);
  lVar13 = *(longlong *)(param_1 + 10);
  iVar17 = param_1[0x20];
  puVar1 = (undefined8 *)(lVar13 + (ulonglong)(uint)(iVar17 + iVar25) * 0x14);
  uVar8 = puVar1[1];
  *(undefined8 *)((longlong)puVar11 + 0x14) = *puVar1;
  *(undefined8 *)((longlong)puVar11 + 0x1c) = uVar8;
  *(undefined4 *)((longlong)puVar11 + 0x24) =
       *(undefined4 *)(lVar13 + 0x10 + (ulonglong)(uint)(iVar17 + iVar25) * 0x14);
  lVar13 = *(longlong *)(param_1 + 10);
  uVar19 = (ulonglong)(uint)(param_1[0x20] + 1 + iVar25);
  puVar1 = (undefined8 *)(lVar13 + uVar19 * 0x14);
  uVar8 = puVar1[1];
  puVar11[5] = *puVar1;
  puVar11[6] = uVar8;
  *(undefined4 *)(puVar11 + 7) = *(undefined4 *)(lVar13 + 0x10 + uVar19 * 0x14);
  iVar17 = (int)((*(longlong *)(param_1 + 0x10) - (longlong)puVar11) / 0x14);
  iVar23 = (int)(*(longlong *)(param_1 + 0x12) - lVar12 >> 1);
  if ((iVar23 < iVar26) || (iVar17 < iVar18)) {
    iVar26 = iVar26 - iVar23;
    piVar2 = (int *)(*(longlong *)(param_1 + 2) + -0x20 + (longlong)*param_1 * 0x48);
    *piVar2 = *piVar2 - iVar26;
    param_1[8] = param_1[8] + (iVar17 - iVar18);
    param_1[4] = param_1[4] - iVar26;
  }
  return;
}


