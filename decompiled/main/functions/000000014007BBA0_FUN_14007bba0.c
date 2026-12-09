// FUN_14007bba0 @ 14007bba0  size=0x32a

void FUN_14007bba0(longlong param_1,float param_2)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  byte bVar17;
  byte bVar16;
  byte bVar15;
  byte bVar14;
  byte bVar13;
  byte bVar12;
  byte bVar11;
  byte bVar25;
  byte bVar24;
  byte bVar23;
  byte bVar22;
  byte bVar21;
  byte bVar20;
  byte bVar19;
  byte bVar18;
  char cVar26;
  char cVar27;
  char cVar28;
  char cVar29;
  undefined1 auVar30 [15];
  undefined1 auVar31 [14];
  undefined1 auVar32 [15];
  undefined1 auVar33 [14];
  undefined1 auVar34 [15];
  undefined1 auVar35 [15];
  undefined1 auVar36 [14];
  undefined1 auVar37 [14];
  undefined1 auVar38 [15];
  undefined1 auVar39 [15];
  undefined1 auVar40 [15];
  undefined1 auVar41 [15];
  uint uVar42;
  ushort uVar43;
  ushort uVar44;
  undefined1 auVar45 [15];
  unkuint9 Var46;
  undefined1 auVar47 [15];
  undefined1 auVar48 [11];
  undefined1 auVar49 [15];
  undefined1 auVar50 [13];
  undefined1 auVar51 [14];
  undefined1 auVar52 [15];
  undefined1 auVar53 [15];
  undefined1 auVar54 [11];
  undefined1 auVar55 [15];
  undefined1 auVar56 [13];
  undefined1 auVar57 [14];
  undefined3 uVar58;
  undefined3 uVar59;
  undefined5 uVar60;
  undefined5 uVar61;
  undefined1 auVar62 [12];
  undefined1 auVar63 [12];
  undefined1 auVar64 [14];
  undefined1 auVar65 [14];
  uint uVar66;
  uint uVar67;
  uint uVar68;
  uint uVar69;
  byte bVar70;
  uint uVar71;
  longlong lVar72;
  uint *puVar73;
  uint uVar74;
  uint *puVar75;
  int iVar76;
  uint uVar77;
  int iVar78;
  ushort uVar79;
  undefined1 auVar80 [16];
  ushort uVar81;
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  
  puVar73 = *(uint **)(param_1 + 0x28);
  iVar1 = *(int *)(param_1 + 0x34);
  if (*(int *)(param_1 + 0x30) == 1) {
    iVar78 = *(int *)(param_1 + 0x3c);
    if (0 < iVar78) {
      do {
        puVar75 = puVar73;
        for (iVar76 = *(int *)(param_1 + 0x38); 3 < iVar76; iVar76 = iVar76 + -4) {
          lVar72 = (longlong)((float)(byte)*puVar75 * param_2);
          bVar70 = 0xff;
          if ((uint)lVar72 < 0xff) {
            bVar70 = (byte)lVar72;
          }
          *(byte *)puVar75 = bVar70;
          lVar72 = (longlong)((float)*(byte *)((longlong)puVar75 + 1) * param_2);
          bVar70 = 0xff;
          if ((uint)lVar72 < 0xff) {
            bVar70 = (byte)lVar72;
          }
          *(byte *)((longlong)puVar75 + 1) = bVar70;
          lVar72 = (longlong)((float)*(byte *)((longlong)puVar75 + 2) * param_2);
          bVar70 = 0xff;
          if ((uint)lVar72 < 0xff) {
            bVar70 = (byte)lVar72;
          }
          *(byte *)((longlong)puVar75 + 2) = bVar70;
          lVar72 = (longlong)((float)*(byte *)((longlong)puVar75 + 3) * param_2);
          bVar70 = 0xff;
          if ((uint)lVar72 < 0xff) {
            bVar70 = (byte)lVar72;
          }
          *(byte *)((longlong)puVar75 + 3) = bVar70;
          puVar75 = puVar75 + 1;
        }
        for (; 0 < iVar76; iVar76 = iVar76 + -1) {
          lVar72 = (longlong)((float)(byte)*puVar75 * param_2);
          bVar70 = 0xff;
          if ((uint)lVar72 < 0xff) {
            bVar70 = (byte)lVar72;
          }
          *(byte *)puVar75 = bVar70;
          puVar75 = (uint *)((longlong)puVar75 + 1);
        }
        iVar78 = iVar78 + -1;
        puVar73 = (uint *)((longlong)puVar73 + (longlong)iVar1);
      } while (0 < iVar78);
      return;
    }
  }
  else if (*(int *)(param_1 + 0x30) == 0) {
    for (iVar78 = *(int *)(param_1 + 0x3c); 0 < iVar78; iVar78 = iVar78 + -1) {
      puVar75 = puVar73;
      for (iVar76 = *(int *)(param_1 + 0x38); 3 < iVar76; iVar76 = iVar76 + -4) {
        uVar2 = *puVar75;
        uVar74 = puVar75[1];
        uVar69 = puVar75[2];
        uVar42 = puVar75[3];
        uVar66 = (uint)(longlong)((float)*(byte *)((longlong)puVar75 + 3) * param_2);
        uVar77 = 0xff;
        if (uVar66 < 0xff) {
          uVar77 = uVar66;
        }
        uVar67 = (uint)(longlong)((float)*(byte *)((longlong)puVar75 + 7) * param_2);
        uVar66 = 0xff;
        if (uVar67 < 0xff) {
          uVar66 = uVar67;
        }
        uVar68 = (uint)(longlong)((float)*(byte *)((longlong)puVar75 + 0xb) * param_2);
        uVar67 = 0xff;
        if (uVar68 < 0xff) {
          uVar67 = uVar68;
        }
        uVar71 = (uint)(longlong)((float)*(byte *)((longlong)puVar75 + 0xf) * param_2);
        uVar68 = 0xff;
        if (uVar71 < 0xff) {
          uVar68 = uVar71;
        }
        uVar3 = (ushort)(uVar2 >> 0x10) & 0xff;
        uVar5 = (ushort)(uVar74 >> 0x10) & 0xff;
        uVar7 = (ushort)(uVar69 >> 0x10) & 0xff;
        uVar9 = (ushort)(uVar42 >> 0x10) & 0xff;
        auVar83._0_4_ = uVar77 << 8;
        auVar83._4_4_ = uVar66 << 8;
        auVar83._8_4_ = uVar67 << 8;
        auVar83._12_4_ = uVar68 << 8;
        uVar4 = (ushort)(uVar2 >> 8) & 0xff;
        uVar6 = (ushort)(uVar74 >> 8) & 0xff;
        uVar8 = (ushort)(uVar69 >> 8) & 0xff;
        uVar10 = (ushort)(uVar42 >> 8) & 0xff;
        cVar26 = (char)(uVar2 >> 0x10);
        bVar70 = ((uVar2 & 0xff0000) != 0) * (uVar3 < 0x100) * cVar26 - (0xff < uVar3);
        uVar79 = (ushort)bVar70;
        cVar27 = (char)(uVar74 >> 0x10);
        bVar11 = ((uVar74 & 0xff0000) != 0) * (uVar5 < 0x100) * cVar27 - (0xff < uVar5);
        cVar28 = (char)(uVar69 >> 0x10);
        bVar12 = ((uVar69 & 0xff0000) != 0) * (uVar7 < 0x100) * cVar28 - (0xff < uVar7);
        cVar29 = (char)(uVar42 >> 0x10);
        bVar13 = ((uVar42 & 0xff0000) != 0) * (uVar9 < 0x100) * cVar29 - (0xff < uVar9);
        bVar14 = ((uVar2 & 0xff0000) != 0) * (uVar3 < 0x100) * cVar26 - (0xff < uVar3);
        bVar15 = ((uVar74 & 0xff0000) != 0) * (uVar5 < 0x100) * cVar27 - (0xff < uVar5);
        bVar16 = ((uVar69 & 0xff0000) != 0) * (uVar7 < 0x100) * cVar28 - (0xff < uVar7);
        bVar17 = ((uVar42 & 0xff0000) != 0) * (uVar9 < 0x100) * cVar29 - (0xff < uVar9);
        cVar26 = (char)(uVar2 >> 8);
        bVar18 = ((uVar2 & 0xff00) != 0) * (uVar4 < 0x100) * cVar26 - (0xff < uVar4);
        uVar81 = (ushort)bVar18;
        cVar27 = (char)(uVar74 >> 8);
        bVar19 = ((uVar74 & 0xff00) != 0) * (uVar6 < 0x100) * cVar27 - (0xff < uVar6);
        cVar28 = (char)(uVar69 >> 8);
        bVar20 = ((uVar69 & 0xff00) != 0) * (uVar8 < 0x100) * cVar28 - (0xff < uVar8);
        cVar29 = (char)(uVar42 >> 8);
        bVar21 = ((uVar42 & 0xff00) != 0) * (uVar10 < 0x100) * cVar29 - (0xff < uVar10);
        bVar22 = ((uVar2 & 0xff00) != 0) * (uVar4 < 0x100) * cVar26 - (0xff < uVar4);
        bVar23 = ((uVar74 & 0xff00) != 0) * (uVar6 < 0x100) * cVar27 - (0xff < uVar6);
        bVar24 = ((uVar69 & 0xff00) != 0) * (uVar8 < 0x100) * cVar28 - (0xff < uVar8);
        bVar25 = ((uVar42 & 0xff00) != 0) * (uVar10 < 0x100) * cVar29 - (0xff < uVar10);
        uVar3 = (ushort)bVar11;
        uVar5 = (ushort)bVar12;
        uVar7 = (ushort)bVar13;
        uVar9 = (ushort)bVar14;
        cVar26 = (bVar17 != 0) * (bVar17 < 0x100) * bVar17 - (0xff < bVar17);
        uVar43 = CONCAT11((bVar70 != 0) * (uVar79 < 0x100) * bVar70 - (0xff < uVar79),cVar26);
        uVar58 = CONCAT12((bVar11 != 0) * (uVar3 < 0x100) * bVar11 - (0xff < uVar3),uVar43);
        uVar77 = CONCAT13((bVar12 != 0) * (uVar5 < 0x100) * bVar12 - (0xff < uVar5),uVar58);
        uVar60 = CONCAT14((bVar13 != 0) * (uVar7 < 0x100) * bVar13 - (0xff < uVar7),uVar77);
        auVar64[5] = (bVar14 != 0) * (uVar9 < 0x100) * bVar14 - (0xff < uVar9);
        auVar64._0_5_ = uVar60;
        uVar4 = (ushort)bVar19;
        uVar6 = (ushort)bVar20;
        uVar8 = (ushort)bVar21;
        uVar10 = (ushort)bVar22;
        cVar27 = (bVar25 != 0) * (bVar25 < 0x100) * bVar25 - (0xff < bVar25);
        uVar44 = CONCAT11((bVar18 != 0) * (uVar81 < 0x100) * bVar18 - (0xff < uVar81),cVar27);
        uVar59 = CONCAT12((bVar19 != 0) * (uVar4 < 0x100) * bVar19 - (0xff < uVar4),uVar44);
        uVar66 = CONCAT13((bVar20 != 0) * (uVar6 < 0x100) * bVar20 - (0xff < uVar6),uVar59);
        uVar61 = CONCAT14((bVar21 != 0) * (uVar8 < 0x100) * bVar21 - (0xff < uVar8),uVar66);
        auVar65[5] = (bVar22 != 0) * (uVar10 < 0x100) * bVar22 - (0xff < uVar10);
        auVar65._0_5_ = uVar61;
        auVar64._6_8_ = 0;
        auVar30[0xe] = cVar26;
        auVar30._0_14_ = auVar64 << 0x38;
        auVar62._4_8_ = 0;
        auVar62._0_4_ = uVar77;
        auVar34._12_3_ =
             (int3)(CONCAT26(auVar30._13_2_,
                             CONCAT15((bVar16 != 0) * (bVar16 < 0x100) * bVar16 - (0xff < bVar16),
                                      uVar60)) >> 0x28);
        auVar34._0_12_ = auVar62 << 0x38;
        auVar38._10_5_ =
             (int5)(CONCAT44(auVar34._11_4_,
                             CONCAT13((bVar15 != 0) * (bVar15 < 0x100) * bVar15 - (0xff < bVar15),
                                      uVar58)) >> 0x18);
        auVar38._0_10_ = (unkuint10)uVar43 << 0x38;
        auVar45._7_8_ = 0;
        auVar45._0_7_ =
             (uint7)(CONCAT62(auVar38._9_6_,
                              CONCAT11((bVar14 != 0) * (uVar9 < 0x100) * bVar14 - (0xff < uVar9),
                                       cVar26)) >> 8);
        Var46 = CONCAT81(SUB158(auVar45 << 0x40,7),
                         (bVar13 != 0) * (uVar7 < 0x100) * bVar13 - (0xff < uVar7));
        auVar47._9_6_ = 0;
        auVar47._0_9_ = Var46;
        auVar48._1_10_ = SUB1510(auVar47 << 0x30,5);
        auVar48[0] = (bVar12 != 0) * (uVar5 < 0x100) * bVar12 - (0xff < uVar5);
        auVar49._11_4_ = 0;
        auVar49._0_11_ = auVar48;
        auVar50._1_12_ = SUB1512(auVar49 << 0x20,3);
        auVar50[0] = (bVar11 != 0) * (uVar3 < 0x100) * bVar11 - (0xff < uVar3);
        auVar40[1] = 0;
        auVar40[0] = (bVar70 != 0) * (uVar79 < 0x100) * bVar70 - (0xff < uVar79);
        auVar40._2_13_ = auVar50;
        auVar31._10_2_ = 0;
        auVar31._0_10_ = auVar40._0_10_;
        auVar31._12_2_ = (short)Var46;
        auVar51._2_4_ = auVar31._10_4_;
        auVar51._0_2_ = auVar48._0_2_;
        auVar51._6_8_ = 0;
        auVar36._4_2_ = auVar50._0_2_;
        auVar36._0_4_ = auVar40._0_4_;
        auVar36._6_8_ = SUB148(auVar51 << 0x40,6);
        auVar80._0_4_ = auVar40._0_4_ & 0xffff;
        auVar80._4_10_ = auVar36._4_10_;
        auVar80._14_2_ = 0;
        auVar83 = auVar83 | auVar80;
        auVar65._6_8_ = 0;
        auVar32[0xe] = cVar27;
        auVar32._0_14_ = auVar65 << 0x38;
        auVar63._4_8_ = 0;
        auVar63._0_4_ = uVar66;
        auVar35._12_3_ =
             (int3)(CONCAT26(auVar32._13_2_,
                             CONCAT15((bVar24 != 0) * (bVar24 < 0x100) * bVar24 - (0xff < bVar24),
                                      uVar61)) >> 0x28);
        auVar35._0_12_ = auVar63 << 0x38;
        auVar39._10_5_ =
             (int5)(CONCAT44(auVar35._11_4_,
                             CONCAT13((bVar23 != 0) * (bVar23 < 0x100) * bVar23 - (0xff < bVar23),
                                      uVar59)) >> 0x18);
        auVar39._0_10_ = (unkuint10)uVar44 << 0x38;
        auVar52._7_8_ = 0;
        auVar52._0_7_ =
             (uint7)(CONCAT62(auVar39._9_6_,
                              CONCAT11((bVar22 != 0) * (uVar10 < 0x100) * bVar22 - (0xff < uVar10),
                                       cVar27)) >> 8);
        Var46 = CONCAT81(SUB158(auVar52 << 0x40,7),
                         (bVar21 != 0) * (uVar8 < 0x100) * bVar21 - (0xff < uVar8));
        auVar53._9_6_ = 0;
        auVar53._0_9_ = Var46;
        auVar54._1_10_ = SUB1510(auVar53 << 0x30,5);
        auVar54[0] = (bVar20 != 0) * (uVar6 < 0x100) * bVar20 - (0xff < uVar6);
        auVar55._11_4_ = 0;
        auVar55._0_11_ = auVar54;
        auVar56._1_12_ = SUB1512(auVar55 << 0x20,3);
        auVar56[0] = (bVar19 != 0) * (uVar4 < 0x100) * bVar19 - (0xff < uVar4);
        auVar41[1] = 0;
        auVar41[0] = (bVar18 != 0) * (uVar81 < 0x100) * bVar18 - (0xff < uVar81);
        auVar41._2_13_ = auVar56;
        auVar84._0_4_ = auVar83._0_4_ << 8;
        auVar84._4_4_ = auVar83._4_4_ << 8;
        auVar84._8_4_ = auVar83._8_4_ << 8;
        auVar84._12_4_ = auVar83._12_4_ << 8;
        auVar33._10_2_ = 0;
        auVar33._0_10_ = auVar41._0_10_;
        auVar33._12_2_ = (short)Var46;
        auVar57._2_4_ = auVar33._10_4_;
        auVar57._0_2_ = auVar54._0_2_;
        auVar57._6_8_ = 0;
        auVar37._4_2_ = auVar56._0_2_;
        auVar37._0_4_ = auVar41._0_4_;
        auVar37._6_8_ = SUB148(auVar57 << 0x40,6);
        auVar82._0_4_ = auVar41._0_4_ & 0xffff;
        auVar82._4_10_ = auVar37._4_10_;
        auVar82._14_2_ = 0;
        auVar84 = auVar84 | auVar82;
        *puVar75 = auVar84._0_4_ << 8 | uVar2 & 0xff;
        puVar75[1] = auVar84._4_4_ << 8 | uVar74 & 0xff;
        puVar75[2] = auVar84._8_4_ << 8 | uVar69 & 0xff;
        puVar75[3] = auVar84._12_4_ << 8 | uVar42 & 0xff;
        puVar75 = puVar75 + 4;
      }
      for (; 0 < iVar76; iVar76 = iVar76 + -1) {
        uVar2 = *puVar75;
        uVar69 = (uint)(longlong)((float)*(byte *)((longlong)puVar75 + 3) * param_2);
        uVar74 = 0xff;
        if (uVar69 < 0xff) {
          uVar74 = uVar69;
        }
        *puVar75 = ((uVar74 << 8 | uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 8 & 0xff) << 8 |
                   uVar2 & 0xff;
        puVar75 = puVar75 + 1;
      }
      puVar73 = (uint *)((longlong)puVar73 + (longlong)iVar1);
    }
  }
  return;
}


