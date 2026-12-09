// FUN_14003d330 @ 14003d330  size=0x150

void FUN_14003d330(undefined8 param_1,longlong *param_2,uint *param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  unkuint10 Var4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [11];
  undefined1 auVar7 [11];
  undefined1 auVar8 [14];
  undefined1 auVar9 [14];
  uint6 uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  ushort uVar22;
  undefined1 auVar16 [16];
  undefined1 auVar15 [16];
  undefined1 auVar14 [16];
  undefined1 auVar17 [16];
  undefined1 auVar20 [16];
  undefined1 auVar19 [16];
  undefined1 auVar18 [16];
  undefined1 auVar21 [16];
  char cVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  
  uVar11 = *param_3;
  lVar2 = *param_2;
  if (0x7f < uVar11) {
    uVar11 = FUN_1400b242c();
    *(char *)(lVar2 + 0xc) = (char)uVar11;
    uVar11 = FUN_1400b242c();
    *(char *)(lVar2 + 0xd) = (char)uVar11;
    uVar11 = FUN_1400b242c();
    *(char *)(lVar2 + 0xe) = (char)uVar11;
    uVar11 = FUN_1400b242c();
    *(char *)(lVar2 + 0xf) = (char)uVar11;
    uVar13 = 0;
    iVar28 = 0;
    iVar29 = 0;
    iVar30 = 0;
    iVar31 = 0;
    iVar24 = 0;
    iVar25 = 0;
    iVar26 = 0;
    iVar27 = 0;
    do {
      uVar1 = *(undefined4 *)(uVar13 + lVar2);
      Var4 = CONCAT91((unkuint9)0,(char)((uint)uVar1 >> 0x18));
      auVar6[10] = 0;
      auVar6._0_10_ = Var4;
      auVar16[4] = (char)((uint)uVar1 >> 0x10);
      auVar16._0_4_ = uVar1;
      auVar16._5_11_ = auVar6 << 8;
      auVar3._12_4_ = 0;
      auVar3._0_12_ = auVar16._4_12_;
      auVar15._3_13_ = SUB1613(auVar3 << 0x20,3);
      auVar15._0_2_ = (ushort)uVar1;
      auVar15[2] = (char)((uint)uVar1 >> 8);
      auVar14._2_14_ = auVar15._2_14_;
      auVar14._0_2_ = auVar15._0_2_ & 0xff;
      uVar22 = (ushort)Var4;
      auVar8._10_2_ = 0;
      auVar8._0_10_ = auVar14._0_10_;
      auVar8._12_2_ = uVar22;
      uVar10 = CONCAT42(auVar8._10_4_,auVar16._4_2_);
      auVar17._0_4_ = auVar14._0_4_;
      auVar17._4_2_ = auVar15._2_2_;
      auVar17._6_10_ = (unkuint10)uVar10 << 0x10;
      iVar28 = iVar28 + (auVar17._0_4_ & 0xffff);
      iVar29 = iVar29 + auVar17._4_4_;
      iVar30 = iVar30 + (int)uVar10;
      iVar31 = iVar31 + (uint)uVar22;
      uVar1 = *(undefined4 *)(uVar13 + 4 + lVar2);
      Var4 = CONCAT91((unkuint9)0,(char)((uint)uVar1 >> 0x18));
      auVar7[10] = 0;
      auVar7._0_10_ = Var4;
      auVar20[4] = (char)((uint)uVar1 >> 0x10);
      auVar20._0_4_ = uVar1;
      auVar20._5_11_ = auVar7 << 8;
      auVar5._12_4_ = 0;
      auVar5._0_12_ = auVar20._4_12_;
      auVar19._3_13_ = SUB1613(auVar5 << 0x20,3);
      auVar19._0_2_ = (ushort)uVar1;
      auVar19[2] = (char)((uint)uVar1 >> 8);
      auVar18._2_14_ = auVar19._2_14_;
      auVar18._0_2_ = auVar19._0_2_ & 0xff;
      uVar13 = uVar13 + 8;
      uVar22 = (ushort)Var4;
      auVar9._10_2_ = 0;
      auVar9._0_10_ = auVar18._0_10_;
      auVar9._12_2_ = uVar22;
      uVar10 = CONCAT42(auVar9._10_4_,auVar20._4_2_);
      auVar21._0_4_ = auVar18._0_4_;
      auVar21._4_2_ = auVar19._2_2_;
      auVar21._6_10_ = (unkuint10)uVar10 << 0x10;
      iVar24 = iVar24 + (auVar21._0_4_ & 0xffff);
      iVar25 = iVar25 + auVar21._4_4_;
      iVar26 = iVar26 + (int)uVar10;
      iVar27 = iVar27 + (uint)uVar22;
    } while (uVar13 < 0x78);
    iVar24 = iVar24 + iVar28 + iVar26 + iVar30 + iVar25 + iVar29 + iVar27 + iVar31;
    cVar23 = (char)iVar24;
    for (; uVar13 < 0x7f; uVar13 = uVar13 + 1) {
      iVar24 = iVar24 + (uint)*(byte *)(lVar2 + uVar13);
      cVar23 = (char)iVar24;
    }
    *(char *)(lVar2 + 0x7f) = -cVar23;
    return;
  }
  uVar13 = 0;
  if (uVar11 != 0) {
    do {
      uVar12 = FUN_1400b242c();
      *(char *)(uVar13 + lVar2) = (char)uVar12;
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar11);
  }
  return;
}


