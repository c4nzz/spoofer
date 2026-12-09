// FUN_14009f3f0 @ 14009f3f0  size=0x1114

void FUN_14009f3f0(longlong param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  short sVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined8 uVar13;
  int iVar14;
  longlong lVar15;
  longlong lVar16;
  byte *pbVar17;
  char cVar18;
  int *piVar19;
  longlong lVar20;
  uint uVar21;
  int iVar22;
  int *piVar23;
  int *piVar24;
  int iVar25;
  uint uVar26;
  float *pfVar27;
  longlong lVar28;
  char cVar29;
  int *piVar30;
  uint uVar31;
  int iVar32;
  float *pfVar33;
  bool bVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float local_120 [4];
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  ulonglong local_e8;
  int *local_e0;
  int local_d8 [2];
  float fStack_d0;
  float fStack_cc;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined8 uStack_94;
  
  local_f0 = DAT_14014c000;
  fVar37 = *(float *)(param_1 + 0x48);
  *(undefined1 *)(param_1 + 0x83) = 0;
  fVar40 = *(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x38);
  uVar8 = *(uint *)(param_1 + 8);
  *(float *)(param_1 + 0x48) = fVar40;
  bVar7 = false;
  uVar21 = 0;
  uVar31 = 0;
  local_120[0] = 0.0;
  local_120[1] = 0.0;
  local_120[2] = 0.0;
  local_120[3] = 0.0;
  local_110 = 0;
  uStack_108 = 0;
  local_100 = 0;
  uStack_f8 = 0;
  if (0 < (int)uVar8) {
    do {
      lVar16 = *(longlong *)(param_1 + 0x10);
      lVar28 = (longlong)(int)uVar31 * 0x2c;
      if ((*(int *)(lVar28 + 8 + lVar16) < *(int *)(param_1 + 0x34)) ||
         (*(char *)(lVar28 + 0x28 + lVar16) != '\0')) {
        if (*(int *)(param_1 + 0x2c) == *(int *)(lVar28 + lVar16)) {
          *(undefined4 *)(param_1 + 0x2c) = 0;
        }
        if (*(int *)(param_1 + 0x20) == *(int *)(lVar28 + lVar16)) {
          *(undefined4 *)(param_1 + 0x20) = 0;
        }
        if (*(int *)(param_1 + 0x24) == *(int *)(lVar28 + lVar16)) {
          *(undefined4 *)(param_1 + 0x24) = 0;
        }
      }
      else {
        if (uVar21 != uVar31) {
          puVar10 = (undefined8 *)(lVar28 + 0x10 + lVar16);
          local_a8 = *puVar10;
          puVar1 = (undefined8 *)(lVar28 + 0x1c + lVar16);
          uVar13 = *puVar1;
          uStack_94 = puVar1[1];
          lVar15 = (longlong)(int)uVar21 * 0x2c;
          uStack_a0 = (undefined4)puVar10[1];
          uVar4 = ((undefined8 *)(lVar28 + lVar16))[1];
          uStack_9c = (undefined4)uVar13;
          uStack_98 = (undefined4)((ulonglong)uVar13 >> 0x20);
          *(undefined8 *)(lVar16 + lVar15) = *(undefined8 *)(lVar28 + lVar16);
          ((undefined8 *)(lVar16 + lVar15))[1] = uVar4;
          puVar10 = (undefined8 *)(lVar16 + 0x10 + lVar15);
          *puVar10 = local_a8;
          puVar10[1] = CONCAT44(uStack_9c,uStack_a0);
          puVar10 = (undefined8 *)(lVar16 + 0x1c + lVar15);
          *puVar10 = uVar13;
          puVar10[1] = uStack_94;
        }
        cVar29 = '\0';
        lVar28 = (longlong)(int)uVar21 * 0x2c;
        lVar16 = 0;
        uVar8 = *(uint *)(*(longlong *)(param_1 + 0x10) + 4 + lVar28);
        *(short *)(*(longlong *)(param_1 + 0x10) + 0x26 + lVar28) = (short)uVar21;
        if ((uVar8 & 0x40) == 0) {
          cVar29 = ((uVar8 >> 7 & 1) != 0) + '\x01';
          lVar16 = (ulonglong)((uVar8 >> 7 & 1) != 0) + 1;
        }
        if (0 < (int)uVar21) {
          uVar8 = *(uint *)(lVar28 + -0x28 + *(longlong *)(param_1 + 0x10));
          if ((uVar8 & 0x40) == 0) {
            cVar18 = ((uVar8 & 0x80) != 0) + '\x01';
          }
          else {
            cVar18 = '\0';
          }
          if (cVar29 == '\0') {
            bVar34 = true;
            if (cVar18 == '\0') {
              bVar34 = bVar7;
            }
          }
          else {
            bVar34 = bVar7;
          }
          bVar7 = bVar34;
          if (cVar18 == '\x02') {
            if (cVar29 != '\x02') {
              bVar7 = true;
            }
            local_120[lVar16 * 4] = (float)((int)local_120[lVar16 * 4] + 1);
            uVar21 = uVar21 + 1;
            goto LAB_14009f5ae;
          }
        }
        local_120[lVar16 * 4] = (float)((int)local_120[lVar16 * 4] + 1);
        uVar21 = uVar21 + 1;
      }
LAB_14009f5ae:
      uVar8 = *(uint *)(param_1 + 8);
      uVar31 = uVar31 + 1;
    } while ((int)uVar31 < (int)uVar8);
  }
  if (uVar8 != uVar21) {
    iVar25 = *(int *)(param_1 + 0xc);
    if (iVar25 < (int)uVar21) {
      if (iVar25 == 0) {
        uVar8 = 8;
      }
      else {
        uVar8 = iVar25 / 2 + iVar25;
      }
      uVar31 = uVar21;
      if ((int)uVar21 < (int)uVar8) {
        uVar31 = uVar8;
      }
      if (iVar25 < (int)uVar31) {
        puVar10 = (undefined8 *)FUN_140061180((longlong)(int)uVar31 * 0x2c);
        if (*(undefined8 **)(param_1 + 0x10) != (undefined8 *)0x0) {
          FUN_1400d9b40(puVar10,*(undefined8 **)(param_1 + 0x10),
                        (longlong)*(int *)(param_1 + 8) * 0x2c);
          FUN_1400611d0(*(longlong *)(param_1 + 0x10));
        }
        *(undefined8 **)(param_1 + 0x10) = puVar10;
        *(uint *)(param_1 + 0xc) = uVar31;
      }
    }
    *(uint *)(param_1 + 8) = uVar21;
    uVar8 = uVar21;
  }
  lVar16 = local_f0;
  if ((bVar7) && (1 < uVar8)) {
    FUN_1400bf950(*(undefined1 **)(param_1 + 0x10),(longlong)(int)uVar8,0x2c,&LAB_1400a0960);
  }
  fVar38 = *(float *)(lVar16 + 0xcdc);
  if (((int)local_120[0] < 1) || ((int)((uint)local_110 + (int)local_100) < 1)) {
    fVar39 = 0.0;
  }
  else {
    fVar39 = fVar38;
  }
  local_120[3] = fVar39;
  if (((int)(uint)local_110 < 1) || ((int)local_100 < 1)) {
    fVar39 = 0.0;
  }
  else {
    fVar39 = fVar38;
  }
  iVar25 = *(int *)(param_1 + 0x28);
  uStack_108 = CONCAT44(fVar39,(float)uStack_108);
  iVar32 = 0;
  if (iVar25 != 0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    iVar32 = iVar25;
  }
  iVar25 = *(int *)(param_1 + 0x24);
  if (iVar25 != 0) {
    *(int *)(param_1 + 0x20) = iVar25;
    *(undefined4 *)(param_1 + 0x24) = 0;
    iVar32 = iVar25;
  }
  iVar25 = (int)local_100;
  fStack_d0 = local_120[0];
  if (*(int *)(param_1 + 0x7c) != 0) {
    iVar25 = *(int *)(param_1 + 8);
    uVar11 = 0;
    if (0 < iVar25) {
      do {
        piVar30 = (int *)(uVar11 * 0x2c + *(longlong *)(param_1 + 0x10));
        if (*piVar30 == *(int *)(param_1 + 0x7c)) {
          if ((piVar30[1] & 0x20U) == 0) {
            sVar3 = *(short *)(param_1 + 0x80);
            iVar14 = (int)sVar3;
            iVar9 = (int)uVar11 + iVar14;
            if ((-1 < iVar9) && (iVar9 < iVar25)) {
              piVar23 = (int *)((longlong)iVar9 * 0x2c + *(longlong *)(param_1 + 0x10));
              if (((piVar23[1] & 0x20U) == 0) && (((piVar30[1] ^ piVar23[1]) & 0xc0U) == 0)) {
                local_a8 = *(undefined8 *)(piVar30 + 4);
                uVar13 = *(undefined8 *)(piVar30 + 7);
                uVar4 = *(undefined8 *)(piVar30 + 9);
                uVar5 = *(undefined8 *)piVar30;
                uVar6 = *(undefined8 *)(piVar30 + 2);
                piVar19 = piVar30 + 0xb;
                piVar24 = piVar30;
                if (sVar3 < 1) {
                  piVar19 = piVar23;
                  piVar24 = piVar23 + 0xb;
                }
                uStack_a0 = (undefined4)*(undefined8 *)(piVar30 + 6);
                uStack_9c = (undefined4)uVar13;
                uStack_98 = (undefined4)((ulonglong)uVar13 >> 0x20);
                if (sVar3 < 1) {
                  iVar14 = -iVar14;
                }
                uStack_94 = uVar4;
                FUN_1400d9b40((undefined8 *)piVar24,(undefined8 *)piVar19,(longlong)iVar14 * 0x2c);
                *(undefined8 *)piVar23 = uVar5;
                *(undefined8 *)(piVar23 + 2) = uVar6;
                *(undefined8 *)(piVar23 + 4) = local_a8;
                *(ulonglong *)(piVar23 + 6) = CONCAT44(uStack_9c,uStack_a0);
                *(undefined8 *)(piVar23 + 7) = uVar13;
                *(undefined8 *)(piVar23 + 9) = uVar4;
                if ((*(uint *)(param_1 + 0x18) & 0x400000) != 0) {
                  FUN_1400610f0();
                }
                iVar25 = *(int *)(param_1 + 0x7c);
                if (*(int *)(param_1 + 0x7c) != *(int *)(param_1 + 0x20)) {
                  iVar25 = iVar32;
                }
                iVar32 = iVar25;
                fStack_d0 = local_120[0];
              }
            }
          }
          break;
        }
        uVar8 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar8;
      } while ((int)uVar8 < iVar25);
    }
    *(undefined4 *)(param_1 + 0x7c) = 0;
    iVar25 = (int)local_100;
  }
  lVar16 = DAT_14014c000;
  if ((*(byte *)(param_1 + 0x18) & 4) != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x3c);
    fVar39 = *(float *)(DAT_14014c000 + 0xcc8);
    fVar35 = *(float *)(DAT_14014c000 + 0x11d0);
    lVar28 = *(longlong *)(DAT_14014c000 + 0x14c0);
    uVar13 = *(undefined8 *)(lVar28 + 0x118);
    *(float *)(lVar28 + 0x118) = *(float *)(param_1 + 0x38) - fVar39;
    *(undefined4 *)(lVar28 + 0x11c) = uVar2;
    *(float *)(param_1 + 0x38) = fVar39 + fVar35 + *(float *)(param_1 + 0x38);
    local_d8[0] = *(int *)(lVar16 + 0xdbc);
    local_d8[1] = *(undefined4 *)(lVar16 + 0xdc0);
    fStack_d0 = *(float *)(lVar16 + 0xdc4);
    fStack_cc = *(float *)(lVar16 + 0xdc8) * 0.5;
    FUN_140067dd0(0,(undefined8 *)local_d8);
    local_c8 = 0;
    uStack_c0 = 0;
    FUN_140067dd0(0x16,&local_c8);
    uVar11 = FUN_140094880(&DAT_140102aa0,(byte *)0x0,0x50);
    FUN_1400678c0(2);
    piVar30 = (int *)0x0;
    if ((char)uVar11 != '\0') {
      iVar25 = 0;
      piVar23 = piVar30;
      if (0 < *(int *)(param_1 + 8)) {
        do {
          piVar24 = (int *)((longlong)iVar25 * 0x2c + *(longlong *)(param_1 + 0x10));
          piVar30 = piVar23;
          if ((piVar24[1] & 0x200000U) == 0) {
            if (piVar24[8] == -1) {
              pbVar17 = &DAT_1400fad08;
            }
            else {
              pbVar17 = (byte *)((longlong)piVar24[8] + *(longlong *)(param_1 + 0xa8));
            }
            local_e8 = 0;
            uVar11 = FUN_14009e100(pbVar17,*(int *)(param_1 + 0x20) == *piVar24,0,(float *)&local_e8
                                  );
            piVar30 = piVar24;
            if ((char)uVar11 == '\0') {
              piVar30 = piVar23;
            }
          }
          iVar25 = iVar25 + 1;
          piVar23 = piVar30;
        } while (iVar25 < *(int *)(param_1 + 8));
      }
      FUN_140097450();
    }
    *(undefined8 *)(lVar28 + 0x118) = uVar13;
    if (piVar30 != (int *)0x0) {
      iVar32 = *piVar30;
      *(int *)(param_1 + 0x20) = iVar32;
    }
    iVar25 = (int)local_100;
    fStack_d0 = local_120[0];
  }
  lVar16 = local_f0;
  iVar14 = *(int *)(param_1 + 8);
  local_d8[0] = 0;
  local_d8[1] = iVar25 + (int)fStack_d0;
  iVar25 = *(int *)(local_f0 + 0x23d4);
  if (iVar25 < iVar14) {
    if (iVar25 == 0) {
      iVar9 = 8;
    }
    else {
      iVar9 = iVar25 / 2 + iVar25;
    }
    iVar22 = iVar14;
    if (iVar14 < iVar9) {
      iVar22 = iVar9;
    }
    if (iVar25 < iVar22) {
      puVar10 = (undefined8 *)FUN_140061180((longlong)iVar22 * 0xc);
      if (*(undefined8 **)(lVar16 + 0x23d8) != (undefined8 *)0x0) {
        FUN_1400d9b40(puVar10,*(undefined8 **)(lVar16 + 0x23d8),
                      (longlong)*(int *)(lVar16 + 0x23d0) * 0xc);
        FUN_1400611d0(*(longlong *)(lVar16 + 0x23d8));
      }
      *(undefined8 **)(lVar16 + 0x23d8) = puVar10;
      *(int *)(lVar16 + 0x23d4) = iVar22;
    }
  }
  *(int *)(lVar16 + 0x23d0) = iVar14;
  if ((*(byte *)(param_1 + 0x18) & 0x80) == 0) {
    fVar39 = 1.0;
  }
  else {
    fVar39 = *(float *)(lVar16 + 0xd28);
  }
  iVar25 = *(int *)(param_1 + 8);
  local_e0 = (int *)0x0;
  fVar35 = 0.0;
  bVar7 = false;
  local_e8 = local_e8 & 0xffffffff00000000;
  if (0 < iVar25) {
    iVar14 = -1;
    local_e0 = (int *)0xffffffff;
    piVar30 = (int *)0x0;
    bVar34 = false;
    do {
      lVar28 = DAT_14014c000;
      piVar24 = (int *)((longlong)(int)fVar35 * 0x2c + *(longlong *)(param_1 + 0x10));
      piVar23 = piVar30;
      if (((piVar30 == (int *)0x0) || (piVar30[3] < piVar24[3])) && ((piVar24[1] & 0x200000U) == 0))
      {
        piVar23 = piVar24;
      }
      iVar25 = *piVar24;
      bVar7 = true;
      if (iVar25 != *(int *)(param_1 + 0x20)) {
        bVar7 = bVar34;
      }
      if (iVar32 == 0) {
        if (*(int *)(lVar16 + 0x21fc) != iVar25) {
          iVar25 = iVar32;
        }
        iVar32 = iVar25;
      }
      if (piVar24[8] == -1) {
        pbVar17 = &DAT_1400fad08;
      }
      else {
        pbVar17 = (byte *)((longlong)piVar24[8] + *(longlong *)(param_1 + 0xa8));
      }
      fVar41 = (float)piVar24[7];
      iVar25 = iVar14;
      if ((float)piVar24[7] < 0.0) {
        uVar8 = piVar24[1];
        FUN_1400584a0(&local_c8,pbVar17,(byte *)0x0,
                      (byte *)CONCAT71((int7)((ulonglong)piVar30 >> 8),1),-1.0);
        if ((uVar8 & 0x100001) == 0x100000) {
          fVar35 = 1.0;
        }
        else {
          fVar35 = *(float *)(lVar28 + 0x11d0) + *(float *)(lVar28 + 0xcdc);
        }
        fVar41 = *(float *)(lVar28 + 0xcc4) + fVar35 + *(float *)(lVar28 + 0xcc4) + (float)local_c8;
        fVar36 = *(float *)(DAT_14014c000 + 0x11d0) * 20.0;
        fVar35 = (float)local_e8;
        iVar25 = (int)local_e0;
        if (fVar36 <= fVar41) {
          fVar41 = fVar36;
        }
      }
      uVar8 = piVar24[1];
      piVar24[6] = (int)fVar41;
      if ((uVar8 >> 0x15 & 1) == 0) {
        if (fVar41 <= *(float *)(lVar16 + 0xd24)) {
          fVar41 = *(float *)(lVar16 + 0xd24);
        }
        piVar24[6] = (int)fVar41;
      }
      if ((uVar8 & 0x40) == 0) {
        iVar14 = ((uVar8 >> 7 & 1) != 0) + 1;
        lVar28 = (ulonglong)((uVar8 >> 7 & 1) != 0) + 1;
      }
      else {
        iVar14 = 0;
        lVar28 = 0;
      }
      if (iVar14 == iVar25) {
        local_120[lVar28 * 4 + 1] = fVar38 + fVar41 + local_120[lVar28 * 4 + 1];
        fVar41 = fVar38;
      }
      else {
        local_120[lVar28 * 4 + 1] = fVar41 + 0.0 + local_120[lVar28 * 4 + 1];
        fVar41 = 0.0;
      }
      fVar36 = (float)piVar24[6];
      if (fVar39 <= (float)piVar24[6]) {
        fVar36 = fVar39;
      }
      local_e0 = (int *)CONCAT44(local_e0._4_4_,iVar14);
      iVar25 = local_d8[lVar28];
      lVar15 = (longlong)iVar25;
      local_120[lVar28 * 4 + 2] = fVar36 + fVar41 + local_120[lVar28 * 4 + 2];
      local_d8[lVar28] = iVar25 + 1;
      lVar28 = *(longlong *)(lVar16 + 0x23d8);
      *(float *)(lVar28 + lVar15 * 0xc) = fVar35;
      fVar35 = (float)((int)fVar35 + 1);
      iVar25 = piVar24[6];
      *(int *)(lVar28 + 8 + lVar15 * 0xc) = iVar25;
      *(int *)(lVar28 + 4 + lVar15 * 0xc) = iVar25;
      fVar41 = (float)piVar24[6];
      if (fVar41 <= 1.0) {
        fVar41 = 1.0;
      }
      local_e8 = CONCAT44(local_e8._4_4_,fVar35);
      piVar24[5] = (int)fVar41;
      iVar25 = *(int *)(param_1 + 8);
      piVar30 = piVar23;
      bVar34 = bVar7;
    } while ((int)fVar35 < iVar25);
    local_e0 = piVar23;
  }
  uVar8 = *(uint *)(param_1 + 0x18);
  *(float *)(param_1 + 0x58) =
       local_120[3] + local_120[1] + 0.0 + uStack_108._4_4_ + local_110._4_4_ +
       uStack_f8._4_4_ + local_100._4_4_;
  if (((uVar8 & 0x280) == 0) || ((uVar8 & 0x200) == 0)) {
    bVar34 = (uVar8 & 0x280) != 0;
    fVar38 = local_120[3] + local_120[2] + 0.0 + uStack_108._4_4_ + (float)uStack_108 +
             uStack_f8._4_4_ + (float)uStack_f8;
  }
  else {
    fVar38 = *(float *)(param_1 + 0x54);
    bVar34 = true;
  }
  if (((fVar38 <= *(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x38)) || (iVar25 < 2)) ||
     (((uVar8 & 0x10) != 0 || (!bVar34)))) {
    *(undefined1 *)(param_1 + 0x86) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x86) = 1;
    piVar30 = (int *)FUN_1400a06d0(param_1);
    if (piVar30 != (int *)0x0) {
      if ((piVar30[1] & 0x200000U) == 0) {
        *(int *)(param_1 + 0x20) = *piVar30;
      }
      iVar32 = *piVar30;
    }
  }
  if ((iVar32 == 0) && (fVar40 < fVar37)) {
    iVar32 = *(int *)(param_1 + 0x20);
  }
  fVar37 = *(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x38);
  fVar40 = local_100._4_4_ + uStack_f8._4_4_ + local_120[1] + local_120[3];
  bVar34 = fVar37 <= fVar40;
  if (bVar34) {
    fVar40 = fVar40 - fVar37;
  }
  else {
    fVar40 = (uStack_108._4_4_ + local_110._4_4_) -
             ((fVar37 - (local_120[1] + local_120[3])) - (local_100._4_4_ + uStack_f8._4_4_));
    if (fVar40 <= 0.0) {
      fVar40 = 0.0;
    }
  }
  if ((1.0 <= fVar40) && (((*(uint *)(param_1 + 0x18) & 0x180) != 0 || (bVar34)))) {
    uVar26 = (int)local_100 + (int)local_120[0];
    uVar21 = (uint)local_110;
    uVar31 = uVar26;
    uVar8 = (uint)local_110;
    if (bVar34) {
      uVar31 = 0;
      uVar8 = uVar26;
    }
    FUN_14009ef20((undefined1 *)(*(longlong *)(local_f0 + 0x23d8) + (longlong)(int)uVar31 * 0xc),
                  uVar8,fVar40,fVar39);
    lVar16 = local_f0;
    uVar21 = uVar26 + uVar21;
    if (bVar34) {
      uVar21 = uVar26;
    }
    if ((int)uVar31 < (int)uVar21) {
      if (3 < (int)uVar8) {
        do {
          lVar28 = (longlong)(int)uVar31;
          fVar37 = (float)(int)*(float *)(*(longlong *)(lVar16 + 0x23d8) + 4 + lVar28 * 0xc);
          if (0.0 <= fVar37) {
            lVar15 = *(longlong *)(param_1 + 0x10);
            fVar40 = 1.0;
            if (1.0 <= fVar37) {
              fVar40 = fVar37;
            }
            lVar20 = (longlong)*(int *)(*(longlong *)(lVar16 + 0x23d8) + lVar28 * 0xc) * 0x2c;
            uVar8 = *(uint *)(lVar20 + 4 + lVar15);
            if ((uVar8 & 0x40) == 0) {
              lVar12 = (ulonglong)((uVar8 & 0x80) != 0) + 1;
            }
            else {
              lVar12 = 0;
            }
            local_120[lVar12 * 4 + 1] =
                 local_120[lVar12 * 4 + 1] - (*(float *)(lVar20 + 0x14 + lVar15) - fVar40);
            *(float *)(lVar20 + 0x14 + lVar15) = fVar40;
          }
          fVar37 = (float)(int)*(float *)(*(longlong *)(lVar16 + 0x23d8) + 0x10 + lVar28 * 0xc);
          if (0.0 <= fVar37) {
            lVar15 = *(longlong *)(param_1 + 0x10);
            fVar40 = 1.0;
            if (1.0 <= fVar37) {
              fVar40 = fVar37;
            }
            lVar20 = (longlong)*(int *)(*(longlong *)(lVar16 + 0x23d8) + 0xc + lVar28 * 0xc) * 0x2c;
            uVar8 = *(uint *)(lVar20 + 4 + lVar15);
            if ((uVar8 & 0x40) == 0) {
              lVar12 = (ulonglong)((uVar8 & 0x80) != 0) + 1;
            }
            else {
              lVar12 = 0;
            }
            local_120[lVar12 * 4 + 1] =
                 local_120[lVar12 * 4 + 1] - (*(float *)(lVar20 + 0x14 + lVar15) - fVar40);
            *(float *)(lVar20 + 0x14 + lVar15) = fVar40;
          }
          fVar37 = (float)(int)*(float *)(*(longlong *)(lVar16 + 0x23d8) + 0x1c + lVar28 * 0xc);
          if (0.0 <= fVar37) {
            lVar15 = *(longlong *)(param_1 + 0x10);
            fVar40 = 1.0;
            if (1.0 <= fVar37) {
              fVar40 = fVar37;
            }
            lVar20 = (longlong)*(int *)(*(longlong *)(lVar16 + 0x23d8) + 0x18 + lVar28 * 0xc) * 0x2c
            ;
            uVar8 = *(uint *)(lVar20 + 4 + lVar15);
            if ((uVar8 & 0x40) == 0) {
              lVar12 = (ulonglong)((uVar8 & 0x80) != 0) + 1;
            }
            else {
              lVar12 = 0;
            }
            local_120[lVar12 * 4 + 1] =
                 local_120[lVar12 * 4 + 1] - (*(float *)(lVar20 + 0x14 + lVar15) - fVar40);
            *(float *)(lVar20 + 0x14 + lVar15) = fVar40;
          }
          fVar37 = (float)(int)*(float *)(*(longlong *)(lVar16 + 0x23d8) + 0x28 + lVar28 * 0xc);
          if (0.0 <= fVar37) {
            lVar15 = *(longlong *)(param_1 + 0x10);
            fVar40 = 1.0;
            if (1.0 <= fVar37) {
              fVar40 = fVar37;
            }
            lVar28 = (longlong)*(int *)(*(longlong *)(lVar16 + 0x23d8) + 0x24 + lVar28 * 0xc) * 0x2c
            ;
            uVar8 = *(uint *)(lVar28 + 4 + lVar15);
            if ((uVar8 & 0x40) == 0) {
              lVar20 = (ulonglong)((uVar8 & 0x80) != 0) + 1;
            }
            else {
              lVar20 = 0;
            }
            local_120[lVar20 * 4 + 1] =
                 local_120[lVar20 * 4 + 1] - (*(float *)(lVar28 + 0x14 + lVar15) - fVar40);
            *(float *)(lVar28 + 0x14 + lVar15) = fVar40;
          }
          uVar31 = uVar31 + 4;
        } while ((int)uVar31 < (int)(uVar21 - 3));
        if ((int)uVar21 <= (int)uVar31) goto LAB_1400a0079;
      }
      do {
        fVar37 = (float)(int)*(float *)(*(longlong *)(lVar16 + 0x23d8) + 4 +
                                       (longlong)(int)uVar31 * 0xc);
        if (0.0 <= fVar37) {
          lVar28 = *(longlong *)(param_1 + 0x10);
          fVar40 = 1.0;
          if (1.0 <= fVar37) {
            fVar40 = fVar37;
          }
          lVar15 = (longlong)*(int *)(*(longlong *)(lVar16 + 0x23d8) + (longlong)(int)uVar31 * 0xc)
                   * 0x2c;
          uVar8 = *(uint *)(lVar15 + 4 + lVar28);
          if ((uVar8 & 0x40) == 0) {
            lVar20 = (ulonglong)((uVar8 & 0x80) != 0) + 1;
          }
          else {
            lVar20 = 0;
          }
          local_120[lVar20 * 4 + 1] =
               local_120[lVar20 * 4 + 1] - (*(float *)(lVar15 + 0x14 + lVar28) - fVar40);
          *(float *)(lVar15 + 0x14 + lVar28) = fVar40;
        }
        uVar31 = uVar31 + 1;
      } while ((int)uVar31 < (int)uVar21);
    }
  }
