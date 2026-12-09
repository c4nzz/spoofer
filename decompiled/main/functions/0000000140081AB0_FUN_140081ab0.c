// FUN_140081ab0 @ 140081ab0  size=0x87f

void FUN_140081ab0(int *param_1,float *param_2,float *param_3,ulonglong param_4,float param_5,
                  uint param_6)

{
  undefined4 uVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  short *psVar6;
  short sVar7;
  short sVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  short sVar12;
  uint uVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  undefined1 auVar17 [16];
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined4 uVar27;
  undefined4 local_d8;
  
  uVar11 = (uint)param_4;
  if ((param_4 & 0xff000000) != 0) {
    fVar19 = (float)param_1[0x39] * param_5;
    if (fVar19 < 1.0) {
      if (fVar19 < 0.003921569) {
        return;
      }
      param_5 = (float)param_1[0x38];
      fVar15 = (float)(param_4 >> 0x18 & 0xff) * fVar19;
      fVar19 = 1.0;
      uVar11 = (int)(longlong)fVar15 << 0x18 | uVar11 & 0xffffff;
    }
    fVar15 = 0.0;
    uVar13 = param_6 | param_1[0xc];
    if ((uVar13 >> 0xd & 1) == 0) {
      puVar5 = *(undefined4 **)(param_1 + 0xe);
      fVar19 = 0.0;
      local_d8 = *puVar5;
      uVar27 = puVar5[1];
    }
    else {
      if (4.0 < fVar19) {
        if (30.5 <= fVar19) {
          iVar3 = 0x1f;
        }
        else {
          iVar3 = (int)(fVar19 + 0.5);
        }
      }
      else {
        iVar3 = (int)((fVar19 - 1.0) * 4.0 + 0.5) + 0x21;
      }
      lVar9 = (longlong)iVar3;
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 8);
      local_d8 = *(undefined4 *)(lVar2 + 4 + lVar9 * 0x10);
      puVar5 = (undefined4 *)(lVar2 + lVar9 * 0x10);
      uVar27 = *(undefined4 *)(lVar2 + 8 + lVar9 * 0x10);
      fVar19 = fVar19 * (float)param_1[0x38] * *(float *)(lVar2 + 0xc + lVar9 * 0x10);
    }
    uVar1 = *puVar5;
    fVar22 = *param_3 - *param_2;
    fVar25 = param_3[1] - param_2[1];
    fVar16 = (float)param_1[0x38];
    fVar18 = fVar25 * fVar25 + fVar22 * fVar22;
    if (0.0 < fVar18) {
      auVar17 = rsqrtss(ZEXT416((uint)(fVar22 * fVar22)),ZEXT416((uint)fVar18));
      fVar15 = auVar17._0_4_;
      fVar15 = (1.5 - fVar18 * 0.5 * fVar15 * fVar15) * fVar15;
    }
    fVar25 = fVar25 * fVar15;
    uVar4 = uVar13 & 0xe0000;
    fVar22 = fVar22 * fVar15;
    if (uVar4 == 0) {
      uVar4 = 0x40000;
    }
    uVar10 = uVar13 & 0xffffbfff;
    if (uVar4 != 0xe0000) {
      uVar10 = uVar13;
    }
    if (uVar4 == 0x80000) {
      fVar15 = fVar19 * 0.5 + param_5;
    }
    else if (uVar4 == 0x60000) {
      fVar15 = (float)param_1[0x39] * param_5;
      uVar13 = (uint)fVar15;
      fVar15 = ((fVar15 - (float)(int)uVar13) * (float)(uVar13 & 1) + (float)((int)uVar13 / 2)) *
               fVar16 + fVar19 * 0.5;
    }
    else {
      fVar15 = fVar19;
      if (uVar4 != 0x20000) {
        fVar15 = fVar19 + param_5;
      }
      fVar15 = fVar15 * 0.5;
    }
    uVar13 = uVar10 & 0x6000;
    iVar3 = 4;
    if (uVar13 == 0x6000) {
      iVar3 = 8;
    }
    iVar14 = 6;
    if (uVar13 == 0x6000) {
      iVar14 = 0x12;
    }
    FUN_14007fc60(param_1,iVar14,iVar3);
    fVar18 = *param_2;
    fVar26 = param_2[1];
    fVar24 = *param_3;
    fVar21 = param_3[1];
    if ((uVar10 >> 0xb & 1) != 0) {
      fVar20 = param_5 * 0.5 * fVar25;
      fVar23 = param_5 * 0.5 * fVar22;
      fVar26 = fVar26 - fVar20;
      fVar21 = fVar20 + fVar21;
      fVar18 = fVar18 - fVar23;
      fVar24 = fVar23 + fVar24;
    }
    sVar8 = (short)param_1[0xd];
    fVar20 = (fVar19 + param_5) - fVar15;
    fVar19 = fVar15 * -fVar25;
    fVar15 = fVar15 * fVar22;
    fVar23 = fVar20 * fVar22;
    fVar20 = fVar20 * -fVar25;
    if (uVar13 == 0x6000) {
      fVar16 = fVar16 * 0.5;
      uVar13 = uVar11 & 0xffffff;
      fVar25 = fVar16 * fVar25;
      fVar16 = fVar16 * fVar22;
      **(float **)(param_1 + 0x10) = (fVar18 - fVar16) - fVar19;
      *(float *)(*(longlong *)(param_1 + 0x10) + 4) = (fVar26 - fVar25) - fVar15;
      lVar2 = *(longlong *)(param_1 + 0x10);
      *(undefined4 *)(lVar2 + 8) = uVar1;
      *(undefined4 *)(lVar2 + 0xc) = uVar27;
      *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar13;
      lVar2 = *(longlong *)(param_1 + 0x10);
      param_1[0xd] = param_1[0xd] + 1;
      *(float **)(param_1 + 0x10) = (float *)(lVar2 + 0x14);
      *(float *)(lVar2 + 0x14) = fVar20 + (fVar18 - fVar16);
      *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar23 + (fVar26 - fVar25);
      lVar2 = *(longlong *)(param_1 + 0x10);
      *(undefined4 *)(lVar2 + 8) = local_d8;
      *(undefined4 *)(lVar2 + 0xc) = uVar27;
      *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar13;
      lVar2 = *(longlong *)(param_1 + 0x10);
      iVar3 = param_1[0xd];
      *(float **)(param_1 + 0x10) = (float *)(lVar2 + 0x14);
      iVar14 = iVar3 + 1;
      param_1[0xd] = iVar14;
      *(float *)(lVar2 + 0x14) = (fVar16 + fVar18) - fVar19;
      *(float *)(*(longlong *)(param_1 + 0x10) + 4) = (fVar25 + fVar26) - fVar15;
      lVar2 = *(longlong *)(param_1 + 0x10);
      *(undefined4 *)(lVar2 + 8) = uVar1;
      *(undefined4 *)(lVar2 + 0xc) = uVar27;
      *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar11;
      lVar2 = *(longlong *)(param_1 + 0x10);
      param_1[0xd] = param_1[0xd] + 1;
      *(float **)(param_1 + 0x10) = (float *)(lVar2 + 0x14);
      *(float *)(lVar2 + 0x14) = fVar20 + fVar16 + fVar18;
      *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar23 + fVar25 + fVar26;
      lVar2 = *(longlong *)(param_1 + 0x10);
      *(undefined4 *)(lVar2 + 8) = local_d8;
      *(undefined4 *)(lVar2 + 0xc) = uVar27;
      *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar11;
      *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x14;
      param_1[0xd] = param_1[0xd] + 1;
      **(short **)(param_1 + 0x12) = sVar8;
      *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar8 + 2;
      *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar8 + 3;
      lVar2 = *(longlong *)(param_1 + 0x12);
      *(short **)(param_1 + 0x12) = (short *)(lVar2 + 6);
      *(short *)(lVar2 + 6) = sVar8;
      *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar8 + 3;
      *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar8 + 1;
      sVar8 = (short)param_1[0xd];
      *(longlong *)(param_1 + 0x12) = *(longlong *)(param_1 + 0x12) + 6;
      **(float **)(param_1 + 0x10) = (fVar24 - fVar16) - fVar19;
      *(float *)(*(longlong *)(param_1 + 0x10) + 4) = (fVar21 - fVar25) - fVar15;
      lVar2 = *(longlong *)(param_1 + 0x10);
      *(undefined4 *)(lVar2 + 8) = uVar1;
      *(undefined4 *)(lVar2 + 0xc) = uVar27;
      *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar11;
      lVar2 = *(longlong *)(param_1 + 0x10);
      param_1[0xd] = param_1[0xd] + 1;
      *(float **)(param_1 + 0x10) = (float *)(lVar2 + 0x14);
      *(float *)(lVar2 + 0x14) = fVar20 + (fVar24 - fVar16);
      *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar23 + (fVar21 - fVar25);
      lVar2 = *(longlong *)(param_1 + 0x10);
      *(undefined4 *)(lVar2 + 8) = local_d8;
      *(undefined4 *)(lVar2 + 0xc) = uVar27;
      *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar11;
      lVar2 = *(longlong *)(param_1 + 0x10);
      param_1[0xd] = param_1[0xd] + 1;
      *(float **)(param_1 + 0x10) = (float *)(lVar2 + 0x14);
      *(float *)(lVar2 + 0x14) = (fVar16 + fVar24) - fVar19;
      *(float *)(*(longlong *)(param_1 + 0x10) + 4) = (fVar25 + fVar21) - fVar15;
      lVar2 = *(longlong *)(param_1 + 0x10);
      *(undefined4 *)(lVar2 + 8) = uVar1;
      *(undefined4 *)(lVar2 + 0xc) = uVar27;
      *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar13;
      lVar2 = *(longlong *)(param_1 + 0x10);
      param_1[0xd] = param_1[0xd] + 1;
      *(float **)(param_1 + 0x10) = (float *)(lVar2 + 0x14);
      *(float *)(lVar2 + 0x14) = fVar20 + fVar16 + fVar24;
      sVar7 = (short)iVar3;
      *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar23 + fVar25 + fVar21;
      lVar2 = *(longlong *)(param_1 + 0x10);
      *(undefined4 *)(lVar2 + 8) = local_d8;
      *(undefined4 *)(lVar2 + 0xc) = uVar27;
      *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar13;
      *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x14;
      param_1[0xd] = param_1[0xd] + 1;
      sVar12 = (short)iVar14;
      **(short **)(param_1 + 0x12) = sVar12;
      *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar7 + 3;
      sVar7 = sVar7 + 4;
      *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar7;
      lVar2 = *(longlong *)(param_1 + 0x12);
      *(short **)(param_1 + 0x12) = (short *)(lVar2 + 6);
      *(short *)(lVar2 + 6) = sVar12;
      *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar7;
      *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar12 + 1;
      psVar6 = (short *)(*(longlong *)(param_1 + 0x12) + 6);
      *(short **)(param_1 + 0x12) = psVar6;
    }
    else {
      **(float **)(param_1 + 0x10) = fVar18 - fVar19;
      *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar26 - fVar15;
      lVar2 = *(longlong *)(param_1 + 0x10);
      *(undefined4 *)(lVar2 + 8) = uVar1;
      *(undefined4 *)(lVar2 + 0xc) = uVar27;
      *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar11;
      lVar2 = *(longlong *)(param_1 + 0x10);
      param_1[0xd] = param_1[0xd] + 1;
      *(float **)(param_1 + 0x10) = (float *)(lVar2 + 0x14);
      *(float *)(lVar2 + 0x14) = fVar20 + fVar18;
      *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar23 + fVar26;
      lVar2 = *(longlong *)(param_1 + 0x10);
      *(undefined4 *)(lVar2 + 8) = local_d8;
      *(undefined4 *)(lVar2 + 0xc) = uVar27;
      *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar11;
      lVar2 = *(longlong *)(param_1 + 0x10);
      param_1[0xd] = param_1[0xd] + 1;
      *(float **)(param_1 + 0x10) = (float *)(lVar2 + 0x14);
      *(float *)(lVar2 + 0x14) = fVar24 - fVar19;
      *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar21 - fVar15;
      lVar2 = *(longlong *)(param_1 + 0x10);
      *(undefined4 *)(lVar2 + 8) = uVar1;
      *(undefined4 *)(lVar2 + 0xc) = uVar27;
      *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar11;
      lVar2 = *(longlong *)(param_1 + 0x10);
      param_1[0xd] = param_1[0xd] + 1;
      *(float **)(param_1 + 0x10) = (float *)(lVar2 + 0x14);
      *(float *)(lVar2 + 0x14) = fVar20 + fVar24;
      *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar23 + fVar21;
      lVar2 = *(longlong *)(param_1 + 0x10);
      *(undefined4 *)(lVar2 + 8) = local_d8;
      *(undefined4 *)(lVar2 + 0xc) = uVar27;
      *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar11;
      *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x14;
      param_1[0xd] = param_1[0xd] + 1;
      psVar6 = *(short **)(param_1 + 0x12);
    }
    *psVar6 = sVar8;
    *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar8 + 2;
    *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar8 + 3;
    lVar2 = *(longlong *)(param_1 + 0x12);
    *(short **)(param_1 + 0x12) = (short *)(lVar2 + 6);
    *(short *)(lVar2 + 6) = sVar8;
    *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar8 + 3;
    *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar8 + 1;
    *(longlong *)(param_1 + 0x12) = *(longlong *)(param_1 + 0x12) + 6;
  }
  return;
}


