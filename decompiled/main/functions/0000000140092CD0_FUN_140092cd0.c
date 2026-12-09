// FUN_140092cd0 @ 140092cd0  size=0x1840

void FUN_140092cd0(uint *param_1,undefined8 param_2,undefined8 param_3,float *param_4)

{
  byte *pbVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  undefined4 uVar5;
  uint *puVar6;
  bool bVar7;
  bool bVar8;
  undefined8 uVar9;
  bool bVar10;
  longlong lVar11;
  bool bVar12;
  byte bVar13;
  bool bVar14;
  undefined1 uVar15;
  short sVar16;
  uint uVar17;
  ulonglong uVar18;
  char cVar19;
  longlong lVar20;
  longlong lVar21;
  short sVar22;
  int iVar23;
  uint uVar24;
  uint *puVar25;
  longlong lVar26;
  ulonglong uVar27;
  uint uVar28;
  float *pfVar29;
  uint uVar30;
  int iVar31;
  short sVar32;
  uint uVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar36 [12];
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  byte local_res8;
  float local_f8;
  float local_f4;
  uint local_f0;
  float local_ec;
  
  lVar11 = DAT_14014c000;
  lVar20 = *(longlong *)(param_1 + 4);
  uVar17 = param_1[0x1b];
  if (0 < *(int *)(lVar20 + 0x20)) {
    FUN_140090cc0(param_1,param_2,param_3,(ulonglong)param_4);
  }
  uVar18 = 0;
  if (*(longlong *)(lVar20 + 0x30) != 0) {
    FUN_1400611d0(*(longlong *)(lVar20 + 0x30));
    *(undefined8 *)(lVar20 + 0x30) = 0;
    *(undefined8 *)(lVar20 + 0x40) = 0;
    *(undefined8 *)(lVar20 + 0x38) = 0;
  }
  if (*(char *)((longlong)param_1 + 0x23e) != '\0') {
    FUN_14008fdc0((longlong)param_1);
  }
  if (((char)param_1[0x8e] != '\0') || (*(char *)((longlong)param_1 + 0x23e) != '\0')) {
    puVar6 = *(uint **)(param_1 + 8);
    for (puVar25 = *(uint **)(param_1 + 6); puVar25 != puVar6; puVar25 = puVar25 + 0x1e) {
      if (*(char *)((longlong)param_1 + 0x23e) == '\0') {
        uVar28 = -(uint)((*(byte *)((longlong)puVar25 + 0x71) & 2) != 0);
LAB_140092dea:
        param_4 = (float *)(ulonglong)uVar28;
        uVar30 = *puVar25;
        if ((uVar28 & 1) != 0) goto LAB_140092df3;
      }
      else {
        if ((*(byte *)((longlong)puVar25 + 0x71) & 4) != 0) {
          uVar28 = ~param_1[0x18];
          goto LAB_140092dea;
        }
        uVar30 = *puVar25;
        param_4 = (float *)0xffffffff;
LAB_140092df3:
        fVar41 = (float)puVar25[8];
        if (((uVar30 & 0x10) == 0) || (fVar45 = fVar41, fVar41 <= 0.0)) {
          fVar45 = -1.0;
        }
        puVar25[4] = (uint)fVar45;
        if ((fVar41 <= 0.0) || (fVar45 = fVar41, (uVar30 & 8) == 0)) {
          fVar45 = -1.0;
        }
        puVar25[7] = (uint)fVar45;
        if (0.0 < fVar41) {
          *(byte *)((longlong)puVar25 + 0x73) = *(byte *)((longlong)puVar25 + 0x73) & 0xf0;
        }
      }
      if (((ulonglong)param_4 & 2) != 0) {
        if ((param_1[1] & 2) == 0) {
          lVar20 = SUB168(SEXT816(-0x7777777777777777) *
                          SEXT816((longlong)puVar25 - *(longlong *)(param_1 + 6)),8) +
                   ((longlong)puVar25 - *(longlong *)(param_1 + 6));
          sVar22 = (short)(lVar20 >> 6) - (short)(lVar20 >> 0x3f);
        }
        else {
          sVar22 = -1;
        }
        *(short *)((longlong)puVar25 + 0x5a) = sVar22;
      }
      if (((ulonglong)param_4 & 4) != 0) {
        bVar13 = ~(byte)(uVar30 >> 1) & 1;
        *(byte *)(puVar25 + 0x1b) = bVar13;
        *(byte *)((longlong)puVar25 + 0x6b) = bVar13;
      }
      if (((ulonglong)param_4 & 8) != 0) {
        bVar13 = 0;
        *(ushort *)((longlong)puVar25 + 0x62) = ((uVar30 & 4) != 0) - 1;
        if ((uVar30 & 4) != 0) {
          bVar13 = ((uVar30 >> 0xf & 1) != 0) + 1;
        }
        *(byte *)(puVar25 + 0x1d) = (byte)puVar25[0x1d] & 0xfc;
        *(byte *)(puVar25 + 0x1d) = (byte)puVar25[0x1d] | bVar13;
      }
    }
    FUN_14008f770((longlong)param_1);
    *(undefined1 *)((longlong)param_1 + 0x23e) = 0;
  }
  FUN_14008e070((longlong)param_1);
  fVar41 = (float)param_1[0x39];
  fVar45 = *(float *)(lVar11 + 0x11d0);
  if ((fVar41 != 0.0) && (fVar41 != fVar45)) {
    fVar44 = fVar45 / fVar41;
    if ((*(uint *)(lVar11 + 0x28bc) & 0x1000) != 0) {
      param_4 = (float *)(double)fVar45;
      FUN_14005a440(0x1401022f0,(ulonglong)*param_1,(double)fVar41,(ulonglong)param_4);
    }
    iVar23 = 0;
    iVar31 = 0;
    if ((int)uVar17 < 4) {
      if (0 < (int)uVar17) goto LAB_140092fc6;
    }
    else {
      do {
        lVar20 = (longlong)iVar23 * 0x78;
        iVar23 = iVar23 + 4;
        *(float *)(lVar20 + 0x10 + *(longlong *)(param_1 + 6)) =
             fVar44 * *(float *)(lVar20 + 0x10 + *(longlong *)(param_1 + 6));
        *(float *)(*(longlong *)(param_1 + 6) + 0x88 + lVar20) =
             fVar44 * *(float *)(*(longlong *)(param_1 + 6) + 0x88 + lVar20);
        *(float *)(*(longlong *)(param_1 + 6) + 0x100 + lVar20) =
             fVar44 * *(float *)(*(longlong *)(param_1 + 6) + 0x100 + lVar20);
        *(float *)(*(longlong *)(param_1 + 6) + 0x178 + lVar20) =
             fVar44 * *(float *)(*(longlong *)(param_1 + 6) + 0x178 + lVar20);
        iVar31 = iVar23;
      } while (iVar23 < (int)(uVar17 - 3));
      for (; iVar31 < (int)uVar17; iVar31 = iVar31 + 1) {
LAB_140092fc6:
        *(float *)((longlong)iVar31 * 0x78 + 0x10 + *(longlong *)(param_1 + 6)) =
             fVar44 * *(float *)((longlong)iVar31 * 0x78 + 0x10 + *(longlong *)(param_1 + 6));
      }
    }
  }
  uVar28 = param_1[1];
  param_1[0x39] = (uint)fVar45;
  *(undefined2 *)(param_1 + 0x90) = 0x101;
  uVar27 = (longlong)((int)(uVar17 + 0x1f) >> 5) * 4;
  *(undefined2 *)((longlong)param_1 + 0x1fe) = 0;
  FUN_1400da1f0(*(undefined1 (**) [32])(param_1 + 0x14),0,uVar27);
  FUN_1400da1f0(*(undefined1 (**) [32])(param_1 + 0x12),0,uVar27);
  auVar36 = ZEXT812(0x3f800000);
  *(undefined2 *)((longlong)param_1 + 0x21a) = 0xffff;
  if (auVar36._0_4_ <= *(float *)(lVar11 + 0xcc4)) {
    auVar36._4_8_ = auVar36._4_8_;
    auVar36._0_4_ = *(float *)(lVar11 + 0xcc4);
  }
  bVar14 = false;
  sVar22 = 0;
  sVar16 = 0;
  sVar32 = 0;
  local_res8 = 0;
  iVar31 = 0;
  uVar30 = 0xffffffff;
  fVar45 = 0.0;
  param_1[0x2e] = auVar36._0_4_;
  fVar41 = 0.0;
  if (0 < (int)uVar17) {
    do {
      sVar4 = *(short *)(*(longlong *)(param_1 + 10) + uVar18 * 2);
      puVar25 = (uint *)((longlong)sVar4 * 0x78 + *(longlong *)(param_1 + 6));
      sVar32 = sVar16;
      if (*(short *)((longlong)param_1 + 0x202) <= sVar4) {
        FUN_1400921a0((longlong)param_1,puVar25,0);
        *(undefined2 *)(puVar25 + 0x16) = 0xffff;
        puVar25[0xd] = 0;
        puVar25[0xe] = 0;
        puVar25[8] = 0xbf800000;
        sVar32 = sVar22;
      }
      uVar33 = *puVar25;
      if (((param_1[1] & 4) == 0) || ((char)uVar33 < '\0')) {
        *(undefined1 *)(puVar25 + 0x1b) = 1;
      }
      if (*(char *)((longlong)puVar25 + 0x6b) != (char)puVar25[0x1b]) {
        *(char *)((longlong)puVar25 + 0x6b) = (char)puVar25[0x1b];
        *(undefined1 *)((longlong)param_1 + 0x23f) = 1;
        uVar33 = *puVar25;
      }
      if ((*(char *)((longlong)puVar25 + 0x6b) == '\0') || ((uVar33 & 1) != 0)) {
        cVar19 = '\0';
        uVar24 = 0;
      }
      else {
        cVar19 = '\x01';
        uVar24 = 1;
      }
      *(byte *)((longlong)puVar25 + 0x71) = *(byte *)((longlong)puVar25 + 0x71) & 0xfd;
      *(char *)((longlong)puVar25 + 0x6a) = cVar19;
      if (uVar24 != (~(uVar33 >> 1) & 1)) {
        *(undefined1 *)((longlong)param_1 + 0x241) = 0;
        cVar19 = *(char *)((longlong)puVar25 + 0x6a);
      }
      uVar33 = (uint)sVar4;
      if (uVar33 != (uint)uVar18) {
        *(undefined1 *)(param_1 + 0x90) = 0;
        cVar19 = *(char *)((longlong)puVar25 + 0x6a);
      }
      sVar16 = *(short *)((longlong)puVar25 + 0x62);
      if (sVar16 != -1) {
        if (cVar19 == '\0') {
          *(undefined1 *)((longlong)param_1 + 0x23a) = 1;
          cVar19 = *(char *)((longlong)puVar25 + 0x6a);
          sVar16 = *(short *)((longlong)puVar25 + 0x62);
        }
        if ((0 < sVar16) && ((param_1[1] & 0x4000000) == 0)) {
          *(undefined1 *)((longlong)param_1 + 0x23a) = 1;
          cVar19 = *(char *)((longlong)puVar25 + 0x6a);
        }
      }
      if ((*puVar25 & 0x10) == 0) {
        fVar44 = (float)puVar25[7];
        fVar43 = (float)puVar25[7];
      }
      else {
        fVar44 = (float)puVar25[4];
        fVar43 = (float)puVar25[4];
      }
      if (fVar43 <= 0.0 && fVar44 != 0.0) {
        *(undefined1 *)((longlong)puVar25 + 0x73) = 0x77;
      }
      if (cVar19 == '\0') {
        *(undefined2 *)(puVar25 + 0x17) = 0xffff;
      }
      else {
        *(short *)((longlong)puVar25 + 0x5e) = (short)uVar30;
        *(undefined2 *)(puVar25 + 0x18) = 0xffff;
        if (uVar30 == 0xffffffff) {
          *(short *)((longlong)param_1 + 0x21a) = sVar4;
        }
        else {
          *(short *)(*(longlong *)(param_1 + 6) + 0x60 + (longlong)(int)uVar30 * 0x78) = sVar4;
        }
        sVar16 = *(short *)((longlong)param_1 + 0x1fe);
        lVar20 = (longlong)sVar4 >> 5;
        *(short *)((longlong)param_1 + 0x1fe) = sVar16 + 1;
        *(short *)(puVar25 + 0x17) = sVar16;
        *(uint *)(*(longlong *)(param_1 + 0x14) + lVar20 * 4) =
             *(uint *)(*(longlong *)(param_1 + 0x14) + lVar20 * 4) | 1 << (uVar33 & 0x1f);
        lVar20 = (longlong)*(short *)((longlong)puVar25 + 0x5a) >> 5;
        *(uint *)(*(longlong *)(param_1 + 0x12) + lVar20 * 4) =
             *(uint *)(*(longlong *)(param_1 + 0x12) + lVar20 * 4) |
             1 << ((int)*(short *)((longlong)puVar25 + 0x5a) & 0x1fU);
        if (((*(byte *)((longlong)puVar25 + 0x71) & 1) == 0) && ((short)param_1[0x1e] == 0)) {
          fVar44 = (float)puVar25[0x12];
          if ((float)puVar25[0x12] <= (float)puVar25[0x13]) {
            fVar44 = (float)puVar25[0x13];
          }
          uVar30 = *puVar25;
          fVar44 = fVar44 - (float)puVar25[0xf];
          if ((uVar30 >> 0xd & 1) == 0) {
            fVar43 = (float)puVar25[0x15] - (float)puVar25[0xf];
            if (fVar44 <= fVar43) {
              fVar44 = fVar43;
            }
          }
          if ((uVar30 & 0x10) != 0) {
            if ((0.0 < (float)puVar25[8]) && (((param_1[1] & 1) == 0 || ((uVar30 & 0x20) != 0)))) {
              fVar44 = (float)puVar25[8];
            }
          }
          if (fVar44 <= (float)param_1[0x2e]) {
            fVar44 = (float)param_1[0x2e];
          }
          puVar25[5] = (uint)fVar44;
        }
        uVar24 = *puVar25;
        param_4 = (float *)0x1;
        if ((uVar24 & 0x20) != 0) {
          param_4 = (float *)(ulonglong)local_res8;
        }
        local_res8 = (byte)param_4;
        if ((((uVar24 & 0x10) != 0) && (0.0 < (float)puVar25[8])) && ((uVar24 & 0x20) != 0)) {
          puVar25[5] = puVar25[8];
        }
        fVar44 = (float)puVar25[5];
        bVar7 = true;
        if ((*(byte *)((longlong)puVar25 + 0x73) & 0xf) == 0) {
          bVar7 = bVar14;
        }
        bVar14 = bVar7;
        uVar30 = uVar33;
        if ((uVar24 & 8) == 0) {
          sVar32 = sVar32 + 1;
          sVar22 = sVar32;
          if (fVar41 <= fVar44) {
            fVar41 = fVar44;
          }
        }
        else {
          fVar45 = fVar45 + fVar44;
          iVar31 = iVar31 + 1;
        }
      }
      uVar33 = (uint)uVar18 + 1;
      uVar18 = (ulonglong)uVar33;
      sVar16 = sVar32;
    } while ((int)uVar33 < (int)uVar17);
  }
  if (((param_1[1] & 8) != 0) && ((short)param_1[0x7f] == 0 && (param_1[1] & 0x8000000) == 0)) {
    *(undefined1 *)((longlong)param_1 + 0x23a) = 1;
  }
  *(short *)(param_1 + 0x87) = (short)uVar30;
  if (bVar14) {
    if (*(longlong *)(param_1 + 0x60) != *(longlong *)(param_1 + 0x62)) {
      *(undefined1 *)(*(longlong *)(param_1 + 0x62) + 0xd1) = 0;
    }
    *(undefined1 *)((longlong)param_1 + 0x23f) = 1;
  }
  *(undefined4 *)((longlong)param_1 + 0x21e) = 0xffffffff;
  fVar44 = 0.0;
  fVar43 = 0.0;
  uVar30 = 0;
  if (0 < (int)uVar17) {
    do {
      pfVar29 = (float *)(ulonglong)uVar30;
      param_4 = pfVar29;
      if ((*(uint *)(*(longlong *)(param_1 + 0x14) + (ulonglong)(uVar30 >> 5) * 4) >>
           (uVar30 & 0x1f) & 1) != 0) {
        lVar20 = (longlong)pfVar29 * 0x78;
        param_4 = *(float **)(param_1 + 6);
        uVar33 = (uint)param_4[(longlong)pfVar29 * 0x1e] & 0x20;
        if (((uint)param_4[(longlong)pfVar29 * 0x1e] & 0x10) == 0) {
          if ((((*(byte *)(lVar20 + 0x73 + (longlong)param_4) & 0xf) != 0) ||
              (fVar39 = param_4[(longlong)pfVar29 * 0x1e + 7], fVar39 < 0.0)) || (uVar33 != 0)) {
            fVar39 = param_4[(longlong)pfVar29 * 0x1e + 8];
            if (fVar39 <= 0.0) {
              if ((uVar28 & 0xe000) == 0x6000) {
                fVar39 = (param_4[(longlong)pfVar29 * 0x1e + 5] / fVar45) * (float)iVar31;
                param_4[(longlong)pfVar29 * 0x1e + 7] = fVar39;
              }
              else {
                param_4[(longlong)pfVar29 * 0x1e + 7] = 1.0;
                fVar39 = 1.0;
              }
            }
            else {
              param_4[(longlong)pfVar29 * 0x1e + 7] = fVar39;
            }
          }
          fVar43 = fVar43 + fVar39;
          if ((*(short *)((longlong)param_1 + 0x21e) == -1) ||
             (*(short *)(lVar20 + 0x5a + (longlong)param_4) <
              *(short *)(*(longlong *)(param_1 + 6) + 0x5a +
                        (longlong)*(short *)((longlong)param_1 + 0x21e) * 0x78))) {
            *(short *)((longlong)param_1 + 0x21e) = (short)uVar30;
          }
          if (((short)param_1[0x88] == -1) ||
             (*(short *)(*(longlong *)(param_1 + 6) + 0x5a + (longlong)(short)param_1[0x88] * 0x78)
              < *(short *)(lVar20 + 0x5a + (longlong)param_4))) {
            *(short *)(param_1 + 0x88) = (short)uVar30;
          }
        }
        else {
          fVar39 = param_4[(longlong)pfVar29 * 0x1e + 5];
          if (((uVar28 & 0xe000) == 0x4000) &&
             (((*(byte *)(lVar20 + 0x73 + (longlong)param_4) & 0xf) != 0 || (uVar33 != 0)))) {
            fVar39 = fVar41;
          }
          bVar13 = *(byte *)(lVar20 + 0x73 + (longlong)param_4) & 0xf;
          if (bVar13 == 0) {
            if ((uVar33 != 0) && (*(char *)(lVar20 + 0x6f + (longlong)param_4) != '\0')) {
              param_4[(longlong)pfVar29 * 0x1e + 4] = fVar39;
            }
          }
          else {
            param_4[(longlong)pfVar29 * 0x1e + 4] = fVar39;
            if (((1 < bVar13) && ((char)param_1[0x8e] != '\0')) &&
               ((*(byte *)(lVar20 + 0x71 + (longlong)param_4) & 1) == 0)) {
              if (fVar39 <= (float)param_1[0x2e] * 4.0) {
                fVar39 = (float)param_1[0x2e] * 4.0;
              }
              param_4[(longlong)pfVar29 * 0x1e + 4] = fVar39;
              fVar44 = fVar44 + fVar39;
              goto LAB_140093526;
            }
          }
          fVar44 = fVar44 + param_4[(longlong)pfVar29 * 0x1e + 4];
        }
LAB_140093526:
        pbVar1 = (byte *)(lVar20 + 0x71 + (longlong)param_4);
        *pbVar1 = *pbVar1 & 0xfe;
        fVar44 = fVar44 + (float)param_1[0x30] + (float)param_1[0x30];
      }
      uVar30 = uVar30 + 1;
    } while ((int)uVar30 < (int)uVar17);
  }
  fVar41 = (float)param_1[0x44];
  fVar45 = (float)param_1[0x45];
  *(short *)(param_1 + 0x80) = sVar32;
  param_1[0x36] = (uint)fVar43;
  fVar39 = ((float)param_1[0x32] + (float)param_1[0x31]) *
           (float)(*(short *)((longlong)param_1 + 0x1fe) + -1) +
           (float)param_1[0x2f] + (float)param_1[0x2f];
  if ((*(char *)((longlong)param_1 + 0x24a) == '\0') ||
     (*(char *)(*(longlong *)(param_1 + 0x62) + 0xc9) != '\0')) {
    fVar35 = 0.0;
  }
  else {
    fVar35 = *(float *)(lVar11 + 0xcfc);
  }
  if (((param_1[1] & 0x1000000) == 0) || ((float)param_1[0x33] != 0.0)) {
    fVar34 = (float)param_1[0x46] - fVar41;
  }
  else {
    fVar34 = (float)param_1[0x4a] - (float)param_1[0x48];
  }
  iVar31 = 0;
  fVar42 = 1.0;
  if (1.0 <= fVar34 - fVar35) {
    fVar42 = fVar34 - fVar35;
  }
  fVar44 = (fVar42 - fVar39) - fVar44;
  param_1[0x34] =
       (uint)(((float)param_1[0x30] + (float)param_1[0x30]) *
              (float)(int)*(short *)((longlong)param_1 + 0x1fe) + fVar39);
  fVar39 = fVar44;
  if ((int)uVar17 < 4) {
    if (0 < (int)uVar17) {
      param_4 = (float *)0x1;
      goto LAB_140093966;
    }
  }
  else {
    param_4 = (float *)0x1;
    do {
      lVar20 = (longlong)iVar31;
      uVar28 = (uint)param_4;
      if ((*(uint *)(*(longlong *)(param_1 + 0x14) + (lVar20 >> 5) * 4) & uVar28) != 0) {
        lVar26 = *(longlong *)(param_1 + 6);
        lVar21 = lVar20 * 0x78;
        if ((*(uint *)(lVar21 + lVar26) & 8) != 0) {
          fVar35 = (*(float *)(lVar21 + 0x1c + lVar26) / fVar43) * fVar44;
          if (fVar35 <= (float)param_1[0x2e]) {
            fVar35 = (float)param_1[0x2e];
          }
          *(float *)(lVar21 + 0x10 + lVar26) = (float)(int)(fVar35 + 0.01);
          fVar39 = fVar39 - (float)(int)(fVar35 + 0.01);
        }
        if ((*(short *)(lVar21 + 0x60 + lVar26) == -1) &&
           (*(short *)((longlong)param_1 + 0x21e) != -1)) {
          *(uint *)(lVar21 + lVar26) = *(uint *)(lVar21 + lVar26) | 0x40000000;
        }
        fVar35 = *(float *)(lVar21 + 0x10 + lVar26);
        if (fVar35 <= (float)param_1[0x2e]) {
          fVar35 = (float)param_1[0x2e];
        }
        *(float *)(lVar21 + 4 + lVar26) = (float)(int)fVar35;
        param_1[0x34] = (uint)((float)(int)fVar35 + (float)param_1[0x34]);
      }
      lVar26 = lVar20 * 0x78;
      if ((*(uint *)(*(longlong *)(param_1 + 0x14) + (lVar20 + 1 >> 5) * 4) & uVar28 << 1) != 0) {
        lVar21 = *(longlong *)(param_1 + 6);
        uVar30 = *(uint *)(lVar21 + 0x78 + lVar26);
        if ((uVar30 & 8) != 0) {
          fVar35 = (*(float *)(lVar21 + 0x94 + lVar26) / fVar43) * fVar44;
          if (fVar35 <= (float)param_1[0x2e]) {
            fVar35 = (float)param_1[0x2e];
          }
          *(float *)(lVar21 + 0x88 + lVar26) = (float)(int)(fVar35 + 0.01);
          fVar39 = fVar39 - (float)(int)(fVar35 + 0.01);
        }
        if ((*(short *)(lVar21 + 0xd8 + lVar26) == -1) &&
           (*(short *)((longlong)param_1 + 0x21e) != -1)) {
          *(uint *)(lVar21 + 0x78 + lVar26) = uVar30 | 0x40000000;
        }
        fVar35 = *(float *)(lVar21 + 0x88 + lVar26);
        if (fVar35 <= (float)param_1[0x2e]) {
          fVar35 = (float)param_1[0x2e];
        }
        *(float *)(lVar21 + 0x7c + lVar26) = (float)(int)fVar35;
        param_1[0x34] = (uint)((float)(int)fVar35 + (float)param_1[0x34]);
      }
      if ((*(uint *)(*(longlong *)(param_1 + 0x14) + (lVar20 + 2 >> 5) * 4) & uVar28 << 2) != 0) {
        lVar21 = *(longlong *)(param_1 + 6);
        uVar30 = *(uint *)(lVar21 + 0xf0 + lVar26);
        if ((uVar30 & 8) != 0) {
          fVar35 = (*(float *)(lVar21 + 0x10c + lVar26) / fVar43) * fVar44;
          if (fVar35 <= (float)param_1[0x2e]) {
            fVar35 = (float)param_1[0x2e];
          }
          *(float *)(lVar21 + 0x100 + lVar26) = (float)(int)(fVar35 + 0.01);
          fVar39 = fVar39 - (float)(int)(fVar35 + 0.01);
        }
        if ((*(short *)(lVar21 + 0x150 + lVar26) == -1) &&
           (*(short *)((longlong)param_1 + 0x21e) != -1)) {
          *(uint *)(lVar21 + 0xf0 + lVar26) = uVar30 | 0x40000000;
        }
        fVar35 = *(float *)(lVar21 + 0x100 + lVar26);
        if (fVar35 <= (float)param_1[0x2e]) {
          fVar35 = (float)param_1[0x2e];
        }
        *(float *)(lVar21 + 0xf4 + lVar26) = (float)(int)fVar35;
        param_1[0x34] = (uint)((float)(int)fVar35 + (float)param_1[0x34]);
      }
      if ((*(uint *)(*(longlong *)(param_1 + 0x14) + (lVar20 + 3 >> 5) * 4) & uVar28 << 3) != 0) {
        lVar20 = *(longlong *)(param_1 + 6);
        uVar30 = *(uint *)(lVar20 + 0x168 + lVar26);
        if ((uVar30 & 8) != 0) {
          fVar35 = (*(float *)(lVar20 + 0x184 + lVar26) / fVar43) * fVar44;
          if (fVar35 <= (float)param_1[0x2e]) {
            fVar35 = (float)param_1[0x2e];
          }
          *(float *)(lVar20 + 0x178 + lVar26) = (float)(int)(fVar35 + 0.01);
          fVar39 = fVar39 - (float)(int)(fVar35 + 0.01);
        }
        if ((*(short *)(lVar20 + 0x1c8 + lVar26) == -1) &&
           (*(short *)((longlong)param_1 + 0x21e) != -1)) {
          *(uint *)(lVar20 + 0x168 + lVar26) = uVar30 | 0x40000000;
        }
        fVar35 = *(float *)(lVar20 + 0x178 + lVar26);
        if (fVar35 <= (float)param_1[0x2e]) {
          fVar35 = (float)param_1[0x2e];
        }
        *(float *)(lVar20 + 0x16c + lVar26) = (float)(int)fVar35;
        param_1[0x34] = (uint)((float)(int)fVar35 + (float)param_1[0x34]);
      }
      param_4 = (float *)(ulonglong)(uVar28 << 4 | uVar28 >> 0x1c);
      iVar31 = iVar31 + 4;
    } while (iVar31 < (int)(uVar17 - 3));
    while( true ) {
      if ((int)uVar17 <= iVar31) break;
LAB_140093966:
      uVar28 = (uint)param_4;
      if ((*(uint *)(*(longlong *)(param_1 + 0x14) + ((longlong)iVar31 >> 5) * 4) & uVar28) != 0) {
        lVar26 = (longlong)iVar31 * 0x78;
        lVar20 = *(longlong *)(param_1 + 6);
        if ((*(uint *)(lVar26 + lVar20) & 8) != 0) {
          fVar35 = (*(float *)(lVar26 + 0x1c + lVar20) / fVar43) * fVar44;
          if (fVar35 <= (float)param_1[0x2e]) {
            fVar35 = (float)param_1[0x2e];
          }
          *(float *)(lVar26 + 0x10 + lVar20) = (float)(int)(fVar35 + 0.01);
          fVar39 = fVar39 - (float)(int)(fVar35 + 0.01);
        }
        if ((*(short *)(lVar26 + 0x60 + lVar20) == -1) &&
           (*(short *)((longlong)param_1 + 0x21e) != -1)) {
          *(uint *)(lVar26 + lVar20) = *(uint *)(lVar26 + lVar20) | 0x40000000;
        }
        fVar35 = *(float *)(lVar26 + 0x10 + lVar20);
        if (fVar35 <= (float)param_1[0x2e]) {
          fVar35 = (float)param_1[0x2e];
        }
        *(float *)(lVar26 + 4 + lVar20) = (float)(int)fVar35;
        param_1[0x34] = (uint)((float)(int)fVar35 + (float)param_1[0x34]);
      }
      param_4 = (float *)(ulonglong)(uVar28 << 1 | (uint)((int)uVar28 < 0));
      iVar31 = iVar31 + 1;
    }
  }
  if ((1.0 <= fVar39) && (uVar28 = uVar17, (param_1[1] & 0x80000) == 0)) {
    while( true ) {
      uVar28 = uVar28 - 1;
      param_4 = (float *)(ulonglong)uVar28;
      if ((fVar43 <= 0.0) || ((fVar39 < 1.0 || ((int)uVar28 < 0)))) break;
      if ((*(uint *)(*(longlong *)(param_1 + 0x12) + ((longlong)(int)uVar28 >> 5) * 4) >>
           (uVar28 & 0x1f) & 1) != 0) {
        lVar26 = (longlong)*(short *)(*(longlong *)(param_1 + 10) + (longlong)(int)uVar28 * 2) *
                 0x78;
        lVar20 = *(longlong *)(param_1 + 6);
        if ((*(byte *)(lVar26 + lVar20) & 8) != 0) {
          fVar39 = fVar39 - 1.0;
          *(float *)(lVar26 + 0x10 + lVar20) = *(float *)(lVar26 + 0x10 + lVar20) + 1.0;
          *(float *)(lVar26 + 4 + lVar20) = *(float *)(lVar26 + 4 + lVar20) + 1.0;
        }
      }
    }
  }
  if ((short)param_1[0x1e] == 0) {
    puVar25 = param_1 + 0x6a;
  }
  else {
    puVar25 = (uint *)(*(longlong *)(param_1 + 0x72) + (longlong)((short)param_1[0x1e] + -1) * 0x18)
    ;
  }
  puVar25[4] = puVar25[5];
  puVar25[5] = 0xffffffff;
  local_f4 = (float)param_1[0x3d];
  *(undefined4 *)((longlong)param_1 + 0x206) = 0xffffffff;
  local_f0 = param_1[0x3e];
  local_ec = (float)param_1[0x3f];
  if ((float)param_1[0x3f] <= local_f4 + (float)puVar25[1]) {
    local_ec = local_f4 + (float)puVar25[1];
  }
  local_f8 = (float)param_1[0x3c];
  uVar5 = *(undefined4 *)(lVar11 + 0x1540);
  *(undefined4 *)(lVar11 + 0x1540) = 0;
  bVar14 = FUN_140060560(&local_f8,0,(float *)0x0,param_4);
  fVar44 = *(float *)(lVar11 + 0x110);
  *(undefined4 *)(lVar11 + 0x1540) = uVar5;
  if (0.0 < (float)param_1[0x3a]) {
    fVar43 = *(float *)(lVar11 + 0x114);
    if (((float)param_1[0x3d] <= fVar43) &&
       (fVar39 = (float)param_1[0x3a] + (float)param_1[0x3d], fVar43 <= fVar39)) {
      fVar44 = fVar44 + (float)(int)((fVar39 - fVar43) * (float)param_1[0x3b]);
    }
  }
  bVar7 = 0 < *(short *)((longlong)param_1 + 0x22a);
  fVar43 = fVar41;
  if (0 < *(short *)((longlong)param_1 + 0x22a)) {
    fVar43 = (float)param_1[0x3c];
  }
  fVar39 = (float)param_1[0x2f];
  fVar35 = (float)param_1[0x31];
  fVar34 = (float)param_1[0x48];
  fVar42 = (float)param_1[0x49];
  fVar2 = (float)param_1[0x4a];
  fVar3 = (float)param_1[0x4b];
  FUN_1400da1f0(*(undefined1 (**) [32])(param_1 + 0x16),0,uVar27);
  uVar18 = 0;
  if ((int)uVar17 < 1) {
LAB_14009410c:
    *(undefined1 *)
     ((longlong)*(short *)((longlong)param_1 + 0x21a) * 0x78 + 0x6f + *(longlong *)(param_1 + 6)) =
         1;
    *(undefined1 *)
     ((longlong)*(short *)((longlong)param_1 + 0x21a) * 0x78 + 0x70 + *(longlong *)(param_1 + 6)) =
         0;
  }
  else {
    bVar10 = false;
    uVar28 = 1;
    fVar35 = (fVar39 + fVar43) - fVar35;
    do {
      param_4 = *(float **)(param_1 + 6);
      iVar31 = (int)uVar18;
      sVar22 = *(short *)(*(longlong *)(param_1 + 10) + uVar18 * 2);
      lVar20 = (longlong)sVar22;
      uVar15 = 1;
      lVar26 = lVar20 * 0x78;
      if (*(short *)((longlong)param_1 + 0x226) < 1) {
        uVar15 = (undefined1)param_1[0x8d];
      }
      *(undefined1 *)(lVar26 + 0x72 + (longlong)param_4) = uVar15;
      if ((bVar7) && (*(short *)((longlong)param_1 + 0x22a) == iVar31)) {
        bVar7 = false;
        fVar35 = fVar35 + (fVar41 - (float)param_1[0x3c]);
      }
      param_4[lVar20 * 0x1e] = (float)((uint)param_4[lVar20 * 0x1e] & 0xf0ffffff);
      uVar30 = *(uint *)(*(longlong *)(param_1 + 0x12) + (uVar18 >> 5) * 4);
      param_4[lVar20 * 0x1e + 2] = fVar35;
      if ((uVar28 & uVar30) == 0) {
        param_4[lVar20 * 0x1e + 1] = 0.0;
        param_4[lVar20 * 0x1e + 0xf] = fVar35;
        param_4[lVar20 * 0x1e + 3] = fVar35;
        if (fVar42 <= fVar45) {
          fVar43 = fVar3;
          if (fVar45 <= fVar3) {
            fVar43 = fVar45;
          }
        }
        else {
          fVar43 = fVar42;
        }
        if (fVar34 <= fVar35) {
          fVar39 = fVar2;
          if (fVar35 <= fVar2) {
            fVar39 = fVar35;
          }
        }
        else {
          fVar39 = fVar34;
        }
        param_4[lVar20 * 0x1e + 9] = fVar39;
        param_4[lVar20 * 0x1e + 10] = fVar43;
        if (fVar42 <= 3.4028235e+38) {
          fVar43 = fVar3;
          if (3.4028235e+38 <= fVar3) {
            fVar43 = 3.4028235e+38;
          }
        }
        else {
          fVar43 = fVar42;
        }
        if (fVar34 <= fVar35) {
          fVar39 = fVar2;
          if (fVar35 <= fVar2) {
            fVar39 = fVar35;
          }
        }
        else {
          fVar39 = fVar34;
        }
        param_4[lVar20 * 0x1e + 0xb] = fVar39;
        param_4[lVar20 * 0x1e + 0xc] = fVar43;
        *(undefined2 *)(lVar26 + 0x6e + (longlong)param_4) = 0;
        *(undefined1 *)(lVar26 + 0x6d + (longlong)param_4) = 0;
        *(undefined1 *)(param_4 + lVar20 * 0x1e + 0x1c) = 1;
        param_4[lVar20 * 0x1e + 0x11] = 1.0;
      }
      else {
        fVar43 = (float)param_1[0x30];
        fVar37 = 3.4028235e+38;
        fVar39 = (float)param_1[0x32];
        lVar21 = *(longlong *)(param_1 + 6);
        fVar38 = fVar43 + fVar43 + (float)param_1[0x2e] + (float)param_1[0x31] + fVar39;
        if ((param_1[1] >> 0x18 & 1) == 0) {
          if ((param_1[1] >> 0x12 & 1) == 0) {
            fVar37 = (((((float)param_1[0x46] -
                        (float)(((int)*(short *)((longlong)param_1 + 0x1fe) -
                                (int)*(short *)(lVar21 + 0x5c + lVar26)) + -1) * fVar38) -
                       *(float *)(lVar21 + 8 + lVar26)) - fVar39) - (fVar43 + fVar43)) -
                     (float)param_1[0x2f];
          }
        }
        else {
          sVar16 = *(short *)(lVar21 + 0x5a + lVar26);
          if (sVar16 < (short)param_1[0x8a]) {
            fVar37 = (((((float)param_1[0x4a] -
                        (float)((int)(short)param_1[0x8a] - (int)sVar16) * fVar38) -
                       *(float *)(lVar21 + 8 + lVar26)) - (float)param_1[0x2f]) - fVar43) - fVar39;
          }
        }
        fVar43 = param_4[lVar20 * 0x1e + 1];
        if (fVar37 <= param_4[lVar20 * 0x1e + 1]) {
          fVar43 = fVar37;
        }
        fVar39 = param_4[lVar20 * 0x1e + 0xf];
        param_4[lVar20 * 0x1e + 6] = fVar37;
        param_4[lVar20 * 0x1e + 1] = fVar43;
        fVar37 = param_4[lVar20 * 0x1e + 4];
        if ((float)param_1[0x2e] <= param_4[lVar20 * 0x1e + 4]) {
          fVar37 = (float)param_1[0x2e];
        }
        if (fVar43 <= fVar37) {
          fVar43 = fVar37;
        }
        param_4[lVar20 * 0x1e + 1] = fVar43;
        fVar40 = fVar43 + fVar35 + (float)param_1[0x31] + (float)param_1[0x32] +
                 (float)param_1[0x30] + (float)param_1[0x30];
        param_4[lVar20 * 0x1e + 3] = fVar40;
        param_4[lVar20 * 0x1e + 0xf] = fVar35 + (float)param_1[0x30] + (float)param_1[0x31];
        fVar37 = (float)param_1[0x30];
        fVar38 = (float)param_1[0x32];
        param_4[lVar20 * 0x1e + 0x11] = (float)(int)(fVar43 * 0.65);
        param_4[lVar20 * 0x1e + 0x10] = (fVar40 - fVar37) - fVar38;
        if (fVar42 <= fVar45) {
          fVar43 = fVar3;
          if (fVar45 <= fVar3) {
            fVar43 = fVar45;
          }
        }
        else {
          fVar43 = fVar42;
        }
        if (fVar34 <= fVar35) {
          fVar37 = fVar2;
          if (fVar35 <= fVar2) {
            fVar37 = fVar35;
          }
        }
        else {
          fVar37 = fVar34;
        }
        param_4[lVar20 * 0x1e + 9] = fVar37;
        param_4[lVar20 * 0x1e + 10] = fVar43;
        if (fVar42 <= 3.4028235e+38) {
          fVar43 = fVar3;
          if (3.4028235e+38 <= fVar3) {
            fVar43 = 3.4028235e+38;
          }
        }
        else {
          fVar43 = fVar42;
        }
        if (fVar34 <= fVar40) {
          fVar38 = fVar2;
          if (fVar40 <= fVar2) {
            fVar38 = fVar40;
          }
        }
        else {
          fVar38 = fVar34;
        }
        *(undefined1 *)(lVar26 + 0x6e + (longlong)param_4) = 1;
        param_4[lVar20 * 0x1e + 0xb] = fVar38;
        param_4[lVar20 * 0x1e + 0xc] = fVar43;
        bVar8 = fVar37 < fVar38;
        *(bool *)(lVar26 + 0x6d + (longlong)param_4) = bVar8;
        if (bVar8) {
          *(uint *)(*(longlong *)(param_1 + 0x16) + (lVar20 >> 5) * 4) =
               *(uint *)(*(longlong *)(param_1 + 0x16) + (lVar20 >> 5) * 4) |
               1 << ((int)sVar22 & 0x1fU);
LAB_140093f7b:
          cVar19 = '\x01';
        }
        else {
          bVar13 = *(byte *)(lVar26 + 0x73 + (longlong)param_4);
          if ((bVar13 & 0xf) != 0 || bVar13 >> 4 != 0) goto LAB_140093f7b;
          cVar19 = '\0';
        }
        *(char *)(lVar26 + 0x6f + (longlong)param_4) = cVar19;
        if ((*(char *)(lVar26 + 0x6a + (longlong)param_4) == '\0') || ((char)param_1[0x93] != '\0'))
        {
          uVar15 = 1;
          bVar12 = bVar10;
        }
        else {
          uVar15 = 0;
          bVar12 = true;
        }
        *(undefined1 *)(param_4 + lVar20 * 0x1e + 0x1c) = uVar15;
        fVar43 = param_4[lVar20 * 0x1e];
        if (cVar19 == '\0') {
          bVar12 = bVar10;
        }
        bVar10 = bVar12;
        param_4[lVar20 * 0x1e] = (float)((uint)fVar43 | 0x1000000);
        if (bVar8) {
          uVar33 = 0x7000000;
          param_4[lVar20 * 0x1e] = (float)((uint)fVar43 | 0x3000000);
          uVar30 = 0x3000000;
        }
        else {
          uVar30 = 0x1000000;
          uVar33 = 0x5000000;
        }
        if (*(short *)(lVar26 + 0x62 + (longlong)param_4) != -1) {
          param_4[lVar20 * 0x1e] = (float)(uVar33 | (uint)fVar43);
          uVar30 = uVar33;
        }
        if (((bVar14) && (param_4[lVar20 * 0x1e + 9] <= fVar44)) &&
           (fVar44 < param_4[lVar20 * 0x1e + 0xb])) {
          param_4[lVar20 * 0x1e] = (float)(uVar30 | (uint)fVar43 | 0x8000000);
          *(short *)((longlong)param_1 + 0x206) = sVar22;
        }
        fVar43 = param_4[lVar20 * 0x1e + 0xf];
        fVar37 = fVar43;
        fVar38 = fVar43;
        fVar40 = fVar43;
        if ((short)param_1[0x1e] != 0) {
          pfVar29 = param_4 + lVar20 * 0x1e + 0x12;
          fVar39 = fVar43 - fVar39;
          fVar43 = *pfVar29 + fVar39;
          fVar37 = pfVar29[1] + fVar39;
          fVar38 = pfVar29[2] + fVar39;
          fVar40 = pfVar29[3] + fVar39;
        }
        pfVar29 = param_4 + lVar20 * 0x1e + 0x12;
        *pfVar29 = fVar43;
        pfVar29[1] = fVar37;
        pfVar29[2] = fVar38;
        pfVar29[3] = fVar40;
        if (((char)param_1[0x93] == '\0') && ((short)param_1[0x1e] == 0)) {
          bVar13 = *(byte *)(lVar26 + 0x73 + (longlong)param_4);
          *(byte *)(lVar26 + 0x73 + (longlong)param_4) =
               (bVar13 & 0xf0) >> 1 & 0x70 | bVar13 >> 1 & 7;
        }
        if (iVar31 < *(short *)((longlong)param_1 + 0x22a)) {
          fVar43 = param_4[lVar20 * 0x1e + 3] + 1.0;
          if ((fVar34 <= fVar43) && (fVar34 = fVar2, fVar43 <= fVar2)) {
            fVar34 = fVar43;
          }
        }
        fVar35 = fVar35 + (float)param_1[0x31] + param_4[lVar20 * 0x1e + 1] + (float)param_1[0x32] +
                          (float)param_1[0x30] + (float)param_1[0x30];
      }
      uVar18 = (ulonglong)(iVar31 + 1U);
      uVar28 = uVar28 << 1 | (uint)((int)uVar28 < 0);
    } while ((int)(iVar31 + 1U) < (int)uVar17);
    if (!bVar10) goto LAB_14009410c;
  }
  fVar41 = *(float *)((longlong)(short)param_1[0x87] * 0x78 + 0x2c + *(longlong *)(param_1 + 6));
  fVar45 = (float)param_1[0x44];
  if ((float)param_1[0x44] <= fVar41) {
    fVar45 = fVar41;
  }
  if (((bVar14) && (*(short *)((longlong)param_1 + 0x206) == -1)) && (fVar45 <= fVar44)) {
    *(short *)((longlong)param_1 + 0x206) = (short)uVar17;
  }
  if ((local_res8 == 0) && ((param_1[1] & 1) != 0)) {
    param_1[1] = param_1[1] & 0xfffffffe;
  }
  *(bool *)((longlong)param_1 + 0x247) = *(int *)(lVar11 + 0x1544) != 0;
  if ((short)param_1[0x88] != -1) {
    param_1[1] = param_1[1] & 0xfffeffff;
  }
  if ((param_1[1] & 0x10000) != 0) {
    fVar41 = (float)param_1[0x4a];
    if (fVar45 <= (float)param_1[0x4a]) {
      fVar41 = fVar45;
    }
    param_1[0x46] = (uint)fVar45;
    param_1[0x3e] = (uint)fVar45;
    param_1[0x4a] = (uint)fVar41;
  }
  lVar20 = *(longlong *)(param_1 + 0x62);
  uVar9 = *(undefined8 *)(param_1 + 0x46);
  *(undefined8 *)(lVar20 + 600) = *(undefined8 *)(param_1 + 0x44);
  *(undefined8 *)(lVar20 + 0x260) = uVar9;
  param_1[0x2b] = param_1[0x48];
  param_1[0x2c] = param_1[0x4a];
  if ((param_1[1] >> 0x11 & 1) == 0) {
    if ((param_1[1] >> 0x19 & 1) == 0) {
      fVar41 = (float)param_1[0x3f];
    }
    else {
      fVar41 = 0.0;
    }
    fVar45 = *(float *)(*(longlong *)(param_1 + 0x62) + 0x284);
    if (*(float *)(*(longlong *)(param_1 + 0x62) + 0x284) <= fVar41) {
      fVar45 = fVar41;
    }
  }
  else {
    fVar45 = (float)param_1[0x3f];
  }
  lVar20 = *(longlong *)(param_1 + 0x62);
  fVar45 = fVar45 - *(float *)(lVar11 + 0xce8);
  fVar41 = *(float *)(lVar20 + 0x24c);
  if ((*(float *)(lVar20 + 0x24c) <= fVar45) &&
     (fVar41 = *(float *)(lVar20 + 0x254), fVar45 <= *(float *)(lVar20 + 0x254))) {
    fVar41 = fVar45;
  }
  *(float *)(lVar20 + 0x254) = fVar41;
  FUN_140092350((longlong)param_1);
  if ((param_1[1] & 1) != 0) {
    FUN_140092870((longlong)param_1);
  }
  puVar25[2] = 0;
  *(undefined1 *)((longlong)param_1 + 0x235) = 1;
  *(undefined1 *)((longlong)param_1 + 0x23b) = 0;
  *(undefined2 *)((longlong)param_1 + 0x20a) = 0xffff;
  if ((((char)param_1[0x8f] == '\0') ||
      (sVar22 = *(short *)((longlong)param_1 + 0x222), sVar22 == -1)) ||
     (*(short *)((longlong)param_1 + 0x7a) != (short)param_1[0x1e])) {
    if ((param_1[1] & 0x10000000) == 0) goto LAB_140094312;
    sVar22 = *(short *)((longlong)param_1 + 0x206);
    if ((((sVar22 == -1) || ((int)sVar22 == uVar17)) || ((short)param_1[0x82] != -1)) ||
       (((*(int *)(lVar11 + 0x1540) != 0 && ((char)param_1[0x92] == '\0')) &&
        (*(char *)(lVar11 + 0x2258) == '\0')))) goto LAB_140094312;
  }
  *(short *)((longlong)param_1 + 0x20a) = sVar22;
LAB_140094312:
  if (((*(char *)((longlong)param_1 + 0x23d) == '\0') && ((char)param_1[0x8f] != '\0')) &&
     ((short)param_1[0x1e] == *(short *)((longlong)param_1 + 0x7a))) {
    uVar27 = (ulonglong)*param_1;
    uVar17 = FUN_14005e740((byte *)"##ContextMenu",0,*param_1);
    uVar18 = FUN_140057a20(uVar17,0x141);
    if ((char)uVar18 == '\0') {
      *(undefined1 *)(param_1 + 0x8f) = 0;
    }
    else {
      FUN_14008e7a0((longlong)param_1,param_1[1],uVar27,param_4);
      FUN_14005b9f0();
    }
  }
  if ((*(char *)((longlong)param_1 + 0x23a) != '\0') && ((param_1[1] & 8) != 0)) {
    FUN_140092500((longlong)param_1);
  }
  if (0 < (short)param_1[0x8a]) {
    *(float *)(*(longlong *)(param_1 + 0x62) + 0x80) =
         *(float *)((longlong)
                    *(short *)(*(longlong *)(param_1 + 10) + -2 + (longlong)(short)param_1[0x8a] * 2
                              ) * 0x78 + 0xc + *(longlong *)(param_1 + 6)) - (float)param_1[0x3c];
  }
  if (0 < (short)param_1[0x89]) {
    *(uint *)(*(longlong *)(param_1 + 0x62) + 0x84) = puVar25[3];
  }
  puVar25[3] = 0;
  lVar20 = *(longlong *)(param_1 + 0x62);
  if (((*(longlong *)(lVar11 + 0x2408) == lVar20) && (*(char *)(lVar11 + 0x2410) != '\0')) &&
     ((*(float *)(lVar11 + 0x2414) < *(float *)(lVar11 + 0x241c) ||
       *(float *)(lVar11 + 0x2414) == *(float *)(lVar11 + 0x241c) &&
      ((*(float *)(lVar11 + 0x2418) < *(float *)(lVar11 + 0x2420) ||
        *(float *)(lVar11 + 0x2418) == *(float *)(lVar11 + 0x2420) &&
       (iVar31 = 0, 0 < (int)param_1[0x1b])))))) {
    do {
      lVar26 = (longlong)iVar31 * 0x78 + *(longlong *)(param_1 + 6);
      if ((*(char *)(lVar26 + 0x6f) == '\0') &&
         (((((float)param_1[0x45] <= *(float *)(lVar11 + 0x2420) &&
             *(float *)(lVar11 + 0x2420) != (float)param_1[0x45] &&
            (*(float *)(lVar11 + 0x2418) <= 3.4028235e+38 &&
             *(float *)(lVar11 + 0x2418) != 3.4028235e+38)) &&
           (*(float *)(lVar26 + 8) <= *(float *)(lVar11 + 0x241c) &&
            *(float *)(lVar11 + 0x241c) != *(float *)(lVar26 + 8))) &&
          (*(float *)(lVar11 + 0x2414) <= *(float *)(lVar26 + 0xc) &&
           *(float *)(lVar26 + 0xc) != *(float *)(lVar11 + 0x2414))))) {
        *(undefined1 *)(lVar26 + 0x6f) = 1;
      }
      iVar31 = iVar31 + 1;
    } while (iVar31 < (int)param_1[0x1b]);
  }
  if ((param_1[1] & 0x100000) == 0) {
    FUN_14007fd10(*(int **)(lVar20 + 0x2c8),(float *)(lVar20 + 0x238),(float *)(lVar20 + 0x240),'\0'
                 );
  }
  else {
    FUN_140081000(*(int **)(param_1 + 0x68),*(int **)(lVar20 + 0x2c8),2);
  }
  return;
}


