// FUN_1400706f0 @ 1400706f0  size=0xe65

uint FUN_1400706f0(longlong *param_1,uint *param_2,uint *param_3,int param_4,uint *param_5,
                  float *param_6)

{
  int iVar1;
  undefined8 uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  longlong lVar8;
  undefined1 (*pauVar9) [32];
  undefined4 uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong *puVar13;
  longlong lVar14;
  ulonglong *puVar15;
  bool bVar16;
  float fVar17;
  undefined1 auVar18 [16];
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  ulonglong local_res8;
  uint *local_res10;
  uint *local_res18;
  char local_178;
  char local_177;
  float local_174;
  uint local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float fStack_15c;
  float local_158 [2];
  longlong local_150;
  float local_148;
  float local_144;
  undefined8 local_140;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  longlong local_108;
  float *local_100;
  longlong local_f8;
  float *local_f0;
  float local_e8 [44];
  
  lVar14 = DAT_14014c000;
  uVar4 = *(uint *)((longlong)param_1 + 0x14);
  if (((((uVar4 & 2) != 0) || ('\0' < (char)param_1[0x1d])) ||
      ('\0' < *(char *)((longlong)param_1 + 0xe9))) ||
     ((((uVar4 & 0x40) != 0 && ((*(byte *)(param_1 + 3) & 0xc) == 0)) ||
      (*(char *)((longlong)param_1 + 0xcd) == '\0')))) {
    return 0;
  }
  local_150 = DAT_14014c000;
  local_170 = 0;
  if (param_4 < 1) {
    fVar29 = 0.0;
  }
  else {
    fVar23 = *(float *)(DAT_14014c000 + 0x11d0) * 1.35;
    fVar29 = *(float *)(param_1 + 0xc) + 1.0 + *(float *)(DAT_14014c000 + 0x11d0) * 0.2;
    if (fVar23 <= fVar29) {
      fVar23 = fVar29;
    }
    fVar29 = (float)(int)((float)(int)fVar23 * 0.75);
  }
  fVar23 = *(float *)(DAT_14014c000 + 0x14b4);
  fVar31 = *param_6;
  local_174 = param_6[1];
  fVar27 = param_6[2];
  fVar30 = param_6[3];
  local_160 = fVar30;
  local_177 = (*(byte *)(param_1 + 0x1e) & 1) == 0 && (uVar4 & 1) == 0;
  if ((bool)local_177) {
    local_174 = local_174 - *(float *)(param_1 + 0xd);
  }
  fVar17 = local_174;
  local_148 = 3.4028235e+38;
  local_144 = 3.4028235e+38;
  local_158[0] = 3.4028235e+38;
  local_158[1] = 3.4028235e+38;
  *(undefined4 *)(param_1 + 0x2e) = 1;
  local_res10 = param_2;
  local_res18 = param_3;
  local_16c = fVar29;
  local_168 = fVar31;
  local_164 = fVar27;
  FUN_140067c80((byte *)"#RESIZE");
  uVar11 = 0;
  uVar4 = 0;
  if (0 < param_4) {
    fVar31 = -fVar29;
    do {
      fVar27 = *(float *)(param_1 + 5);
      fVar24 = *(float *)((longlong)param_1 + 0x2c);
      param_3 = &DAT_1400f9490 + uVar11 * 6;
      fVar27 = ((fVar27 + *(float *)(param_1 + 6)) - fVar27) *
               *(float *)*(undefined1 (*) [32])param_3 + fVar27;
      fVar24 = ((fVar24 + *(float *)((longlong)param_1 + 0x34)) - fVar24) *
               (float)(&DAT_1400f9494)[uVar11 * 6] + fVar24;
      local_130 = (float)(&DAT_1400f9498)[uVar11 * 6] * fVar29 + fVar27;
      fVar27 = fVar27 - (float)(&DAT_1400f9498)[uVar11 * 6] * fVar23;
      local_12c = (float)(&DAT_1400f949c)[uVar11 * 6] * fVar29 + fVar24;
      fVar24 = fVar24 - (float)(&DAT_1400f949c)[uVar11 * 6] * fVar23;
      local_138 = fVar27;
      if (local_130 < fVar27) {
        local_138 = local_130;
        local_130 = fVar27;
      }
      local_134 = fVar24;
      if (local_12c < fVar24) {
        local_134 = local_12c;
        local_12c = fVar24;
      }
      uVar5 = (uint)uVar11;
      uVar4 = FUN_14005d3f0(param_1,uVar11);
      FUN_1400602f0(&local_138,(float *)(ulonglong)uVar4,(float *)0x0,2);
      pauVar9 = (undefined1 (*) [32])&local_178;
      FUN_140095f60(&local_138,uVar4,(char *)pauVar9,(undefined1 *)&local_res8,0x40800);
      cVar3 = (char)local_res8;
      if ((local_178 == '\0') && ((char)local_res8 == '\0')) {
LAB_140070c27:
        param_3 = (uint *)pauVar9;
        if ((local_178 != '\0') ||
           ((param_2 = (uint *)(undefined1 (*) [32])0x0, uVar5 == 0 &&
            ((*(uint *)((longlong)param_1 + 0x14) & 0x1000000) == 0)))) {
          if (cVar3 != '\0') goto LAB_140070c3c;
          lVar8 = (ulonglong)(local_178 != '\0') + 0x1f;
          goto LAB_140070c4e;
        }
      }
      else {
        *(uint *)(DAT_14014c000 + 0x24c8) = (~uVar5 & 1) + 5;
        if ((char)local_res8 == '\0') {
LAB_140070c22:
          goto LAB_140070c27;
        }
        if (*(char *)(lVar14 + 0xb45) == '\0') {
          if ((char)local_res8 == '\0') goto LAB_140070c22;
          fVar29 = (float)(&DAT_1400f9494)[uVar11 * 6];
          if ((fVar29 != 1.0) && ((fVar29 != 0.0 || (local_177 == '\0')))) {
            fVar17 = -3.4028235e+38;
          }
          fVar27 = *(float *)*(undefined1 (*) [32])param_3;
          if (fVar27 == 1.0) {
            fVar24 = local_168;
          }
          else {
            fVar24 = -3.4028235e+38;
          }
          if (fVar29 != 0.0) {
            fVar30 = 3.4028235e+38;
          }
          if (fVar27 == 0.0) {
            fVar26 = local_164;
          }
          else {
            fVar26 = 3.4028235e+38;
          }
          fVar25 = (float)(&DAT_1400f9498)[uVar11 * 6] * fVar23;
          fVar28 = (float)(&DAT_1400f949c)[uVar11 * 6] * fVar23;
          fVar27 = (*(float *)(lVar14 + 0x110) - *(float *)(lVar14 + 0x155c)) +
                   (fVar31 * (float)(&DAT_1400f9498)[uVar11 * 6] - fVar25) * fVar27 + fVar25;
          fVar29 = (*(float *)(lVar14 + 0x114) - *(float *)(lVar14 + 0x1560)) +
                   (fVar31 * (float)(&DAT_1400f949c)[uVar11 * 6] - fVar28) * fVar29 + fVar28;
          if ((fVar17 <= fVar29) && (fVar17 = fVar30, fVar29 <= fVar30)) {
            fVar17 = fVar29;
          }
          if ((fVar24 <= fVar27) && (fVar24 = fVar26, fVar27 <= fVar26)) {
            fVar24 = fVar27;
          }
          local_140 = CONCAT44(fVar17,fVar24);
          FUN_1400582c0((longlong)param_1,(float *)&local_140,(float *)param_3,&local_148,
                        (undefined8 *)local_158);
          fVar30 = local_160;
          fVar17 = local_174;
          fVar29 = local_16c;
        }
        else {
          uVar12 = 0xffffffff;
          FUN_1400585f0(&local_118,(longlong)param_1,(float *)(param_1 + 9),0xffffffff);
          param_3 = (uint *)&local_118;
          pfVar6 = FUN_140058ad0(local_e8,(longlong)param_1,(float *)param_3);
          local_170 = 3;
          local_158 = *(float (*) [2])pfVar6;
          FUN_14006bc20(0,0,param_3,uVar12);
        }
        pauVar9 = (undefined1 (*) [32])param_3;
        cVar3 = '\0';
        if ((char)local_res8 == '\0') goto LAB_140070c22;
LAB_140070c3c:
        lVar8 = 0x21;
LAB_140070c4e:
        pfVar6 = (float *)(DAT_14014c000 + 0xdbc + lVar8 * 0x10);
        local_128 = *pfVar6;
        uStack_124 = pfVar6[1];
        uStack_120 = pfVar6[2];
        uStack_11c = pfVar6[3] * *(float *)(DAT_14014c000 + 0xc84);
        uVar4 = FUN_1400595e0((float *)&local_128);
        param_5[uVar11] = uVar4;
        param_2 = param_5;
      }
      uVar11 = (ulonglong)(uVar5 + 1);
    } while ((int)(uVar5 + 1) < param_4);
    fVar31 = local_168;
    fVar27 = local_164;
    uVar4 = local_170;
  }
  if ((*(uint *)((longlong)param_1 + 0x14) & 0x1000000) == 0) {
    fVar23 = (float)(-(uint)(*(char *)(lVar14 + 0x81) != '\0') & 0xf);
  }
  else {
    fVar23 = (float)(*(uint *)(param_1 + 3) >> 1 & 2 | *(uint *)(param_1 + 3) & 8);
  }
  pfVar6 = (float *)0x0;
  fVar30 = local_160;
  local_174 = 0.0;
  local_168 = 1.4013e-45;
  local_164 = fVar23;
  do {
    fVar24 = SUB84(pfVar6,0);
    if (((uint)fVar23 & (uint)local_168) != 0) {
      bVar16 = (uint)fVar24 < 2;
      if (bVar16) {
        local_100 = &local_160;
        local_f8 = 0xfc;
        local_f0 = &local_110;
        local_140 = 0x110;
        uVar10 = 4;
        local_108 = 0x155c;
        puVar15 = (ulonglong *)0x1;
        pfVar6 = local_158;
        lVar8 = 0;
      }
      else {
        local_100 = &fStack_15c;
        local_f8 = 0x100;
        pfVar6 = local_158 + 1;
        local_f0 = &local_10c;
        local_140 = 0x114;
        uVar10 = 3;
        local_108 = 0x1560;
        puVar15 = (ulonglong *)0x2;
        lVar8 = 4;
      }
      FUN_14005daa0((float *)&local_128,(longlong)param_1,(int)fVar24,fVar29,
                    *(float *)(local_150 + 0x14b4));
      uVar4 = FUN_14005d3f0(param_1,(ulonglong)((int)fVar24 + 4));
      FUN_1400602f0((float *)&local_128,(float *)(ulonglong)uVar4,(float *)0x0,2);
      puVar13 = &local_res8;
      param_3 = (uint *)&local_178;
      param_2 = (uint *)(ulonglong)uVar4;
      FUN_140095f60((float *)&local_128,uVar4,(char *)param_3,(undefined1 *)puVar13,0x40800);
      pfVar7 = local_100;
      lVar14 = local_150;
      if (local_178 == '\0') {
LAB_140070e19:
        if ((char)local_res8 != '\0') goto LAB_140070e2a;
LAB_140070eb8:
        lVar14 = local_150;
        cVar3 = (char)local_res8;
LAB_140070ebd:
        fVar24 = local_174;
      }
      else {
        if (*(float *)(local_150 + 0x1534) <= 0.04) {
          local_178 = '\0';
        }
        if (local_178 == '\0') goto LAB_140070e19;
LAB_140070e2a:
        *(undefined4 *)(DAT_14014c000 + 0x24c8) = uVar10;
        if ((char)local_res8 == '\0') goto LAB_140070eb8;
        if (*(char *)(local_150 + 0xb45) != '\0') {
          if (((int)local_174 - 1U & 0xfffffffd) == 0) {
            FUN_1400585f0(local_e8,(longlong)param_1,(float *)(param_1 + 9),(uint)puVar15);
            param_3 = (uint *)local_e8;
            pfVar7 = FUN_140058ad0(&local_138,(longlong)param_1,(float *)param_3);
            local_170 = local_170 | 1 << !bVar16;
            *pfVar6 = *(float *)(lVar8 + (longlong)pfVar7);
            local_res8 = local_res8 & 0xffffffffffffff00;
            local_178 = '\0';
            puVar13 = puVar15;
          }
          param_2 = (uint *)0x0;
          FUN_14006bc20(0,0,param_3,(ulonglong)puVar13);
          goto LAB_140070eb8;
        }
        if ((char)local_res8 == '\0') goto LAB_140070eb8;
        lVar8 = (ulonglong)(uint)local_174 * 0x1c;
        param_3 = *(uint **)(local_150 + 0x14e8);
        if (((undefined1 (*) [32])param_3 == (undefined1 (*) [32])0x0) ||
           (*(int *)(local_150 + 0x14fc) != *(int *)(local_150 + 4))) {
LAB_140070fea:
          bVar16 = false;
        }
        else {
          param_2 = (uint *)0x0;
          pauVar9 = (undefined1 (*) [32])param_1;
          if (param_1 != (longlong *)0x0) {
            do {
              param_2 = *(uint **)((longlong)pauVar9[0x1e] + 0x18);
              bVar16 = pauVar9 != (undefined1 (*) [32])param_2;
              pauVar9 = (undefined1 (*) [32])param_2;
            } while (bVar16);
          }
          pauVar9 = (undefined1 (*) [32])param_1;
          if (param_2 != param_3) {
            for (; pauVar9 != (undefined1 (*) [32])0x0;
                pauVar9 = *(undefined1 (**) [32])((longlong)pauVar9[0x1e] + 8)) {
              if (pauVar9 == (undefined1 (*) [32])param_3) goto LAB_140071117;
              if (pauVar9 == (undefined1 (*) [32])param_2) break;
            }
            goto LAB_140070fea;
          }
LAB_140071117:
          bVar16 = true;
        }
        if ((*(char *)(local_150 + 0x154c) != '\0') || (bVar16)) {
          *(char *)(local_150 + 0x2668) = (char)local_128;
          *(char *)(local_150 + 0x2669) = local_128._1_1_;
          *(char *)(local_150 + 0x266a) = local_128._2_1_;
          *(char *)(local_150 + 0x266b) = local_128._3_1_;
          *(char *)(local_150 + 0x266c) = (char)uStack_124;
          *(char *)(local_150 + 0x266d) = uStack_124._1_1_;
          *(char *)(local_150 + 0x266e) = uStack_124._2_1_;
          *(char *)(local_150 + 0x266f) = uStack_124._3_1_;
          *(char *)(local_150 + 0x2670) = (char)uStack_120;
          *(char *)(local_150 + 0x2671) = uStack_120._1_1_;
          *(char *)(local_150 + 0x2672) = uStack_120._2_1_;
          *(char *)(local_150 + 0x2673) = uStack_120._3_1_;
          *(char *)(local_150 + 0x2674) = (char)uStack_11c;
          *(char *)(local_150 + 0x2675) = uStack_11c._1_1_;
          *(char *)(local_150 + 0x2676) = uStack_11c._2_1_;
          *(char *)(local_150 + 0x2677) = uStack_11c._3_1_;
          *(undefined1 *)(local_150 + 0x2678) = 0;
        }
        if (((*(uint *)((longlong)param_1 + 0x14) & 0x1000000) != 0) &&
           (auVar18[0] = -(*(char *)(local_150 + 0x2668) == (char)local_128),
           auVar18[1] = -(*(char *)(local_150 + 0x2669) == local_128._1_1_),
           auVar18[2] = -(*(char *)(local_150 + 0x266a) == local_128._2_1_),
           auVar18[3] = -(*(char *)(local_150 + 0x266b) == local_128._3_1_),
           auVar18[4] = -(*(char *)(local_150 + 0x266c) == (char)uStack_124),
           auVar18[5] = -(*(char *)(local_150 + 0x266d) == uStack_124._1_1_),
           auVar18[6] = -(*(char *)(local_150 + 0x266e) == uStack_124._2_1_),
           auVar18[7] = -(*(char *)(local_150 + 0x266f) == uStack_124._3_1_),
           auVar18[8] = -(*(char *)(local_150 + 0x2670) == (char)uStack_120),
           auVar18[9] = -(*(char *)(local_150 + 0x2671) == uStack_120._1_1_),
           auVar18[10] = -(*(char *)(local_150 + 0x2672) == uStack_120._2_1_),
           auVar18[0xb] = -(*(char *)(local_150 + 0x2673) == uStack_120._3_1_),
           auVar18[0xc] = -(*(char *)(local_150 + 0x2674) == (char)uStack_11c),
           auVar18[0xd] = -(*(char *)(local_150 + 0x2675) == uStack_11c._1_1_),
           auVar18[0xe] = -(*(char *)(local_150 + 0x2676) == uStack_11c._2_1_),
           auVar18[0xf] = -(*(char *)(local_150 + 0x2677) == uStack_11c._3_1_),
           (ushort)((ushort)(SUB161(auVar18 >> 7,0) & 1) |
                    (ushort)(SUB161(auVar18 >> 0xf,0) & 1) << 1 |
                    (ushort)(SUB161(auVar18 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar18 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar18 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar18 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar18 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar18 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar18 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar18 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar18 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar18 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar18 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar18 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar18 >> 0x77,0) & 1) << 0xe |
                   (ushort)(auVar18[0xf] >> 7) << 0xf) != 0xffff)) {
          *(undefined1 *)(local_150 + 0x2678) = 1;
        }
        uVar11 = (ulonglong)param_2 >> 8;
        param_2 = (uint *)((ulonglong)param_2 & 0xffffffffffffff00);
        fVar29 = *(float *)(&DAT_1400f94fc + lVar8);
        if (*(float *)(&DAT_1400f9504 + lVar8) <= *(float *)(&DAT_1400f94fc + lVar8)) {
          fVar29 = *(float *)(&DAT_1400f9504 + lVar8);
        }
        fVar23 = *(float *)(&DAT_1400f94f8 + lVar8);
        if (*(float *)(&DAT_1400f9500 + lVar8) <= *(float *)(&DAT_1400f94f8 + lVar8)) {
          fVar23 = *(float *)(&DAT_1400f9500 + lVar8);
        }
        local_110 = fVar23 * *(float *)(param_1 + 6) + *(float *)(param_1 + 5);
        local_10c = fVar29 * *(float *)((longlong)param_1 + 0x34) +
                    *(float *)((longlong)param_1 + 0x2c);
        fVar24 = (*(float *)(local_140 + local_150) - *(float *)(local_108 + local_150)) +
                 *(float *)(local_150 + 0x14b4);
        lVar8 = param_1[5];
        *local_100 = fVar24;
        if (*(char *)(lVar14 + 0x2678) != '\0') {
          fVar26 = *(float *)(local_f8 + lVar14);
          fVar25 = *local_f0;
          *pfVar7 = fVar26 + fVar25;
          if ((fVar26 == 0.0) || (0.0 < fVar26 == fVar24 < fVar26 + fVar25)) {
            param_2 = (uint *)CONCAT71((int7)uVar11,1);
          }
        }
        if ((local_174 == 4.2039e-45) || ((local_174 == 2.8026e-45 && (local_177 != '\0')))) {
          uVar19 = SUB41(fVar17,0);
          uVar20 = (undefined1)((uint)fVar17 >> 8);
          uVar21 = (undefined1)((uint)fVar17 >> 0x10);
          uVar22 = (undefined1)((uint)fVar17 >> 0x18);
        }
        else {
          uVar19 = 0xff;
          uVar20 = 0xff;
          uVar21 = 0x7f;
          uVar22 = 0xff;
        }
        if (local_174 == 1.4013e-45) {
          fVar26 = 3.4028235e+38;
          fVar24 = fVar31;
LAB_140071130:
          fVar25 = 3.4028235e+38;
        }
        else {
          fVar24 = -3.4028235e+38;
          if (local_174 == 2.8026e-45) {
            fVar26 = fVar30;
            goto LAB_140071130;
          }
          fVar26 = 3.4028235e+38;
          if (local_174 != 0.0) goto LAB_140071130;
          fVar25 = fVar27;
        }
        fStack_15c = (float)((ulonglong)lVar8 >> 0x20);
        if ((float)CONCAT13(uVar22,CONCAT12(uVar21,CONCAT11(uVar20,uVar19))) < fStack_15c ||
            (float)CONCAT13(uVar22,CONCAT12(uVar21,CONCAT11(uVar20,uVar19))) == fStack_15c) {
          uVar19 = SUB41(fVar26,0);
          uVar20 = (undefined1)((uint)fVar26 >> 8);
          uVar21 = (undefined1)((uint)fVar26 >> 0x10);
          uVar22 = (undefined1)((uint)fVar26 >> 0x18);
          if (fStack_15c <= fVar26) {
            uVar19 = (undefined1)((ulonglong)lVar8 >> 0x20);
            uVar20 = (undefined1)((ulonglong)lVar8 >> 0x28);
            uVar21 = (undefined1)((ulonglong)lVar8 >> 0x30);
            uVar22 = (undefined1)((ulonglong)lVar8 >> 0x38);
          }
        }
        local_160 = (float)lVar8;
        if ((fVar24 <= local_160) && (fVar24 = fVar25, local_160 <= fVar25)) {
          fVar24 = local_160;
        }
        fStack_15c._1_1_ = uVar20;
        fStack_15c._0_1_ = uVar19;
        fStack_15c._2_1_ = uVar21;
        fStack_15c._3_1_ = uVar22;
        local_160 = fVar24;
        if ((char)param_2 == '\0') {
          param_3 = (uint *)&local_118;
          param_2 = (uint *)&local_160;
          local_118 = fVar23;
          local_114 = fVar29;
          FUN_1400582c0((longlong)param_1,(float *)param_2,(float *)param_3,&local_148,
                        (undefined8 *)local_158);
          cVar3 = (char)local_res8;
          fVar29 = local_16c;
          goto LAB_140070ebd;
        }
        cVar3 = (char)local_res8;
        fVar24 = local_174;
        fVar29 = local_16c;
      }
      if (local_178 != '\0') {
        *local_res10 = (uint)fVar24;
      }
      if (cVar3 != '\0') {
        *local_res18 = (uint)fVar24;
      }
      uVar4 = local_170;
      fVar23 = local_164;
    }
    local_174 = (float)((int)fVar24 + 1);
    pfVar6 = (float *)(ulonglong)(uint)local_174;
    local_168 = (float)((int)local_168 << 1 | (uint)((int)local_168 < 0));
    local_170 = uVar4;
    if (3 < (uint)local_174) {
      iVar1 = *(int *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0x108);
      if (iVar1 < 2) {
        FUN_14005bb00((undefined1 (*) [32])"Calling PopID() too many times!",(float *)param_2,
                      (undefined1 (*) [32])param_3,pfVar6);
      }
      else {
        *(int *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0x108) = iVar1 + -1;
      }
      *(undefined4 *)(param_1 + 0x2e) = 0;
      if ((*(longlong *)(lVar14 + 0x2218) != 0) &&
         (*(longlong **)(*(longlong *)(lVar14 + 0x2218) + 0x3d8) == param_1)) {
        fVar29 = 0.0;
        fVar23 = 0.0;
        if (*(int *)(lVar14 + 0x2080) == 2) {
          if (*(char *)(lVar14 + 0x12d) != '\0') {
            fVar29 = *(float *)(DAT_14014c000 + 0x160) - *(float *)(DAT_14014c000 + 0x150);
            fVar23 = *(float *)(DAT_14014c000 + 0x180) - *(float *)(DAT_14014c000 + 0x170);
          }
        }
        else if (*(int *)(lVar14 + 0x2080) == 3) {
          fVar29 = *(float *)(DAT_14014c000 + 0x930) - *(float *)(DAT_14014c000 + 0x920);
          fVar23 = *(float *)(DAT_14014c000 + 0x950) - *(float *)(DAT_14014c000 + 0x940);
        }
        if ((fVar29 != 0.0) || (fVar23 != 0.0)) {
          fVar27 = *(float *)(lVar14 + 0x40) * 600.0 * *(float *)(DAT_14014c000 + 0x11a0);
          fVar23 = fVar27 * fVar23 + *(float *)(lVar14 + 0x2250);
          uVar19 = SUB41(fVar23,0);
          uVar20 = (undefined1)((uint)fVar23 >> 8);
          uVar21 = (undefined1)((uint)fVar23 >> 0x10);
          uVar22 = (undefined1)((uint)fVar23 >> 0x18);
          fVar29 = fVar27 * fVar29 + *(float *)(lVar14 + 0x224c);
          *(float *)(lVar14 + 0x2250) = fVar23;
          *(float *)(lVar14 + 0x224c) = fVar29;
          fVar27 = (fVar17 - *(float *)((longlong)param_1 + 0x2c)) -
                   *(float *)((longlong)param_1 + 0x34);
          fVar31 = (fVar31 - *(float *)(param_1 + 5)) - *(float *)(param_1 + 6);
          *(undefined1 *)(lVar14 + 0x223c) = 0;
          *(undefined1 *)(lVar14 + 0x2029) = 1;
          if (fVar23 <= fVar27) {
            uVar19 = SUB41(fVar27,0);
            uVar20 = (undefined1)((uint)fVar27 >> 8);
            uVar21 = (undefined1)((uint)fVar27 >> 0x10);
            uVar22 = (undefined1)((uint)fVar27 >> 0x18);
          }
          if (fVar29 <= fVar31) {
            fVar29 = fVar31;
          }
          *(uint *)(lVar14 + 0x2250) = CONCAT13(uVar22,CONCAT12(uVar21,CONCAT11(uVar20,uVar19)));
          *(float *)(lVar14 + 0x224c) = fVar29;
          local_128 = *(float *)(DAT_14014c000 + 0xfcc);
          uStack_124 = *(float *)(DAT_14014c000 + 0xfd0);
          uStack_120 = *(float *)(DAT_14014c000 + 0xfd4);
          uStack_11c = *(float *)(DAT_14014c000 + 0xfd8) * *(float *)(DAT_14014c000 + 0xc84);
          uVar5 = FUN_1400595e0((float *)&local_128);
          *param_5 = uVar5;
          fVar29 = (float)(int)(float)*(undefined8 *)(lVar14 + 0x224c);
          fVar23 = (float)(int)(float)((ulonglong)*(undefined8 *)(lVar14 + 0x224c) >> 0x20);
          if ((fVar29 != 0.0) || (fVar23 != 0.0)) {
            local_res8 = CONCAT44((float)((ulonglong)param_1[7] >> 0x20) + fVar23,
                                  (float)param_1[7] + fVar29);
            pfVar6 = FUN_140058ad0(&local_138,(longlong)param_1,(float *)&local_res8);
            local_158 = *(float (*) [2])pfVar6;
            *(ulonglong *)(lVar14 + 0x224c) =
                 CONCAT44((float)((ulonglong)*(undefined8 *)(lVar14 + 0x224c) >> 0x20) - fVar23,
                          (float)*(undefined8 *)(lVar14 + 0x224c) - fVar29);
          }
        }
      }
      fVar29 = *(float *)(param_1 + 5);
      fVar23 = *(float *)((longlong)param_1 + 0x2c);
      fVar31 = *(float *)(param_1 + 7);
      fVar27 = *(float *)((longlong)param_1 + 0x3c);
      uVar19 = SUB41(fVar31,0);
      uVar20 = (undefined1)((uint)fVar31 >> 8);
      uVar21 = (undefined1)((uint)fVar31 >> 0x10);
      uVar22 = (undefined1)((uint)fVar31 >> 0x18);
      if ((local_158[0] != 3.4028235e+38) &&
         ((*(float *)(param_1 + 6) != local_158[0] || (fVar31 != local_158[0])))) {
        *(float *)(param_1 + 7) = local_158[0];
        *(float *)(param_1 + 6) = local_158[0];
        uVar19 = local_158[0]._0_1_;
        uVar20 = local_158[0]._1_1_;
        uVar21 = local_158[0]._2_1_;
        uVar22 = local_158[0]._3_1_;
      }
      if ((local_158[1] != 3.4028235e+38) &&
         ((*(float *)((longlong)param_1 + 0x34) != local_158[1] || (fVar27 != local_158[1])))) {
        *(float *)((longlong)param_1 + 0x3c) = local_158[1];
        *(float *)((longlong)param_1 + 0x34) = local_158[1];
      }
      fVar30 = fVar29;
      if ((local_148 != 3.4028235e+38) && (fVar17 = (float)(int)local_148, fVar29 != fVar17)) {
        *(float *)(param_1 + 5) = fVar17;
        fVar30 = fVar17;
      }
      if ((local_144 != 3.4028235e+38) && (fVar23 != (float)(int)local_144)) {
        *(float *)((longlong)param_1 + 0x2c) = (float)(int)local_144;
      }
      if (((((fVar29 != fVar30) || (fVar23 != *(float *)((longlong)param_1 + 0x2c))) ||
           (fVar31 != (float)CONCAT13(uVar22,CONCAT12(uVar21,CONCAT11(uVar20,uVar19))))) ||
          (fVar27 != *(float *)((longlong)param_1 + 0x3c))) &&
         (((*(uint *)((longlong)param_1 + 0x14) & 0x100) == 0 &&
          (*(float *)(DAT_14014c000 + 0x276c) <= 0.0)))) {
        *(undefined4 *)(DAT_14014c000 + 0x276c) = *(undefined4 *)(DAT_14014c000 + 0x44);
      }
      if (*local_res18 != 0xffffffff) {
        pfVar6 = FUN_14005daa0((float *)&local_128,(longlong)param_1,*local_res18,local_16c,
                               *(float *)(lVar14 + 0x14b4));
        uVar2 = *(undefined8 *)(pfVar6 + 2);
        *(undefined8 *)(lVar14 + 0x2668) = *(undefined8 *)pfVar6;
        *(undefined8 *)(lVar14 + 0x2670) = uVar2;
      }
      return uVar4;
    }
  } while( true );
}


