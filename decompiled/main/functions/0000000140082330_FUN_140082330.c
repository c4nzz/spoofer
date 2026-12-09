// FUN_140082330 @ 140082330  size=0x1842

void FUN_140082330(int *param_1,float *param_2,int param_3,ulonglong param_4,float param_5,
                  uint param_6,float param_7)

{
  float *pfVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  undefined8 uVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  short sVar13;
  int iVar14;
  uint *puVar15;
  ulonglong uVar16;
  short sVar17;
  float *pfVar18;
  float *pfVar19;
  short sVar20;
  longlong lVar21;
  short sVar22;
  int iVar23;
  undefined4 in_register_00000084;
  longlong *plVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar32 [12];
  undefined1 auVar33 [12];
  undefined1 in_XMM1 [16];
  undefined1 auVar34 [16];
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  uint local_174;
  float local_16c;
  int local_164;
  int *local_118;
  float *local_f8;
  
  lVar21 = (longlong)param_3;
  uVar25 = (uint)param_4;
  if (param_3 < 2) {
    return;
  }
  if ((param_4 & 0xff000000) == 0) {
    return;
  }
  fVar44 = param_5 * (float)param_1[0x39];
  if (fVar44 < 1.0) {
    if (fVar44 < 0.003921569) {
      return;
    }
    param_5 = (float)param_1[0x38];
    fVar28 = (float)(param_4 >> 0x18 & 0xff) * fVar44;
    fVar44 = 1.0;
    uVar25 = (int)(longlong)fVar28 << 0x18 | uVar25 & 0xffffff;
  }
  uVar26 = param_6 | param_1[0xc];
  if ((uVar26 & 0x8000000f) != 0) {
    FUN_14005bb00((undefined1 (*) [32])
                  "Incorrect parameter. Did you swap \'thickness\' and \'flags\'?",param_2,
                  (undefined1 (*) [32])CONCAT44(in_register_00000084,param_3),(float *)param_4);
    return;
  }
  FUN_140086340(*(longlong *)(param_1 + 0xe) + 0x50,param_3 * 2);
  local_164 = param_3 + -1;
  iVar14 = 0;
  pfVar6 = *(float **)(*(longlong *)(param_1 + 0xe) + 0x58);
  pfVar1 = pfVar6 + lVar21 * 2;
  if (local_164 < 4) {
    pfVar19 = (float *)0x4;
    pfVar18 = param_2;
  }
  else {
    do {
      lVar11 = (longlong)iVar14;
      fVar47 = param_2[lVar11 * 2 + 2] - param_2[lVar11 * 2];
      fVar40 = param_2[lVar11 * 2 + 3] - param_2[lVar11 * 2 + 1];
      fVar28 = fVar40 * fVar40 + fVar47 * fVar47;
      if (fVar28 <= 0.0) {
        fVar39 = 0.0;
      }
      else {
        in_XMM1 = rsqrtss(in_XMM1,ZEXT416((uint)fVar28));
        fVar39 = in_XMM1._0_4_;
        fVar39 = (1.5 - fVar28 * 0.5 * fVar39 * fVar39) * fVar39;
      }
      pfVar6[lVar11 * 2] = -fVar40 * fVar39;
      pfVar6[lVar11 * 2 + 1] = fVar39 * fVar47;
      pfVar1[lVar11] = fVar28;
      fVar47 = param_2[lVar11 * 2 + 4] - param_2[lVar11 * 2 + 2];
      fVar40 = param_2[lVar11 * 2 + 5] - param_2[lVar11 * 2 + 3];
      fVar28 = fVar40 * fVar40 + fVar47 * fVar47;
      if (fVar28 <= 0.0) {
        fVar39 = 0.0;
      }
      else {
        in_XMM1 = rsqrtss(in_XMM1,ZEXT416((uint)fVar28));
        fVar39 = in_XMM1._0_4_;
        fVar39 = (1.5 - fVar28 * 0.5 * fVar39 * fVar39) * fVar39;
      }
      pfVar6[lVar11 * 2 + 2] = -fVar40 * fVar39;
      pfVar6[lVar11 * 2 + 3] = fVar39 * fVar47;
      pfVar1[lVar11 + 1] = fVar28;
      fVar47 = param_2[lVar11 * 2 + 6] - param_2[lVar11 * 2 + 4];
      fVar40 = param_2[lVar11 * 2 + 7] - param_2[lVar11 * 2 + 5];
      fVar28 = fVar40 * fVar40 + fVar47 * fVar47;
      if (fVar28 <= 0.0) {
        fVar39 = 0.0;
      }
      else {
        in_XMM1 = rsqrtss(in_XMM1,ZEXT416((uint)fVar28));
        fVar39 = in_XMM1._0_4_;
        fVar39 = (1.5 - fVar28 * 0.5 * fVar39 * fVar39) * fVar39;
      }
      pfVar6[lVar11 * 2 + 4] = -fVar40 * fVar39;
      pfVar6[lVar11 * 2 + 5] = fVar39 * fVar47;
      pfVar1[lVar11 + 2] = fVar28;
      fVar47 = param_2[lVar11 * 2 + 8] - param_2[lVar11 * 2 + 6];
      fVar40 = param_2[lVar11 * 2 + 9] - param_2[lVar11 * 2 + 7];
      fVar28 = fVar40 * fVar40 + fVar47 * fVar47;
      if (fVar28 <= 0.0) {
        fVar39 = 0.0;
      }
      else {
        in_XMM1 = rsqrtss(in_XMM1,ZEXT416((uint)fVar28));
        fVar39 = in_XMM1._0_4_;
        fVar39 = (1.5 - fVar28 * 0.5 * fVar39 * fVar39) * fVar39;
      }
      iVar14 = iVar14 + 4;
      pfVar6[lVar11 * 2 + 6] = -fVar40 * fVar39;
      pfVar6[lVar11 * 2 + 7] = fVar39 * fVar47;
      pfVar1[lVar11 + 3] = fVar28;
    } while (iVar14 < param_3 + -4);
    pfVar19 = param_2;
    pfVar18 = (float *)0x4;
  }
  pfVar18 = (float *)((longlong)pfVar18 + (longlong)pfVar19);
  for (; iVar14 < local_164; iVar14 = iVar14 + 1) {
    lVar11 = (longlong)iVar14;
    fVar47 = param_2[lVar11 * 2 + 2] - param_2[lVar11 * 2];
    fVar40 = pfVar18[lVar11 * 2 + 2] - pfVar18[lVar11 * 2];
    fVar28 = fVar40 * fVar40 + fVar47 * fVar47;
    if (fVar28 <= 0.0) {
      fVar39 = 0.0;
    }
    else {
      in_XMM1 = rsqrtss(in_XMM1,ZEXT416((uint)fVar28));
      fVar39 = in_XMM1._0_4_;
      fVar39 = (1.5 - fVar28 * 0.5 * fVar39 * fVar39) * fVar39;
    }
    pfVar6[lVar11 * 2] = -fVar40 * fVar39;
    pfVar6[lVar11 * 2 + 1] = fVar39 * fVar47;
    pfVar1[lVar11] = fVar28;
  }
  if ((uVar26 & 0x200) == 0) {
    fVar28 = 0.0;
    *(undefined8 *)(pfVar6 + lVar21 * 2 + -2) = *(undefined8 *)(pfVar6 + lVar21 * 2 + -4);
  }
  else {
    fVar47 = *param_2 - param_2[lVar21 * 2 + -2];
    fVar40 = *pfVar18 - param_2[lVar21 * 2 + -1];
    fVar28 = fVar40 * fVar40 + fVar47 * fVar47;
    if (fVar28 <= 0.0) {
      fVar39 = 0.0;
    }
    else {
      auVar34 = rsqrtss(in_XMM1,ZEXT416((uint)fVar28));
      fVar39 = auVar34._0_4_;
      fVar39 = (1.5 - fVar28 * 0.5 * fVar39 * fVar39) * fVar39;
    }
    pfVar6[lVar21 * 2 + -2] = -fVar40 * fVar39;
    pfVar6[lVar21 * 2 + -1] = fVar39 * fVar47;
  }
  pfVar6[lVar21 * 3 + -1] = fVar28;
  if ((uVar26 >> 0xd & 1) == 0) {
    pfVar19 = *(float **)(param_1 + 0xe);
    fVar44 = 0.0;
    local_16c = *pfVar19;
    fVar28 = pfVar19[1];
  }
  else {
    if (4.0 < fVar44) {
      if (30.5 <= fVar44) {
        iVar14 = 0x1f;
      }
      else {
        iVar14 = (int)(fVar44 + 0.5);
      }
    }
    else {
      iVar14 = (int)((fVar44 - 1.0) * 4.0 + 0.5) + 0x21;
    }
    pfVar19 = (float *)(*(longlong *)(*(longlong *)(param_1 + 0xe) + 8) + (longlong)iVar14 * 0x10);
    local_16c = pfVar19[1];
    fVar28 = pfVar19[2];
    fVar44 = fVar44 * (float)param_1[0x38] * pfVar19[3];
  }
  fVar40 = *pfVar19;
  uVar9 = uVar25 & 0xffffff;
  fVar47 = fVar44 + param_5;
  uVar10 = uVar26 & 0xe0000;
  if (uVar10 == 0) {
    uVar10 = 0x40000;
  }
  fVar39 = fVar47 * 0.5;
  if (uVar10 == 0xe0000) {
    local_174 = 0x400;
    uVar27 = uVar26 & 0xffffbfff;
  }
  else {
    local_174 = uVar26 & 0x400;
    uVar27 = uVar26;
    if (uVar10 == 0x80000) {
      fVar39 = fVar44 * 0.5 + param_5;
    }
    else if (uVar10 == 0x60000) {
      uVar10 = (uint)(param_5 * (float)param_1[0x39]);
      fVar39 = ((param_5 * (float)param_1[0x39] - (float)(int)uVar10) * (float)(uVar10 & 1) +
               (float)((int)uVar10 / 2)) * (float)param_1[0x38] + fVar44 * 0.5;
    }
    else if (uVar10 == 0x20000) {
      fVar39 = fVar44 * 0.5;
    }
  }
  uVar26 = uVar26 & 0x200;
  iVar14 = 5;
  if (local_174 != 0) {
    iVar14 = 2;
  }
  fVar44 = fVar47 - fVar39;
  if (uVar26 == 0) {
    iVar23 = param_3 * 4;
    if (local_174 != 0) {
      iVar23 = param_3 * 2 + 4;
    }
    iVar14 = param_3 * 5 + -4;
    if (local_174 != 0) {
      iVar14 = param_3 * 2 + 2;
    }
  }
  else {
    iVar23 = param_3 * 4;
    if (local_174 != 0) {
      iVar23 = param_3 * 2;
    }
    iVar23 = iVar23 + 2;
    iVar14 = iVar14 * param_3 + 2;
  }
  FUN_14007fc60(param_1,iVar14 * 3,iVar23);
  fVar35 = local_16c - fVar40;
  fVar51 = fVar44;
  if (param_7 < fVar44) {
    local_16c = ((fVar39 + param_7) / fVar47) * fVar35 + fVar40;
    fVar51 = param_7;
  }
  pfVar19 = pfVar6 + 1;
  pfVar7 = *(float **)(param_1 + 0x10);
  lVar11 = *(longlong *)(param_1 + 10);
  fVar47 = (float)param_1[0x38] * 0.5;
  if (uVar26 == 0) {
    fVar43 = *pfVar6;
    iVar14 = 1;
    fVar38 = *pfVar1;
    fVar41 = *param_2;
    fVar42 = *pfVar18;
    fVar46 = *pfVar19;
    if ((uVar27 & 0x800) != 0) {
      fVar42 = fVar42 - -fVar43 * param_5 * 0.5;
      fVar41 = fVar41 - param_5 * fVar46 * 0.5;
    }
    uVar5 = param_1[0xd];
    fVar36 = fVar46 * fVar39;
    fVar31 = fVar43 * fVar39;
    if ((uVar27 & 0x6000) == 0x6000) {
      fVar45 = -fVar43 * fVar47;
      fVar37 = fVar42 - fVar45;
      fVar45 = fVar45 + fVar42;
      fVar42 = fVar41 - fVar46 * fVar47;
      fVar41 = fVar46 * fVar47 + fVar41;
      *pfVar7 = fVar42 - fVar31;
      *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar37 - fVar36;
      lVar12 = *(longlong *)(param_1 + 0x10);
      *(float *)(lVar12 + 8) = fVar40;
      *(float *)(lVar12 + 0xc) = fVar28;
      *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar9;
      lVar12 = *(longlong *)(param_1 + 0x10);
      param_1[0xd] = param_1[0xd] + 1;
      *(float **)(param_1 + 0x10) = (float *)(lVar12 + 0x14);
      *(float *)(lVar12 + 0x14) = fVar43 * fVar51 + fVar42;
      *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar46 * fVar51 + fVar37;
      lVar12 = *(longlong *)(param_1 + 0x10);
      *(float *)(lVar12 + 8) = local_16c;
      *(float *)(lVar12 + 0xc) = fVar28;
      *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar9;
      lVar12 = *(longlong *)(param_1 + 0x10);
      *(float **)(param_1 + 0x10) = (float *)(lVar12 + 0x14);
      uVar10 = param_1[0xd] + 1;
      param_1[0xd] = uVar10;
      *(float *)(lVar12 + 0x14) = fVar41 - fVar31;
      *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar45 - fVar36;
      lVar12 = *(longlong *)(param_1 + 0x10);
      *(float *)(lVar12 + 8) = fVar40;
      *(float *)(lVar12 + 0xc) = fVar28;
      *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar25;
      lVar12 = *(longlong *)(param_1 + 0x10);
      param_1[0xd] = param_1[0xd] + 1;
      *(float **)(param_1 + 0x10) = (float *)(lVar12 + 0x14);
      *(float *)(lVar12 + 0x14) = fVar43 * fVar51 + fVar41;
      *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar46 * fVar51 + fVar45;
      lVar12 = *(longlong *)(param_1 + 0x10);
      *(float *)(lVar12 + 8) = local_16c;
      *(float *)(lVar12 + 0xc) = fVar28;
      *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar25;
      *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x14;
      sVar13 = (short)uVar5;
      param_1[0xd] = param_1[0xd] + 1;
      **(short **)(param_1 + 0x12) = sVar13;
      *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar13 + 2;
      *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar13 + 3;
      lVar12 = *(longlong *)(param_1 + 0x12);
      *(short **)(param_1 + 0x12) = (short *)(lVar12 + 6);
      *(short *)(lVar12 + 6) = sVar13;
      *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar13 + 3;
      *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar13 + 1;
      *(longlong *)(param_1 + 0x12) = *(longlong *)(param_1 + 0x12) + 6;
    }
    else {
      *pfVar7 = fVar41 - fVar31;
      *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar42 - fVar36;
      lVar12 = *(longlong *)(param_1 + 0x10);
      *(float *)(lVar12 + 8) = fVar40;
      *(float *)(lVar12 + 0xc) = fVar28;
      *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar25;
      lVar12 = *(longlong *)(param_1 + 0x10);
      param_1[0xd] = param_1[0xd] + 1;
      *(float **)(param_1 + 0x10) = (float *)(lVar12 + 0x14);
      *(float *)(lVar12 + 0x14) = fVar43 * fVar51 + fVar41;
      *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar46 * fVar51 + fVar42;
      lVar12 = *(longlong *)(param_1 + 0x10);
      *(float *)(lVar12 + 8) = local_16c;
      *(float *)(lVar12 + 0xc) = fVar28;
      *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar25;
      *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x14;
      param_1[0xd] = param_1[0xd] + 1;
      uVar10 = uVar5;
    }
    if (1 < local_164) goto LAB_140082eca;
  }
  else {
    fVar43 = pfVar1[-2];
    fVar46 = pfVar1[-1];
    uVar10 = param_1[0xd];
    iVar14 = 0;
    fVar38 = pfVar6[lVar21 * 3 + -1];
    *pfVar7 = 0.0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 4) = 0;
    lVar12 = *(longlong *)(param_1 + 0x10);
    *(float *)(lVar12 + 8) = fVar40;
    *(float *)(lVar12 + 0xc) = fVar28;
    *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar25;
    lVar12 = *(longlong *)(param_1 + 0x10);
    param_1[0xd] = param_1[0xd] + 1;
    *(undefined4 **)(param_1 + 0x10) = (undefined4 *)(lVar12 + 0x14);
    *(undefined4 *)(lVar12 + 0x14) = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 4) = 0;
    lVar12 = *(longlong *)(param_1 + 0x10);
    *(float *)(lVar12 + 8) = local_16c;
    *(float *)(lVar12 + 0xc) = fVar28;
    *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar25;
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x14;
    param_1[0xd] = param_1[0xd] + 1;
    local_164 = param_3;