LAB_1400a0079:
  pfVar33 = (float *)(param_1 + 0x40);
  pfVar27 = (float *)(param_1 + 0x38);
  iVar25 = 0;
  fVar37 = 0.0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  if (0 < (int)local_120[0]) {
    do {
      lVar28 = *(longlong *)(param_1 + 0x10);
      lVar15 = (longlong)iVar25 * 0x2c;
      *(float *)(lVar15 + 0x10 + lVar28) = fVar37;
      *(undefined4 *)(lVar15 + 0x20 + lVar28) = 0xffffffff;
      if (iVar25 < (int)local_120[0] + -1) {
        fVar40 = *(float *)(lVar16 + 0xcdc);
      }
      else {
        fVar40 = 0.0;
      }
      iVar25 = iVar25 + 1;
      fVar37 = fVar37 + fVar40 + *(float *)(lVar15 + 0x14 + lVar28);
    } while (iVar25 < (int)local_120[0]);
  }
  iVar25 = 0;
  fVar40 = local_120[1] + local_120[3];
  fVar37 = local_120[3] + fVar37;
  if (fVar40 <= 0.0) {
    fVar40 = 0.0;
  }
  *(float *)(param_1 + 0x54) = fVar40 + *(float *)(param_1 + 0x54);
  if (0 < (int)(uint)local_110) {
    do {
      lVar15 = (longlong)(iVar25 + (int)local_120[0]) * 0x2c;
      lVar28 = *(longlong *)(param_1 + 0x10);
      *(float *)(lVar15 + 0x10 + lVar28) = fVar37;
      *(undefined4 *)(lVar15 + 0x20 + lVar28) = 0xffffffff;
      if (iVar25 < (int)((uint)local_110 + -1)) {
        fVar40 = *(float *)(lVar16 + 0xcdc);
      }
      else {
        fVar40 = 0.0;
      }
      iVar25 = iVar25 + 1;
      fVar37 = fVar37 + fVar40 + *(float *)(lVar15 + 0x14 + lVar28);
    } while (iVar25 < (int)(uint)local_110);
  }
  iVar25 = 0;
  fVar40 = uStack_108._4_4_ + local_110._4_4_;
  if (fVar40 <= 0.0) {
    fVar40 = 0.0;
  }
  *(float *)(param_1 + 0x54) = fVar40 + *(float *)(param_1 + 0x54);
  if (0 < (int)local_100) {
    fVar38 = (*pfVar33 - *pfVar27) - local_100._4_4_;
    fVar40 = 0.0;
    if (0.0 <= fVar38) {
      fVar40 = fVar38;
    }
    if (uStack_108._4_4_ + fVar37 <= fVar40) {
      fVar40 = uStack_108._4_4_ + fVar37;
    }
    do {
      lVar15 = (longlong)(int)(iVar25 + (int)local_120[0] + (uint)local_110) * 0x2c;
      lVar28 = *(longlong *)(param_1 + 0x10);
      *(float *)(lVar15 + 0x10 + lVar28) = fVar40;
      *(undefined4 *)(lVar15 + 0x20 + lVar28) = 0xffffffff;
      if (iVar25 < (int)local_100 + -1) {
        fVar37 = *(float *)(lVar16 + 0xcdc);
      }
      else {
        fVar37 = 0.0;
      }
      iVar25 = iVar25 + 1;
      fVar40 = fVar40 + fVar37 + *(float *)(lVar15 + 0x14 + lVar28);
    } while (iVar25 < (int)local_100);
  }
  fVar37 = uStack_f8._4_4_ + local_100._4_4_;
  if (fVar37 <= 0.0) {
    fVar37 = 0.0;
  }
  *(float *)(param_1 + 0x54) = fVar37 + *(float *)(param_1 + 0x54);
  FUN_140072bc0((int *)(param_1 + 0xa0),0);
  if ((!bVar7) && (*(int *)(lVar16 + 4) <= *(int *)(param_1 + 0x34) + 1)) {
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  iVar25 = *(int *)(param_1 + 0x20);
  if (((iVar25 == 0) && (*(int *)(param_1 + 0x24) == 0)) && (local_e0 != (int *)0x0)) {
    iVar32 = *local_e0;
    *(int *)(param_1 + 0x20) = iVar32;
    iVar25 = iVar32;
  }
  *(int *)(param_1 + 0x2c) = iVar25;
  *(undefined1 *)(param_1 + 0x84) = 0;
  if (iVar32 == 0) {
    if (((*(char *)(param_1 + 0x86) != '\0') &&
        (uVar13 = FUN_14005fdb0(pfVar27,pfVar33,'\x01'), (char)uVar13 != '\0')) &&
       (uVar13 = FUN_1400600f0(*(longlong *)(lVar16 + 0x14c0),0), (char)uVar13 != '\0')) {
      cVar29 = *(char *)(lVar16 + 0xb9a);
      lVar28 = 0x120;
      if (cVar29 == '\0') {
        lVar28 = 0x124;
      }
      fVar37 = *(float *)(lVar16 + lVar28);
      bVar7 = FUN_14006dc50((cVar29 != '\0') + 0x295,*(int *)(param_1 + 0x1c));
      if ((bVar7) && (fVar37 != 0.0)) {
        *(undefined4 *)(param_1 + 100) = 0;
        fVar40 = *(float *)(param_1 + 0x54) - (*pfVar33 - *pfVar27);
        fVar37 = *(float *)(param_1 + 0x60) -
                 (((((*pfVar33 - *pfVar27) - local_120[1]) - local_100._4_4_) - uStack_108._4_4_) *
                 fVar37) / 3.0;
        if (fVar40 <= fVar37) {
          fVar37 = fVar40;
        }
        if (fVar37 <= 0.0) {
          fVar37 = 0.0;
        }
        *(float *)(param_1 + 0x60) = fVar37;
      }
      FUN_14006c240((cVar29 != '\0') + 0x295,*(undefined4 *)(param_1 + 0x1c),0);
    }
  }
  else {
    FUN_1400a0510(param_1,iVar32,(int *)local_120);
  }
  fVar40 = *(float *)(param_1 + 0x54) - (*pfVar33 - *pfVar27);
  fVar37 = *(float *)(param_1 + 0x5c);
  if (fVar40 <= *(float *)(param_1 + 0x5c)) {
    fVar37 = fVar40;
  }
  fVar38 = *(float *)(param_1 + 0x60);
  if (fVar40 <= *(float *)(param_1 + 0x60)) {
    fVar38 = fVar40;
  }
  if (fVar37 <= 0.0) {
    fVar37 = 0.0;
  }
  if (fVar38 <= 0.0) {
    fVar38 = 0.0;
  }
  *(float *)(param_1 + 0x5c) = fVar37;
  *(float *)(param_1 + 0x60) = fVar38;
  if (fVar37 == fVar38) {
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  else {
    fVar39 = *(float *)(lVar16 + 0x11d0) * 70.0;
    fVar40 = *(float *)(param_1 + 0x68);
    if (*(float *)(param_1 + 0x68) <= fVar39) {
      fVar40 = fVar39;
    }
    fVar39 = ABS(fVar38 - fVar37) / 0.3;
    if (fVar40 <= fVar39) {
      fVar40 = fVar39;
    }
    *(float *)(param_1 + 0x68) = fVar40;
    if ((*(int *)(param_1 + 0x34) + 1 < *(int *)(lVar16 + 4)) ||
       (*(float *)(lVar16 + 0x11d0) * 10.0 < *(float *)(param_1 + 100))) {
      fVar37 = fVar38;
    }
    else {
      fVar40 = fVar40 * *(float *)(lVar16 + 0x40);
      if (fVar38 <= fVar37) {
        if (fVar37 <= fVar38) {
        }
        else {
          fVar37 = fVar37 - fVar40;
          if (fVar37 <= fVar38) {
            fVar37 = fVar38;
          }
        }
      }
      else {
        fVar37 = fVar40 + fVar37;
        if (fVar38 <= fVar37) {
          fVar37 = fVar38;
        }
      }
    }
    *(float *)(param_1 + 0x5c) = fVar37;
  }
  *(float *)(param_1 + 0x6c) = *pfVar27 + local_120[1] + local_120[3];
  *(float *)(param_1 + 0x70) = (*pfVar33 - local_100._4_4_) - uStack_108._4_4_;
  lVar16 = *(longlong *)(lVar16 + 0x14c0);
  *(undefined8 *)(lVar16 + 0x118) = *(undefined8 *)pfVar27;
  local_f0 = CONCAT44(*(float *)(param_1 + 0x44) - *(float *)(param_1 + 0x3c),
                      *(undefined4 *)(param_1 + 0x54));
  FUN_140060860((float *)&local_f0,*(float *)(param_1 + 0x94));
  fVar40 = *pfVar27 + *(float *)(param_1 + 0x58);
  fVar37 = *(float *)(lVar16 + 0x138);
  if (*(float *)(lVar16 + 0x138) <= fVar40) {
    fVar37 = fVar40;
  }
  *(float *)(lVar16 + 0x138) = fVar37;
  return;
}


