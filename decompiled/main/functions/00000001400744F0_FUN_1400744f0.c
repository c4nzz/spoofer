// FUN_1400744f0 @ 1400744f0  size=0xb23

void FUN_1400744f0(int *param_1,longlong param_2,int param_3,uint param_4,uint param_5)

{
  longlong lVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  undefined2 *puVar7;
  longlong lVar8;
  short sVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  ulonglong uVar13;
  short sVar14;
  uint uVar15;
  undefined2 uVar16;
  short sVar17;
  longlong lVar18;
  longlong lVar19;
  uint uVar20;
  short sVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  ulonglong uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auVar31 [12];
  undefined1 auVar32 [12];
  undefined1 in_XMM2 [16];
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  uint local_114;
  uint local_110;
  undefined8 *local_108;
  
  if ((2 < param_3) && ((param_4 & 0xff000000) != 0)) {
    uVar24 = param_1[0xc];
    uVar3 = **(undefined8 **)(param_1 + 0xe);
    if (((param_5 | uVar24) >> 0xc & 1) == 0) {
      FUN_14007fc60(param_1,(param_3 + -2) * 3,param_3);
      iVar6 = param_1[0xd];
      iVar23 = 0;
      if (param_3 < 4) goto LAB_140074f84;
      do {
        lVar19 = (longlong)iVar23;
        iVar23 = iVar23 + 4;
        **(undefined4 **)(param_1 + 0x10) = *(undefined4 *)(param_2 + lVar19 * 8);
        *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 4) =
             *(undefined4 *)(param_2 + 4 + lVar19 * 8);
        *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = uVar3;
        *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
        param_1[0xd] = param_1[0xd] + 1;
        lVar1 = *(longlong *)(param_1 + 0x10);
        *(undefined4 **)(param_1 + 0x10) = (undefined4 *)(lVar1 + 0x14);
        *(undefined4 *)(lVar1 + 0x14) = *(undefined4 *)(param_2 + 8 + lVar19 * 8);
        *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 4) =
             *(undefined4 *)(param_2 + 0xc + lVar19 * 8);
        *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = uVar3;
        *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
        param_1[0xd] = param_1[0xd] + 1;
        lVar1 = *(longlong *)(param_1 + 0x10);
        *(undefined4 **)(param_1 + 0x10) = (undefined4 *)(lVar1 + 0x14);
        *(undefined4 *)(lVar1 + 0x14) = *(undefined4 *)(param_2 + 0x10 + lVar19 * 8);
        *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 4) =
             *(undefined4 *)(param_2 + 0x14 + lVar19 * 8);
        *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = uVar3;
        *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
        param_1[0xd] = param_1[0xd] + 1;
        lVar1 = *(longlong *)(param_1 + 0x10);
        *(undefined4 **)(param_1 + 0x10) = (undefined4 *)(lVar1 + 0x14);
        *(undefined4 *)(lVar1 + 0x14) = *(undefined4 *)(param_2 + 0x18 + lVar19 * 8);
        *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 4) =
             *(undefined4 *)(param_2 + 0x1c + lVar19 * 8);
        *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = uVar3;
        *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
        *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x14;
        param_1[0xd] = param_1[0xd] + 1;
      } while (iVar23 < param_3 + -3);
      for (; iVar23 < param_3; iVar23 = iVar23 + 1) {
LAB_140074f84:
        **(undefined4 **)(param_1 + 0x10) = *(undefined4 *)(param_2 + (longlong)iVar23 * 8);
        *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 4) =
             *(undefined4 *)(param_2 + 4 + (longlong)iVar23 * 8);
        *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = uVar3;
        *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
        *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x14;
        param_1[0xd] = param_1[0xd] + 1;
      }
      iVar23 = 2;
      do {
        sVar9 = (short)iVar23 + (short)iVar6;
        iVar23 = iVar23 + 1;
        **(short **)(param_1 + 0x12) = (short)iVar6;
        *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar9 + -1;
        *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar9;
        *(longlong *)(param_1 + 0x12) = *(longlong *)(param_1 + 0x12) + 6;
      } while (iVar23 < param_3);
    }
    else {
      iVar23 = param_3 * 9;
      uVar10 = param_4 & 0xffffff;
      iVar6 = param_3 * 2 + 2;
      fVar41 = (float)param_1[0x38] * 0.5;
      FUN_14007fc60(param_1,iVar23,iVar6);
      lVar19 = *(longlong *)(param_1 + 0x10);
      puVar7 = *(undefined2 **)(param_1 + 0x12);
      FUN_140086340(*(longlong *)(param_1 + 0xe) + 0x50,param_3 * 2);
      local_110 = param_3 - 1;
      uVar20 = 0;
      lVar8 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x58);
      lVar1 = lVar8 + (longlong)param_3 * 8;
      uVar25 = uVar20;
      uVar11 = local_110;
      if (param_3 < 4) goto LAB_140074801;
      uVar15 = uVar20;
      do {
        lVar18 = (longlong)(int)uVar11;
        lVar12 = (longlong)(int)uVar15;
        fVar35 = *(float *)(param_2 + lVar12 * 8) - *(float *)(param_2 + lVar18 * 8);
        fVar36 = *(float *)(param_2 + 4 + lVar12 * 8) - *(float *)(param_2 + 4 + lVar18 * 8);
        fVar33 = fVar36 * fVar36 + fVar35 * fVar35;
        if (0.0 < fVar33) {
          in_XMM2 = rsqrtss(in_XMM2,ZEXT416((uint)fVar33));
          fVar28 = in_XMM2._0_4_;
          fVar28 = (1.5 - fVar33 * 0.5 * fVar28 * fVar28) * fVar28;
          fVar35 = fVar35 * fVar28;
          fVar36 = fVar36 * fVar28;
        }
        *(float *)(lVar8 + lVar18 * 8) = fVar36;
        *(float *)(lVar8 + 4 + lVar18 * 8) = -fVar35;
        *(float *)(lVar1 + lVar18 * 4) = fVar33;
        fVar36 = *(float *)(param_2 + 8 + lVar12 * 8) - *(float *)(param_2 + lVar12 * 8);
        fVar35 = *(float *)(param_2 + 0xc + lVar12 * 8) - *(float *)(param_2 + 4 + lVar12 * 8);
        fVar33 = fVar35 * fVar35 + fVar36 * fVar36;
        if (0.0 < fVar33) {
          in_XMM2 = rsqrtss(in_XMM2,ZEXT416((uint)fVar33));
          fVar28 = in_XMM2._0_4_;
          fVar28 = (1.5 - fVar33 * 0.5 * fVar28 * fVar28) * fVar28;
          fVar36 = fVar36 * fVar28;
          fVar35 = fVar35 * fVar28;
        }
        *(float *)(lVar8 + lVar12 * 8) = fVar35;
        *(float *)(lVar8 + 4 + lVar12 * 8) = -fVar36;
        *(float *)(lVar1 + lVar12 * 4) = fVar33;
        fVar35 = *(float *)(param_2 + 0x10 + lVar12 * 8) - *(float *)(param_2 + 8 + lVar12 * 8);
        fVar36 = *(float *)(param_2 + 0x14 + lVar12 * 8) - *(float *)(param_2 + 0xc + lVar12 * 8);
        fVar33 = fVar36 * fVar36 + fVar35 * fVar35;
        if (0.0 < fVar33) {
          in_XMM2 = rsqrtss(in_XMM2,ZEXT416((uint)fVar33));
          fVar28 = in_XMM2._0_4_;
          fVar28 = (1.5 - fVar33 * 0.5 * fVar28 * fVar28) * fVar28;
          fVar35 = fVar35 * fVar28;
          fVar36 = fVar36 * fVar28;
        }
        *(float *)(lVar8 + 8 + lVar12 * 8) = fVar36;
        *(float *)(lVar8 + 0xc + lVar12 * 8) = -fVar35;
        *(float *)(lVar1 + 4 + lVar12 * 4) = fVar33;
        fVar35 = *(float *)(param_2 + 0x18 + lVar12 * 8) - *(float *)(param_2 + 0x10 + lVar12 * 8);
        fVar36 = *(float *)(param_2 + 0x1c + lVar12 * 8) - *(float *)(param_2 + 0x14 + lVar12 * 8);
        fVar33 = fVar36 * fVar36 + fVar35 * fVar35;
        if (0.0 < fVar33) {
          in_XMM2 = rsqrtss(in_XMM2,ZEXT416((uint)fVar33));
          fVar28 = in_XMM2._0_4_;
          fVar28 = (1.5 - fVar33 * 0.5 * fVar28 * fVar28) * fVar28;
          fVar35 = fVar35 * fVar28;
          fVar36 = fVar36 * fVar28;
        }
        *(float *)(lVar8 + 0x10 + lVar12 * 8) = fVar36;
        *(float *)(lVar8 + 0x14 + lVar12 * 8) = -fVar35;
        *(float *)(lVar1 + 8 + lVar12 * 4) = fVar33;
        uVar11 = uVar15 + 3;
        uVar15 = uVar15 + 4;
      } while ((int)uVar15 < param_3 + -3);
      while (uVar25 = uVar15, (int)uVar25 < param_3) {
LAB_140074801:
        lVar12 = (longlong)(int)uVar11;
        fVar35 = *(float *)(param_2 + (longlong)(int)uVar25 * 8) - *(float *)(param_2 + lVar12 * 8);
        fVar36 = *(float *)(param_2 + 4 + (longlong)(int)uVar25 * 8) -
                 *(float *)(param_2 + 4 + lVar12 * 8);
        fVar33 = fVar36 * fVar36 + fVar35 * fVar35;
        if (0.0 < fVar33) {
          in_XMM2 = rsqrtss(in_XMM2,ZEXT416((uint)fVar33));
          fVar28 = in_XMM2._0_4_;
          fVar28 = (1.5 - fVar33 * 0.5 * fVar28 * fVar28) * fVar28;
          fVar35 = fVar35 * fVar28;
          fVar36 = fVar36 * fVar28;
        }
        *(float *)(lVar8 + lVar12 * 8) = fVar36;
        *(float *)(lVar8 + 4 + lVar12 * 8) = -fVar35;
        *(float *)(lVar1 + lVar12 * 4) = fVar33;
        uVar11 = uVar25;
        uVar15 = uVar25 + 1;
      }
      local_108 = *(undefined8 **)(param_1 + 0x10);
      iVar22 = param_1[0xd];
      uVar27 = 0;
      *(longlong *)(param_1 + 0x10) = (longlong)local_108 + (longlong)param_3 * 0x14;
      param_1[0xd] = iVar22 + param_3;
      sVar9 = (short)iVar22;
      if (((param_5 | uVar24) & 0x400) == 0) {
        local_114 = 0;
        uVar24 = uVar20;
        do {
          uVar11 = uVar24;
          uVar13 = (ulonglong)uVar11;
          uVar4 = *(undefined8 *)(lVar8 + uVar13 * 8);
          fVar35 = (float)uVar4;
          fVar36 = (float)((ulonglong)uVar4 >> 0x20);
          uVar4 = *(undefined8 *)(lVar8 + (longlong)(int)local_110 * 8);
          fVar39 = (float)uVar4;
          fVar40 = (float)((ulonglong)uVar4 >> 0x20);
          uVar4 = *(undefined8 *)(param_2 + uVar13 * 8);
          fVar37 = (float)uVar4;
          fVar38 = (float)((ulonglong)uVar4 >> 0x20);
          fVar28 = fVar36 * fVar40 + fVar35 * fVar39;
          fVar33 = -0.9999619;
          if (-0.9999619 <= fVar28) {
            fVar33 = fVar28;
          }
          auVar32 = ZEXT812(0x447a0000);
          fVar33 = 1.0 / (fVar33 + 1.0);
          if (fVar33 <= auVar32._0_4_) {
            auVar32._4_8_ = auVar32._4_8_;
            auVar32._0_4_ = fVar33;
          }
          fVar33 = (fVar35 + fVar39) * auVar32._0_4_;
          fVar28 = (fVar36 + fVar40) * auVar32._0_4_;
          fVar30 = fVar28 * fVar28 + fVar33 * fVar33;
          if (fVar30 > 16.0) {
            fVar29 = *(float *)(lVar1 + (longlong)(int)local_110 * 4);
            fVar34 = *(float *)(lVar1 + uVar13 * 4);
            if (fVar29 <= fVar34) {
              fVar29 = fVar34;
            }
            fVar34 = fVar41 * fVar41 * fVar30;
            if (fVar29 < fVar34) {
              fVar29 = fVar29 / fVar34;
              if (fVar29 < 0.0) {
                fVar29 = FUN_1400c0810(fVar29);
                uVar27 = (ulonglong)local_114;
                fVar33 = fVar29 * fVar33;
                fVar28 = fVar29 * fVar28;
              }
              else {
                fVar33 = SQRT(fVar29) * fVar33;
                fVar28 = SQRT(fVar29) * fVar28;
              }
            }
          }
          local_108[1] = uVar3;
          *(uint *)(local_108 + 2) = param_4;
          sVar14 = (short)local_110 + sVar9;
          sVar21 = (short)uVar11 + sVar9;
          *local_108 = CONCAT44(fVar38 - fVar28 * fVar41,fVar37 - fVar33 * fVar41);
          local_108 = (undefined8 *)((longlong)local_108 + 0x14);
          uVar24 = param_1[0xd];
          uVar16 = (undefined2)uVar20;
          sVar17 = (short)uVar24;
          if ((fVar30 <= 16.0) || (1 < (int)uVar27)) {
            **(float **)(param_1 + 0x10) = fVar37 + fVar33 * fVar41;
            *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar38 + fVar28 * fVar41;
            *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = uVar3;
            *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar10;
            *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x14;
            param_1[0xd] = param_1[0xd] + 1;
            **(undefined2 **)(param_1 + 0x12) = uVar16;
            *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar17;
            *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar21;
            lVar12 = *(longlong *)(param_1 + 0x12);
            *(undefined2 **)(param_1 + 0x12) = (undefined2 *)(lVar12 + 6);
            *(undefined2 *)(lVar12 + 6) = uVar16;
            *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar21;
            *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar14;
            *(longlong *)(param_1 + 0x12) = *(longlong *)(param_1 + 0x12) + 6;
            uVar20 = uVar24;
          }
          else {
            local_114 = (int)uVar27 + 1;
            uVar27 = (ulonglong)local_114;
            **(float **)(param_1 + 0x10) = fVar39 * fVar41 + fVar37;
            *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar40 * fVar41 + fVar38;
            *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = uVar3;
            *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar10;
            lVar12 = *(longlong *)(param_1 + 0x10);
            param_1[0xd] = param_1[0xd] + 1;
            *(float **)(param_1 + 0x10) = (float *)(lVar12 + 0x14);
            *(float *)(lVar12 + 0x14) = fVar35 * fVar41 + fVar37;
            *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar36 * fVar41 + fVar38;
            *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = uVar3;
            *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar10;
            *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x14;
            param_1[0xd] = param_1[0xd] + 1;
            **(undefined2 **)(param_1 + 0x12) = uVar16;
            *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar17;
            *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar21;
            lVar12 = *(longlong *)(param_1 + 0x12);
            *(undefined2 **)(param_1 + 0x12) = (undefined2 *)(lVar12 + 6);
            *(undefined2 *)(lVar12 + 6) = uVar16;
            *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar21;
            *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar14;
            lVar12 = *(longlong *)(param_1 + 0x12);
            *(short **)(param_1 + 0x12) = (short *)(lVar12 + 6);
            *(short *)(lVar12 + 6) = sVar17;
            *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar17 + 1;
            *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar21;
            *(longlong *)(param_1 + 0x12) = *(longlong *)(param_1 + 0x12) + 6;
            uVar20 = uVar24 + 1;
          }
          uVar16 = (undefined2)uVar20;
          uVar24 = uVar11 + 1;
          local_110 = uVar11;
        } while ((int)(uVar11 + 1) < param_3);
      }
      else {
        do {
          uVar24 = (uint)uVar27;
          uVar4 = *(undefined8 *)(lVar8 + uVar27 * 8);
          uVar5 = *(undefined8 *)(lVar8 + (longlong)(int)local_110 * 8);
          fVar35 = (float)uVar5;
          fVar36 = (float)((ulonglong)uVar5 >> 0x20);
          fVar37 = (float)uVar4;
          uVar5 = *(undefined8 *)(param_2 + uVar27 * 8);
          fVar39 = (float)uVar5;
          fVar40 = (float)((ulonglong)uVar5 >> 0x20);
          fVar38 = (float)((ulonglong)uVar4 >> 0x20);
          local_108[1] = uVar3;
          *(uint *)(local_108 + 2) = param_4;
          fVar28 = fVar38 * fVar36 + fVar37 * fVar35;
          fVar33 = -0.9999619;
          if (-0.9999619 <= fVar28) {
            fVar33 = fVar28;
          }
          auVar31 = ZEXT812(0x447a0000);
          fVar33 = 1.0 / (fVar33 + 1.0);
          if (fVar33 <= auVar31._0_4_) {
            auVar31._4_8_ = auVar31._4_8_;
            auVar31._0_4_ = fVar33;
          }
          fVar33 = (fVar37 + fVar35) * auVar31._0_4_ * fVar41;
          fVar35 = (fVar38 + fVar36) * auVar31._0_4_ * fVar41;
          *local_108 = CONCAT44(fVar40 - fVar35,fVar39 - fVar33);
          local_108 = (undefined8 *)((longlong)local_108 + 0x14);
          uVar11 = param_1[0xd];
          **(float **)(param_1 + 0x10) = fVar39 + fVar33;
          *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar40 + fVar35;
          *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = uVar3;
          *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = uVar10;
          sVar14 = sVar9 + (short)uVar27;
          *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x14;
          param_1[0xd] = param_1[0xd] + 1;
          **(undefined2 **)(param_1 + 0x12) = (short)uVar20;
          uVar16 = (undefined2)uVar11;
          *(undefined2 *)(*(longlong *)(param_1 + 0x12) + 2) = uVar16;
          *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar14;
          lVar1 = *(longlong *)(param_1 + 0x12);
          *(undefined2 **)(param_1 + 0x12) = (undefined2 *)(lVar1 + 6);
          *(undefined2 *)(lVar1 + 6) = (short)uVar20;
          *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar14;
          uVar25 = uVar24 + 1;
          uVar27 = (ulonglong)uVar25;
          *(short *)(*(longlong *)(param_1 + 0x12) + 4) = (short)local_110 + sVar9;
          *(longlong *)(param_1 + 0x12) = *(longlong *)(param_1 + 0x12) + 6;
          uVar20 = uVar11;
          local_110 = uVar24;
        } while ((int)uVar25 < param_3);
      }
      iVar22 = 2;
      *puVar7 = uVar16;
      puVar7[3] = uVar16;
      do {
        sVar14 = (short)iVar22 + sVar9;
        iVar22 = iVar22 + 1;
        **(short **)(param_1 + 0x12) = sVar9;
        *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar14 + -1;
        *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar14;
        lVar1 = *(longlong *)(param_1 + 0x12);
        *(longlong *)(param_1 + 0x12) = lVar1 + 6;
      } while (iVar22 < param_3);
      iVar22 = (int)((*(longlong *)(param_1 + 0x10) - lVar19) / 0x14);
      iVar26 = (int)((lVar1 + 6) - (longlong)puVar7 >> 1);
      if ((iVar26 < iVar23) || (iVar22 < iVar6)) {
        iVar23 = iVar23 - iVar26;
        piVar2 = (int *)(*(longlong *)(param_1 + 2) + -0x20 + (longlong)*param_1 * 0x48);
        *piVar2 = *piVar2 - iVar23;
        param_1[8] = param_1[8] + (iVar22 - iVar6);
        param_1[4] = param_1[4] - iVar23;
      }
    }
  }
  return;
}