LAB_140082eca:
    plVar24 = (longlong *)(param_1 + 0x12);
    puVar15 = (uint *)(param_1 + 0xd);
    if (local_174 == 0) {
      fVar44 = (fVar39 / (fVar44 + fVar39)) * fVar35 + fVar40;
      do {
        auVar33 = ZEXT812(0xbf7ffd81);
        lVar12 = (longlong)iVar14;
        fVar35 = pfVar6[lVar12 * 2];
        fVar41 = param_2[lVar12 * 2];
        fVar45 = fVar43 + fVar35;
        fVar42 = pfVar18[lVar12 * 2];
        fVar31 = pfVar1[lVar12];
        fVar36 = pfVar19[lVar12 * 2];
        fVar48 = fVar46 + fVar36;
        fVar37 = fVar43 * fVar35 + fVar46 * fVar36;
        if (auVar33._0_4_ <= fVar37) {
          auVar33._4_8_ = auVar33._4_8_;
          auVar33._0_4_ = fVar37;
        }
        fVar29 = 1.0 / (auVar33._0_4_ + 1.0);
        fVar37 = 1000.0;
        if (fVar29 <= 1000.0) {
          fVar37 = fVar29;
        }
        fVar49 = fVar45 * fVar37;
        fVar37 = fVar48 * fVar37;
        fVar29 = fVar37 * fVar37 + fVar49 * fVar49;
        sVar13 = (short)uVar10;
        if (fVar29 <= 16.0) {
          uVar10 = *puVar15;
          **(float **)(param_1 + 0x10) = fVar41 - fVar49 * fVar39;
          *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar42 - fVar37 * fVar39;
          lVar12 = *(longlong *)(param_1 + 0x10);
          *(float *)(lVar12 + 8) = fVar40;
          *(float *)(lVar12 + 0xc) = fVar28;
          *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar25;
          *puVar15 = *puVar15 + 1;
          lVar12 = *(longlong *)(param_1 + 0x10);
          *(float **)(param_1 + 0x10) = (float *)(lVar12 + 0x14);
          *(float *)(lVar12 + 0x14) = fVar49 * fVar51 + fVar41;
          *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar37 * fVar51 + fVar42;
          lVar12 = *(longlong *)(param_1 + 0x10);
          *(float *)(lVar12 + 8) = local_16c;
          *(float *)(lVar12 + 0xc) = fVar28;
          *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar25;
          *puVar15 = *puVar15 + 1;
          *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x14;
          *(short *)*plVar24 = sVar13;
          *(short *)(*plVar24 + 2) = sVar13 + 2;
          *(short *)(*plVar24 + 4) = sVar13 + 3;
          lVar12 = *plVar24;
          *plVar24 = lVar12 + 6;
          *(short *)(lVar12 + 6) = sVar13;
          *(short *)(*plVar24 + 2) = sVar13 + 3;
          *(short *)(*plVar24 + 4) = sVar13 + 1;
          uVar10 = (uint)(ushort)uVar10;
          *plVar24 = *plVar24 + 6;
        }
        else {
          fVar50 = fVar46 * fVar35 - fVar43 * fVar36;
          fVar30 = fVar39;
          if (fVar50 < 0.0) {
            fVar30 = fVar51;
          }
          if (fVar38 <= fVar31) {
            fVar38 = fVar31;
          }
          fVar30 = fVar30 * fVar30;
          if (fVar38 <= fVar30) {
            fVar38 = fVar30;
          }
          fVar30 = fVar30 * fVar29;
          if (fVar38 < fVar30) {
            fVar38 = fVar38 / fVar30;
            if (fVar38 < 0.0) {
              fVar38 = FUN_1400c0810(fVar38);
            }
            else {
              fVar38 = SQRT(fVar38);
            }
            fVar49 = fVar49 * fVar38;
            fVar37 = fVar37 * fVar38;
          }
          fVar38 = fVar48 * fVar48 + fVar45 * fVar45;
          if (0.0 < fVar38) {
            auVar34 = rsqrtss(ZEXT416((uint)(fVar45 * fVar45)),ZEXT416((uint)fVar38));
            fVar45 = fVar45 * auVar34._0_4_;
            fVar48 = fVar48 * auVar34._0_4_;
          }
          fVar43 = ((fVar48 * fVar46 + fVar43 * fVar45) - 1.0) / (fVar45 * fVar46 - fVar43 * fVar48)
          ;
          fVar38 = -fVar45 * fVar43;
          fVar43 = fVar43 * fVar48;
          if (0.0 <= fVar50) {
            sVar22 = sVar13 + 2;
            **(float **)(param_1 + 0x10) = (fVar43 + fVar45) * fVar51 + fVar41;
            *(float *)(*(longlong *)(param_1 + 0x10) + 4) = (fVar38 + fVar48) * fVar51 + fVar42;
            lVar12 = *(longlong *)(param_1 + 0x10);
            *(float *)(lVar12 + 8) = local_16c;
            *(float *)(lVar12 + 0xc) = fVar28;
            *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar25;
            *puVar15 = *puVar15 + 1;
            lVar12 = *(longlong *)(param_1 + 0x10);
            *(float **)(param_1 + 0x10) = (float *)(lVar12 + 0x14);
            *(float *)(lVar12 + 0x14) = fVar41;
            *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar42;
            lVar12 = *(longlong *)(param_1 + 0x10);
            *(float *)(lVar12 + 8) = fVar44;
            *(float *)(lVar12 + 0xc) = fVar28;
            *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar25;
            lVar12 = *(longlong *)(param_1 + 0x10);
            uVar10 = *puVar15 + 1;
            *puVar15 = uVar10;
            *(float **)(param_1 + 0x10) = (float *)(lVar12 + 0x14);
            *(float *)(lVar12 + 0x14) = fVar41 - fVar49 * fVar39;
            *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar42 - fVar37 * fVar39;
            lVar12 = *(longlong *)(param_1 + 0x10);
            *(float *)(lVar12 + 8) = fVar40;
            *(float *)(lVar12 + 0xc) = fVar28;
            *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar25;
            lVar12 = *(longlong *)(param_1 + 0x10);
            *puVar15 = *puVar15 + 1;
            *(float **)(param_1 + 0x10) = (float *)(lVar12 + 0x14);
            *(float *)(lVar12 + 0x14) = (fVar45 - fVar43) * fVar51 + fVar41;
            *(float *)(*(longlong *)(param_1 + 0x10) + 4) = (fVar48 - fVar38) * fVar51 + fVar42;
            lVar12 = *(longlong *)(param_1 + 0x10);
            *(float *)(lVar12 + 8) = local_16c;
            *(float *)(lVar12 + 0xc) = fVar28;
            *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar25;
            *puVar15 = *puVar15 + 1;
            sVar17 = sVar13 + 4;
            *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x14;
            *(short *)*plVar24 = sVar13;
            *(short *)(*plVar24 + 2) = sVar17;
            *(short *)(*plVar24 + 4) = sVar22;
            lVar12 = *plVar24;
            *plVar24 = lVar12 + 6;
            *(short *)(lVar12 + 6) = sVar13;
            *(short *)(*plVar24 + 2) = sVar22;
            *(short *)(*plVar24 + 4) = sVar13 + 1;
            sVar20 = sVar13 + 5;
          }
          else {
            sVar17 = sVar13 + 2;
            sVar22 = sVar13 + 5;
            **(float **)(param_1 + 0x10) = fVar41 - (fVar43 + fVar45) * fVar39;
            *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar42 - (fVar38 + fVar48) * fVar39;
            lVar12 = *(longlong *)(param_1 + 0x10);
            *(float *)(lVar12 + 8) = fVar40;
            *(float *)(lVar12 + 0xc) = fVar28;
            *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar25;
            lVar12 = *(longlong *)(param_1 + 0x10);
            *puVar15 = *puVar15 + 1;
            *(float **)(param_1 + 0x10) = (float *)(lVar12 + 0x14);
            *(float *)(lVar12 + 0x14) = fVar41;
            *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar42;
            lVar12 = *(longlong *)(param_1 + 0x10);
            *(float *)(lVar12 + 8) = fVar44;
            *(float *)(lVar12 + 0xc) = fVar28;
            *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar25;
            lVar12 = *(longlong *)(param_1 + 0x10);
            *(float **)(param_1 + 0x10) = (float *)(lVar12 + 0x14);
            uVar10 = *puVar15 + 1;
            *puVar15 = uVar10;
            *(float *)(lVar12 + 0x14) = fVar41 - (fVar45 - fVar43) * fVar39;
            *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar42 - (fVar48 - fVar38) * fVar39;
            lVar12 = *(longlong *)(param_1 + 0x10);
            *(float *)(lVar12 + 8) = fVar40;
            *(float *)(lVar12 + 0xc) = fVar28;
            *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar25;
            lVar12 = *(longlong *)(param_1 + 0x10);
            *puVar15 = *puVar15 + 1;
            *(float **)(param_1 + 0x10) = (float *)(lVar12 + 0x14);
            *(float *)(lVar12 + 0x14) = fVar49 * fVar51 + fVar41;
            *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar37 * fVar51 + fVar42;
            lVar12 = *(longlong *)(param_1 + 0x10);
            *(float *)(lVar12 + 8) = local_16c;
            *(float *)(lVar12 + 0xc) = fVar28;
            *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar25;
            *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x14;
            *puVar15 = *puVar15 + 1;
            *(short *)*plVar24 = sVar13;
            *(short *)(*plVar24 + 2) = sVar17;
            *(short *)(*plVar24 + 4) = sVar22;
            lVar12 = *plVar24;
            *plVar24 = lVar12 + 6;
            *(short *)(lVar12 + 6) = sVar13;
            *(short *)(*plVar24 + 2) = sVar22;
            *(short *)(*plVar24 + 4) = sVar13 + 1;
            sVar20 = sVar13 + 4;
          }
          sVar13 = sVar13 + 3;
          lVar12 = *plVar24;
          *plVar24 = lVar12 + 6;
          *(short *)(lVar12 + 6) = sVar13;
          *(short *)(*plVar24 + 2) = sVar22;
          *(short *)(*plVar24 + 4) = sVar17;
          lVar12 = *plVar24;
          *plVar24 = lVar12 + 6;
          *(short *)(lVar12 + 6) = sVar13;
          *(short *)(*plVar24 + 2) = sVar17;
          *(short *)(*plVar24 + 4) = sVar20;
          lVar12 = *plVar24;
          *plVar24 = lVar12 + 6;
          *(short *)(lVar12 + 6) = sVar13;
          *(short *)(*plVar24 + 2) = sVar20;
          uVar10 = uVar10 & 0xffff;
          *(short *)(*plVar24 + 4) = sVar22;
          *plVar24 = *plVar24 + 6;
        }
        iVar14 = iVar14 + 1;
        fVar38 = fVar31;
        fVar46 = fVar36;
        fVar43 = fVar35;
      } while (iVar14 < local_164);
    }
    else {
      do {
        uVar5 = *puVar15;
        lVar12 = (longlong)iVar14;
        auVar32 = ZEXT812(0xbf7ffd81);
        iVar14 = iVar14 + 1;
        fVar44 = pfVar6[lVar12 * 2];
        fVar35 = pfVar19[lVar12 * 2];
        fVar38 = param_2[lVar12 * 2];
        fVar41 = pfVar18[lVar12 * 2];
        fVar42 = fVar43 * fVar44 + fVar46 * fVar35;
        if (auVar32._0_4_ <= fVar42) {
          auVar32._4_8_ = auVar32._4_8_;
          auVar32._0_4_ = fVar42;
        }
        fVar31 = 1.0 / (auVar32._0_4_ + 1.0);
        fVar42 = 1000.0;
        if (fVar31 <= 1000.0) {
          fVar42 = fVar31;
        }
        fVar43 = (fVar43 + fVar44) * fVar42;
        fVar42 = (fVar46 + fVar35) * fVar42;
        **(float **)(param_1 + 0x10) = fVar38 - fVar43 * fVar39;
        *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar41 - fVar42 * fVar39;
        lVar12 = *(longlong *)(param_1 + 0x10);
        *(float *)(lVar12 + 8) = fVar40;
        *(float *)(lVar12 + 0xc) = fVar28;
        *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar25;
        *puVar15 = *puVar15 + 1;
        lVar12 = *(longlong *)(param_1 + 0x10);
        *(float **)(param_1 + 0x10) = (float *)(lVar12 + 0x14);
        *(float *)(lVar12 + 0x14) = fVar43 * fVar51 + fVar38;
        sVar13 = (short)uVar10;
        *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar42 * fVar51 + fVar41;
        lVar12 = *(longlong *)(param_1 + 0x10);
        *(float *)(lVar12 + 8) = local_16c;
        *(float *)(lVar12 + 0xc) = fVar28;
        *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar25;
        *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x14;
        *puVar15 = *puVar15 + 1;
        *(short *)*plVar24 = sVar13;
        *(short *)(*plVar24 + 2) = sVar13 + 2;
        *(short *)(*plVar24 + 4) = sVar13 + 3;
        lVar12 = *plVar24;
        *plVar24 = lVar12 + 6;
        *(short *)(lVar12 + 6) = sVar13;
        *(short *)(*plVar24 + 2) = sVar13 + 3;
        *(short *)(*plVar24 + 4) = sVar13 + 1;
        uVar10 = (uint)(ushort)uVar5;
        *plVar24 = *plVar24 + 6;
        fVar46 = fVar35;
        fVar43 = fVar44;
      } while (iVar14 < local_164);
    }
    if (uVar26 != 0) {
      lVar21 = *(longlong *)(param_1 + 10);
      iVar14 = param_1[0x20];
      lVar11 = (longlong)(int)(((longlong)pfVar7 - lVar11) / 0x14);
      puVar2 = (undefined8 *)(lVar21 + (ulonglong)(iVar14 + uVar10) * 0x14);
      uVar8 = puVar2[1];
      puVar3 = (undefined8 *)(lVar21 + lVar11 * 0x14);
      *puVar3 = *puVar2;
      puVar3[1] = uVar8;
      *(undefined4 *)(lVar21 + 0x10 + lVar11 * 0x14) =
           *(undefined4 *)(lVar21 + 0x10 + (ulonglong)(iVar14 + uVar10) * 0x14);
      lVar21 = *(longlong *)(param_1 + 10);
      uVar16 = (ulonglong)(param_1[0x20] + 1 + uVar10);
      puVar2 = (undefined8 *)(lVar21 + uVar16 * 0x14);
      uVar8 = puVar2[1];
      puVar3 = (undefined8 *)(lVar21 + 0x14 + lVar11 * 0x14);
      *puVar3 = *puVar2;
      puVar3[1] = uVar8;
      *(undefined4 *)(lVar21 + 0x24 + lVar11 * 0x14) =
           *(undefined4 *)(lVar21 + 0x10 + uVar16 * 0x14);
      goto LAB_140083aa1;
    }
  }
  local_f8 = pfVar1 + -2;
  local_118 = param_1 + 0xd;
  plVar24 = (longlong *)(param_1 + 0x12);
  fVar44 = pfVar1[-1];
  fVar35 = param_2[lVar21 * 2 + -2];
  fVar43 = param_2[lVar21 * 2 + -1];
  fVar38 = *local_f8;
  if ((uVar27 & 0x800) != 0) {
    fVar43 = fVar43 + param_5 * -fVar38 * 0.5;
    fVar35 = fVar35 + param_5 * fVar44 * 0.5;
  }
  fVar41 = fVar44 * fVar39;
  fVar39 = fVar38 * fVar39;
  fVar46 = fVar38 * fVar51;
  sVar13 = (short)uVar10;
  if ((uVar27 & 0x6000) == 0x6000) {
    fVar31 = -fVar38 * fVar47;
    iVar14 = *local_118;
    fVar42 = fVar43 - fVar31;
    fVar38 = fVar35 - fVar44 * fVar47;
    fVar35 = fVar44 * fVar47 + fVar35;
    fVar31 = fVar31 + fVar43;
    **(float **)(param_1 + 0x10) = fVar38 - fVar39;
    *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar42 - fVar41;
    lVar21 = *(longlong *)(param_1 + 0x10);
    *(float *)(lVar21 + 8) = fVar40;
    *(float *)(lVar21 + 0xc) = fVar28;
    *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar25;
    *local_118 = *local_118 + 1;
    lVar21 = *(longlong *)(param_1 + 0x10);
    *(float **)(param_1 + 0x10) = (float *)(lVar21 + 0x14);
    *(float *)(lVar21 + 0x14) = fVar46 + fVar38;
    *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar44 * fVar51 + fVar42;
    lVar21 = *(longlong *)(param_1 + 0x10);
    *(float *)(lVar21 + 8) = local_16c;
    *(float *)(lVar21 + 0xc) = fVar28;
    *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar25;
    *local_118 = *local_118 + 1;
    lVar21 = *(longlong *)(param_1 + 0x10);
    *(float **)(param_1 + 0x10) = (float *)(lVar21 + 0x14);
    *(float *)(lVar21 + 0x14) = fVar35 - fVar39;
    *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar31 - fVar41;
    lVar21 = *(longlong *)(param_1 + 0x10);
    *(float *)(lVar21 + 8) = fVar40;
    *(float *)(lVar21 + 0xc) = fVar28;
    *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar9;
    lVar21 = *(longlong *)(param_1 + 0x10);
    *local_118 = *local_118 + 1;
    *(float **)(param_1 + 0x10) = (float *)(lVar21 + 0x14);
    *(float *)(lVar21 + 0x14) = fVar46 + fVar35;
    *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar44 * fVar51 + fVar31;
    lVar21 = *(longlong *)(param_1 + 0x10);
    *(float *)(lVar21 + 8) = local_16c;
    *(float *)(lVar21 + 0xc) = fVar28;
    *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar9;
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x14;
    *local_118 = *local_118 + 1;
    *(short *)*plVar24 = sVar13;
    *(short *)(*plVar24 + 2) = sVar13 + 2;
    *(short *)(*plVar24 + 4) = sVar13 + 3;
    lVar21 = *plVar24;
    *plVar24 = lVar21 + 6;
    *(short *)(lVar21 + 6) = sVar13;
    *(short *)(*plVar24 + 2) = sVar13 + 3;
    sVar17 = (short)iVar14;
    *(short *)(*plVar24 + 4) = sVar13 + 1;
    lVar21 = *plVar24;
    *plVar24 = lVar21 + 6;
    *(short *)(lVar21 + 6) = sVar17;
    *(short *)(*plVar24 + 2) = sVar17 + 2;
    *(short *)(*plVar24 + 4) = sVar17 + 3;
    lVar21 = *plVar24;
    *plVar24 = lVar21 + 6;
    *(short *)(lVar21 + 6) = sVar17;
    *(short *)(*plVar24 + 2) = sVar17 + 3;
    *(short *)(*plVar24 + 4) = sVar17 + 1;
    *plVar24 = *plVar24 + 6;
  }
  else {
    **(float **)(param_1 + 0x10) = fVar35 - fVar39;
    *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar43 - fVar41;
    lVar21 = *(longlong *)(param_1 + 0x10);
    *(float *)(lVar21 + 8) = fVar40;
    *(float *)(lVar21 + 0xc) = fVar28;
    *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar25;
    *local_118 = *local_118 + 1;
    lVar21 = *(longlong *)(param_1 + 0x10);
    *(float **)(param_1 + 0x10) = (float *)(lVar21 + 0x14);
    *(float *)(lVar21 + 0x14) = fVar46 + fVar35;
    *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar44 * fVar51 + fVar43;
    lVar21 = *(longlong *)(param_1 + 0x10);
    *(float *)(lVar21 + 8) = local_16c;
    *(float *)(lVar21 + 0xc) = fVar28;
    *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar25;
    *local_118 = *local_118 + 1;
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x14;
    *(short *)*plVar24 = sVar13;
    *(short *)(*plVar24 + 2) = sVar13 + 2;
    *(short *)(*plVar24 + 4) = sVar13 + 3;
    lVar21 = *plVar24;
    *plVar24 = lVar21 + 6;
    *(short *)(lVar21 + 6) = sVar13;
    *(short *)(*plVar24 + 2) = sVar13 + 3;
    *(short *)(*plVar24 + 4) = sVar13 + 1;
    *plVar24 = *plVar24 + 6;
  }
LAB_140083aa1:
  iVar14 = param_1[8];
  iVar23 = param_1[4] - (int)(*(longlong *)(param_1 + 0x12) - *(longlong *)(param_1 + 6) >> 1);
  lVar21 = *(longlong *)(param_1 + 0x10);
  lVar11 = *(longlong *)(param_1 + 10);
  piVar4 = (int *)(*(longlong *)(param_1 + 2) + -0x20 + (longlong)*param_1 * 0x48);
  *piVar4 = *piVar4 - iVar23;
  param_1[8] = param_1[8] + ((int)((lVar21 - lVar11) / 0x14) - iVar14);
  param_1[4] = param_1[4] - iVar23;
  return;
}


