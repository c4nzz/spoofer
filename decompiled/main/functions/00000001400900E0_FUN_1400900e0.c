// FUN_1400900e0 @ 1400900e0  size=0x85d

void FUN_1400900e0(longlong param_1)

{
  ulonglong *puVar1;
  uint *puVar2;
  uint *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  short sVar8;
  short sVar9;
  ushort uVar10;
  longlong lVar11;
  longlong lVar12;
  float *pfVar13;
  ulonglong *puVar14;
  byte bVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  longlong lVar27;
  uint uVar28;
  int iVar29;
  undefined8 *puVar30;
  longlong lVar31;
  longlong lVar32;
  byte bVar33;
  uint uVar34;
  ulonglong uVar35;
  undefined4 *puVar36;
  int iVar37;
  ulonglong *puVar38;
  int iVar39;
  float fVar40;
  int iVar41;
  uint *puVar42;
  uint uVar43;
  undefined4 *puVar44;
  undefined4 *puVar45;
  uint uVar46;
  int iVar47;
  uint uVar48;
  ulonglong *puVar49;
  uint uVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float local_138 [6];
  ulonglong local_120 [3];
  undefined4 local_108;
  longlong local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined4 local_e8;
  longlong local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined4 local_c8;
  longlong local_c0;
  longlong local_b8;
  
  lVar27 = DAT_14014c000;
  sVar8 = *(short *)(param_1 + 0x22a);
  sVar9 = *(short *)(param_1 + 0x226);
  lVar11 = *(longlong *)(param_1 + 0x1a0);
  local_138[0] = 0.0;
  local_138[1] = 0.0;
  local_138[2] = 0.0;
  local_138[3] = 0.0;
  local_138[4] = 0.0;
  local_120[0] = 0;
  local_120[1] = 0;
  local_120[2] = 0;
  iVar47 = *(int *)(param_1 + 0x6c) * 2 + 0x23 >> 5;
  local_108 = 0;
  local_100 = 0;
  local_f8 = 0;
  uStack_f0 = 0;
  local_e8 = 0;
  iVar37 = iVar47 * 0x14;
  local_e0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  if (*(int *)(DAT_14014c000 + 0x2ac4) < iVar37) {
    puVar30 = (undefined8 *)FUN_140061180((longlong)iVar37);
    if (*(undefined8 **)(lVar27 + 0x2ac8) != (undefined8 *)0x0) {
      FUN_1400d9b40(puVar30,*(undefined8 **)(lVar27 + 0x2ac8),(longlong)*(int *)(lVar27 + 0x2ac0));
      FUN_1400611d0(*(longlong *)(lVar27 + 0x2ac8));
    }
    *(undefined8 **)(lVar27 + 0x2ac8) = puVar30;
    *(int *)(lVar27 + 0x2ac4) = iVar37;
  }
  FUN_1400da1f0(*(undefined1 (**) [32])(lVar27 + 0x2ac8),0,(longlong)iVar37);
  local_120[0] = *(ulonglong *)(lVar27 + 0x2ac8);
  local_100 = (longlong)(iVar47 * 4) + *(longlong *)(lVar27 + 0x2ac8);
  local_e0 = (longlong)(iVar47 * 8) + *(longlong *)(lVar27 + 0x2ac8);
  uVar46 = 0;
  local_c0 = (longlong)(iVar47 * 0xc) + *(longlong *)(lVar27 + 0x2ac8);
  if (0 < *(int *)(param_1 + 0x6c)) {
    uVar48 = 0;
    uVar50 = 2;
    local_b8 = *(longlong *)(lVar27 + 0x2ac8);
    do {
      if ((*(uint *)(*(longlong *)(param_1 + 0x58) + ((longlong)(int)uVar46 >> 5) * 4) >>
           (uVar46 & 0x1f) & 1) != 0) {
        uVar43 = 0;
        puVar42 = (uint *)(*(longlong *)(param_1 + 0x18) + (longlong)(int)uVar46 * 0x78);
        do {
          lVar31 = 0x66;
          if (uVar43 != 0) {
            lVar31 = 0x68;
          }
          lVar32 = *(longlong *)(lVar11 + 0x10);
          uVar10 = *(ushort *)(lVar31 + (longlong)puVar42);
          lVar31 = (ulonglong)uVar10 * 0x20;
          iVar37 = *(int *)(lVar31 + lVar32);
          if (0 < iVar37) {
            lVar12 = *(longlong *)(lVar31 + 8 + lVar32);
            if ((*(int *)(lVar12 + 0x28 + ((longlong)iVar37 + -1) * 0x48) == 0) &&
               (*(longlong *)(lVar12 + 0x30 + ((longlong)iVar37 + -1) * 0x48) == 0)) {
              iVar37 = iVar37 + -1;
              *(int *)(lVar31 + lVar32) = iVar37;
            }
            if (iVar37 == 1) {
              if ((*puVar42 & 0x100) == 0) {
                if (sVar9 < 1) {
                  fVar51 = (float)puVar42[0x13];
                  if ((float)puVar42[0x13] <= (float)puVar42[0x14]) {
                    fVar51 = (float)puVar42[0x14];
                  }
                }
                else if (uVar43 == 0) {
                  fVar51 = (float)puVar42[0x12];
                  if ((float)puVar42[0x12] <= (float)puVar42[0x14]) {
                    fVar51 = (float)puVar42[0x14];
                  }
                }
                else {
                  fVar51 = (float)puVar42[0x13];
                }
                if ((float)puVar42[0xb] <= fVar51 && fVar51 != (float)puVar42[0xb])
                goto LAB_140090421;
              }
              if ((sVar8 < 1) || ((int)*(short *)(param_1 + 0x22a) <= (int)uVar46)) {
                uVar34 = 1;
              }
              else {
                uVar34 = 0;
              }
              if ((sVar9 < 1) || (uVar43 != 0)) {
                uVar28 = 2;
              }
              else {
                uVar28 = 0;
              }
              uVar35 = (ulonglong)(uVar28 | uVar34);
              if (local_138[uVar35 * 8 + 4] == 0.0) {
                local_138[uVar35 * 8] = 3.4028235e+38;
                local_138[uVar35 * 8 + 1] = 3.4028235e+38;
                local_138[uVar35 * 8 + 2] = -3.4028235e+38;
                local_138[uVar35 * 8 + 3] = -3.4028235e+38;
              }
              *(uint *)(local_120[uVar35 * 4] + (ulonglong)(uVar10 >> 5) * 4) =
                   *(uint *)(local_120[uVar35 * 4] + (ulonglong)(uVar10 >> 5) * 4) |
                   1 << (uVar10 & 0x1f);
              local_138[uVar35 * 8 + 4] = (float)((int)local_138[uVar35 * 8 + 4] + 1);
              pfVar13 = *(float **)(lVar31 + 8 + lVar32);
              fVar51 = pfVar13[1];
              fVar4 = pfVar13[2];
              fVar5 = pfVar13[3];
              if (*pfVar13 < local_138[uVar35 * 8]) {
                local_138[uVar35 * 8] = *pfVar13;
              }
              if (fVar51 < local_138[uVar35 * 8 + 1]) {
                local_138[uVar35 * 8 + 1] = fVar51;
              }
              if (local_138[uVar35 * 8 + 2] <= fVar4 && fVar4 != local_138[uVar35 * 8 + 2]) {
                local_138[uVar35 * 8 + 2] = fVar4;
              }
              if (local_138[uVar35 * 8 + 3] <= fVar5 && fVar5 != local_138[uVar35 * 8 + 3]) {
                local_138[uVar35 * 8 + 3] = fVar5;
              }
              uVar48 = uVar48 | 1 << (uVar28 | uVar34);
            }
          }
LAB_140090421:
          uVar43 = uVar43 + 1;
        } while (uVar43 < (0 < sVar9) + 1);
        *(undefined2 *)(puVar42 + 0x19) = 0xffff;
      }
      uVar46 = uVar46 + 1;
    } while ((int)uVar46 < *(int *)(param_1 + 0x6c));
    if (uVar48 != 0) {
      iVar41 = *(int *)(lVar11 + 4) + -2;
      iVar37 = *(int *)(lVar27 + 0x2384);
      puVar38 = (ulonglong *)((iVar47 << 4) + local_b8);
      if (iVar37 < iVar41) {
        if (iVar37 == 0) {
          iVar29 = 8;
        }
        else {
          iVar29 = iVar37 / 2 + iVar37;
        }
        iVar39 = iVar41;
        if (iVar41 < iVar29) {
          iVar39 = iVar29;
        }
        if (iVar37 < iVar39) {
          puVar30 = (undefined8 *)FUN_140061180((longlong)iVar39 << 5);
          if (*(undefined8 **)(lVar27 + 0x2388) != (undefined8 *)0x0) {
            FUN_1400d9b40(puVar30,*(undefined8 **)(lVar27 + 0x2388),
                          (longlong)*(int *)(lVar27 + 0x2380) << 5);
            FUN_1400611d0(*(longlong *)(lVar27 + 0x2388));
          }
          *(undefined8 **)(lVar27 + 0x2388) = puVar30;
          *(int *)(lVar27 + 0x2384) = iVar39;
        }
      }
      *(int *)(lVar27 + 0x2380) = iVar41;
      puVar45 = *(undefined4 **)(lVar27 + 0x2388);
      iVar37 = *(int *)(lVar11 + 4) + -1;
      if (1 < iVar37) {
        do {
          lVar31 = (longlong)(int)uVar50;
          bVar33 = 0x1f;
          if (iVar37 <= (int)(uVar50 | 0x1f)) {
            bVar33 = (byte)iVar37 & 0x1f;
          }
          bVar15 = (byte)uVar50;
          uVar50 = uVar50 + 0x20 & 0xffffffe0;
          puVar42 = (uint *)((longlong)puVar38 + (lVar31 >> 5) * 4);
          *puVar42 = *puVar42 | (int)(1L << bVar33 + 1) - 1U & -(int)(1L << (bVar15 & 0x1f));
        } while ((int)uVar50 <= iVar37);
      }
      uVar35 = (ulonglong)(*(ushort *)(param_1 + 0x232) >> 5);
      *(uint *)((longlong)puVar38 + uVar35 * 4) =
           *(uint *)((longlong)puVar38 + uVar35 * 4) & ~(1 << (*(ushort *)(param_1 + 0x232) & 0x1f))
      ;
      fVar51 = *(float *)(param_1 + 0x160);
      fVar4 = *(float *)(param_1 + 0x164);
      fVar5 = *(float *)(param_1 + 0x168);
      fVar6 = *(float *)(param_1 + 0x16c);
      iVar37 = *(int *)(lVar11 + 4) - ((0 < sVar9) + 2);
      uVar46 = 0;
LAB_1400905f0:
      do {
        lVar31 = (longlong)(int)uVar46;
        fVar40 = local_138[lVar31 * 8 + 4];
        if (fVar40 != 0.0) {
          fVar53 = local_138[lVar31 * 8];
          fVar55 = local_138[lVar31 * 8 + 1];
          fVar54 = local_138[lVar31 * 8 + 2];
          fVar52 = local_138[lVar31 * 8 + 3];
          if ((((uVar46 & 1) == 0) || (sVar8 < 1)) && (fVar51 <= fVar53)) {
            fVar53 = fVar51;
          }
          if ((((uVar46 & 2) == 0) || (sVar9 < 1)) && (fVar4 <= fVar55)) {
            fVar55 = fVar4;
          }
          if (((uVar46 & 1) != 0) && (fVar54 <= fVar5)) {
            fVar54 = fVar5;
          }
          if ((((uVar46 & 2) != 0) && ((*(uint *)(param_1 + 4) & 0x20000) == 0)) &&
             (fVar52 <= fVar6)) {
            fVar52 = fVar6;
          }
          iVar37 = iVar37 - (int)fVar40;
          uVar48 = iVar47 * 4 >> 2;
          if (0 < (int)uVar48) {
            iVar41 = 0;
            if (1 < uVar48) {
              puVar49 = local_120 + lVar31 * 4;
              puVar1 = (ulonglong *)((longlong)puVar38 + (longlong)(int)(uVar48 - 1) * 4);
              puVar14 = (ulonglong *)*puVar49;
              if ((((ulonglong *)((longlong)puVar14 + (longlong)(int)(uVar48 - 1) * 4) < puVar38) ||
                  (puVar1 < puVar14)) && ((puVar49 < puVar38 || (puVar1 < puVar49)))) {
                if (uVar48 < 0x10) {
LAB_14009074e:
                  uVar35 = *puVar49;
                  uVar50 = uVar48 & 0x80000001;
                  if ((int)uVar50 < 0) {
                    uVar50 = (uVar50 - 1 | 0xfffffffe) + 1;
                  }
                  do {
                    lVar32 = (longlong)iVar41;
                    iVar41 = iVar41 + 2;
                    puVar42 = (uint *)((longlong)puVar38 + lVar32 * 4);
                    uVar43 = puVar42[1];
                    uVar7 = *(undefined8 *)(uVar35 + lVar32 * 4);
                    puVar2 = (uint *)((longlong)puVar38 + lVar32 * 4);
                    *puVar2 = ~(uint)uVar7 & *puVar42;
                    puVar2[1] = ~(uint)((ulonglong)uVar7 >> 0x20) & uVar43;
                  } while (iVar41 < (int)(uVar48 - uVar50));
                }
                else {
                  uVar50 = uVar48 & 0x8000000f;
                  if ((int)uVar50 < 0) {
                    uVar50 = (uVar50 - 1 | 0xfffffff0) + 1;
                  }
                  do {
                    lVar32 = (longlong)iVar41;
                    iVar41 = iVar41 + 0x10;
                    puVar42 = (uint *)((longlong)puVar38 + lVar32 * 4);
                    uVar43 = puVar42[1];
                    uVar34 = puVar42[2];
                    uVar28 = puVar42[3];
                    puVar2 = (uint *)((longlong)puVar14 + lVar32 * 4);
                    uVar16 = puVar2[1];
                    uVar17 = puVar2[2];
                    uVar18 = puVar2[3];
                    puVar3 = (uint *)((longlong)puVar14 + lVar32 * 4 + 0x10);
                    uVar19 = *puVar3;
                    uVar20 = puVar3[1];
                    uVar21 = puVar3[2];
                    uVar22 = puVar3[3];
                    puVar3 = (uint *)((longlong)puVar38 + lVar32 * 4);
                    *puVar3 = ~*puVar2 & *puVar42;
                    puVar3[1] = ~uVar16 & uVar43;
                    puVar3[2] = ~uVar17 & uVar34;
                    puVar3[3] = ~uVar18 & uVar28;
                    puVar42 = (uint *)((longlong)puVar38 + lVar32 * 4 + 0x10);
                    uVar43 = puVar42[1];
                    uVar34 = puVar42[2];
                    uVar28 = puVar42[3];
                    puVar2 = (uint *)((longlong)puVar14 + lVar32 * 4 + 0x20);
                    uVar16 = *puVar2;
                    uVar17 = puVar2[1];
                    uVar18 = puVar2[2];
                    uVar23 = puVar2[3];
                    puVar2 = (uint *)((longlong)puVar38 + lVar32 * 4 + 0x10);
                    *puVar2 = ~uVar19 & *puVar42;
                    puVar2[1] = ~uVar20 & uVar43;
                    puVar2[2] = ~uVar21 & uVar34;
                    puVar2[3] = ~uVar22 & uVar28;
                    puVar42 = (uint *)((longlong)puVar38 + lVar32 * 4 + 0x20);
                    uVar43 = puVar42[1];
                    uVar34 = puVar42[2];
                    uVar28 = puVar42[3];
                    puVar2 = (uint *)((longlong)puVar14 + lVar32 * 4 + 0x30);
                    uVar19 = *puVar2;
                    uVar20 = puVar2[1];
                    uVar21 = puVar2[2];
                    uVar22 = puVar2[3];
                    puVar2 = (uint *)((longlong)puVar38 + lVar32 * 4 + 0x20);
                    *puVar2 = ~uVar16 & *puVar42;
                    puVar2[1] = ~uVar17 & uVar43;
                    puVar2[2] = ~uVar18 & uVar34;
                    puVar2[3] = ~uVar23 & uVar28;
                    puVar42 = (uint *)((longlong)puVar38 + lVar32 * 4 + 0x30);
                    uVar43 = puVar42[1];
                    uVar34 = puVar42[2];
                    uVar28 = puVar42[3];
                    puVar2 = (uint *)((longlong)puVar38 + lVar32 * 4 + 0x30);
                    *puVar2 = ~uVar19 & *puVar42;
                    puVar2[1] = ~uVar20 & uVar43;
                    puVar2[2] = ~uVar21 & uVar34;
                    puVar2[3] = ~uVar22 & uVar28;
                  } while (iVar41 < (int)(uVar48 - uVar50));
                  if (1 < uVar48 % 0x10) goto LAB_14009074e;
                }
                if ((int)uVar48 <= iVar41) goto LAB_1400907b8;
              }
            }
            do {
              lVar32 = (longlong)iVar41;
              iVar41 = iVar41 + 1;
              puVar42 = (uint *)((longlong)puVar38 + lVar32 * 4);
              *puVar42 = *puVar42 & ~*(uint *)(local_120[lVar31 * 4] + lVar32 * 4);
            } while (iVar41 < (int)uVar48);
          }
LAB_1400907b8:
          uVar48 = 0;
          puVar44 = puVar45;
          if (0 < *(int *)(lVar11 + 4)) {
            do {
              puVar45 = puVar44;
              if (fVar40 == 0.0) break;
              lVar32 = (longlong)(int)uVar48 >> 5;
              uVar50 = *(uint *)(local_120[lVar31 * 4] + lVar32 * 4);
              if ((uVar50 >> (uVar48 & 0x1f) & 1) != 0) {
                *(uint *)(local_120[lVar31 * 4] + lVar32 * 4) = uVar50 & ~(1 << (uVar48 & 0x1f));
                fVar40 = (float)((int)fVar40 + -1);
                puVar36 = (undefined4 *)
                          ((longlong)(int)uVar48 * 0x20 + *(longlong *)(lVar11 + 0x10));
                pfVar13 = *(float **)(puVar36 + 2);
                *pfVar13 = fVar53;
                pfVar13[1] = fVar55;
                pfVar13[2] = fVar54;
                pfVar13[3] = fVar52;
                uVar24 = puVar36[1];
                uVar25 = puVar36[2];
                uVar26 = puVar36[3];
                puVar45 = puVar44 + 8;
                *puVar44 = *puVar36;
                puVar44[1] = uVar24;
                puVar44[2] = uVar25;
                puVar44[3] = uVar26;
                uVar24 = puVar36[5];
                uVar25 = puVar36[6];
                uVar26 = puVar36[7];
                puVar44[4] = puVar36[4];
                puVar44[5] = uVar24;
                puVar44[6] = uVar25;
                puVar44[7] = uVar26;
              }
              uVar48 = uVar48 + 1;
              puVar44 = puVar45;
            } while ((int)uVar48 < *(int *)(lVar11 + 4));
          }
        }
        if (uVar46 == 1) {
          if (0 < sVar9) {
            lVar31 = *(longlong *)(lVar11 + 0x10);
            lVar32 = (ulonglong)*(ushort *)(param_1 + 0x232) * 0x20;
            puVar44 = (undefined4 *)(lVar31 + lVar32);
            uVar24 = puVar44[1];
            uVar25 = puVar44[2];
            uVar26 = puVar44[3];
            *puVar45 = *puVar44;
            puVar45[1] = uVar24;
            puVar45[2] = uVar25;
            puVar45[3] = uVar26;
            puVar44 = (undefined4 *)(lVar31 + 0x10 + lVar32);
            uVar24 = puVar44[1];
            uVar25 = puVar44[2];
            uVar26 = puVar44[3];
            puVar45[4] = *puVar44;
            puVar45[5] = uVar24;
            puVar45[6] = uVar25;
            puVar45[7] = uVar26;
            puVar45 = puVar45 + 8;
          }
          uVar46 = 2;
          goto LAB_1400905f0;
        }
        uVar46 = uVar46 + 1;
      } while ((int)uVar46 < 4);
      iVar47 = *(int *)(lVar11 + 4);
      uVar46 = 0;
      if (0 < iVar47) {
        do {
          if (iVar37 == 0) break;
          puVar44 = puVar45;
          if ((*(uint *)((longlong)puVar38 + ((longlong)(int)uVar46 >> 5) * 4) >> (uVar46 & 0x1f) &
              1) != 0) {
            lVar31 = *(longlong *)(lVar11 + 0x10);
            lVar32 = (longlong)(int)uVar46 * 0x20;
            puVar44 = puVar45 + 8;
            iVar37 = iVar37 + -1;
            puVar36 = (undefined4 *)(lVar31 + lVar32);
            uVar24 = puVar36[1];
            uVar25 = puVar36[2];
            uVar26 = puVar36[3];
            *puVar45 = *puVar36;
            puVar45[1] = uVar24;
            puVar45[2] = uVar25;
            puVar45[3] = uVar26;
            puVar36 = (undefined4 *)(lVar31 + 0x10 + lVar32);
            uVar24 = puVar36[1];
            uVar25 = puVar36[2];
            uVar26 = puVar36[3];
            puVar45[4] = *puVar36;
            puVar45[5] = uVar24;
            puVar45[6] = uVar25;
            puVar45[7] = uVar26;
          }
          iVar47 = *(int *)(lVar11 + 4);
          uVar46 = uVar46 + 1;
          puVar45 = puVar44;
        } while ((int)uVar46 < iVar47);
      }
      FUN_1400d9b40((undefined8 *)(*(longlong *)(lVar11 + 0x10) + 0x40),
                    *(undefined8 **)(lVar27 + 0x2388),(longlong)(iVar47 + -2) << 5);
    }
  }
  return;
}


