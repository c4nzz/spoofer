// FUN_1400aca90 @ 1400aca90  size=0x31c

undefined1 (*) [16] FUN_1400aca90(undefined1 (*param_1) [16],undefined1 (*param_2) [16])

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  ulonglong uVar5;
  ushort uVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 (*pauVar9) [16];
  longlong lVar10;
  longlong lVar11;
  ushort *puVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 in_XMM1 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  short sVar24;
  short sVar25;
  
  uVar1 = *(ushort *)*param_2;
  if (uVar1 == 0) {
    return param_1;
  }
  if (1 < DAT_14013bdd8) {
    if (((uint)param_2 & 0xfff) < 0xff1) {
      auVar23 = *param_2;
    }
    else {
      uVar2 = *(ushort *)(*param_2 + 2);
      lVar11 = 4;
      if (uVar2 == 0) {
        lVar11 = 2;
      }
      auVar15._0_8_ = SUB168(ZEXT216(uVar1) << 0x70,2);
      uVar5 = (ulonglong)uVar1 << 0x20 | (ulonglong)uVar2 << 0x30;
      auVar15._8_8_ = uVar5;
      puVar12 = (ushort *)(*param_2 + lVar11);
      lVar11 = 4;
      if (uVar2 == 0) {
        lVar11 = 2;
      }
      uVar6 = *puVar12;
      lVar10 = 6;
      if (uVar2 == 0) {
        lVar10 = 4;
      }
      auVar18._0_8_ = auVar15._2_8_;
      uVar5 = uVar5 >> 0x10 | (ulonglong)uVar6 << 0x30;
      auVar18._8_8_ = uVar5;
      if (uVar6 != 0) {
        puVar12 = (ushort *)(*param_2 + lVar10);
      }
      uVar2 = *puVar12;
      if (uVar6 == 0) {
        lVar10 = lVar11;
      }
      auVar19._0_8_ = auVar18._2_8_;
      uVar5 = uVar5 >> 0x10 | (ulonglong)uVar2 << 0x30;
      auVar19._8_8_ = uVar5;
      if (uVar2 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(ushort *)(*param_2 + lVar10 + 2);
      }
      puVar8 = *param_2 + lVar10 + 2;
      if (uVar2 == 0) {
        puVar8 = *param_2 + lVar10;
      }
      auVar20._0_8_ = auVar19._2_8_;
      uVar5 = uVar5 >> 0x10 | (ulonglong)uVar6 << 0x30;
      auVar20._8_8_ = uVar5;
      if (uVar6 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(ushort *)(puVar8 + 2);
        puVar8 = puVar8 + 2;
      }
      auVar21._0_8_ = auVar20._2_8_;
      uVar5 = uVar5 >> 0x10 | (ulonglong)uVar2 << 0x30;
      auVar21._8_8_ = uVar5;
      if (uVar2 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(ushort *)(puVar8 + 2);
        puVar8 = puVar8 + 2;
      }
      auVar22._0_8_ = auVar21._2_8_;
      uVar5 = uVar5 >> 0x10 | (ulonglong)uVar2 << 0x30;
      auVar22._8_8_ = uVar5;
      uVar6 = 0;
      if (uVar2 != 0) {
        uVar6 = *(ushort *)(puVar8 + 2);
      }
      auVar23._0_8_ = auVar22._2_8_;
      auVar23._8_8_ = uVar5 >> 0x10 | (ulonglong)uVar6 << 0x30;
    }
    while( true ) {
      while( true ) {
        uVar3 = (uint)param_1 & 0xfff;
        if (0xff0 < uVar3) break;
        pcmpistri(auVar23,*param_1,0xd);
        if (uVar3 < 0xff1) {
          if (0xfef < uVar3) {
            return (undefined1 (*) [16])0x0;
          }
          iVar7 = pcmpistri(auVar23,*param_1,0xd);
          param_1 = (undefined1 (*) [16])(*param_1 + (longlong)iVar7 * 2);
          goto LAB_1400acd26;
        }
        param_1 = param_1 + 1;
      }
      if (*(ushort *)*param_1 == 0) {
        return (undefined1 (*) [16])0x0;
      }
      if (*(ushort *)*param_1 == uVar1) break;
LAB_1400acd81:
      param_1 = (undefined1 (*) [16])(*param_1 + 2);
    }
LAB_1400acd26:
    pauVar4 = param_1;
    pauVar9 = param_2;
LAB_1400acd30:
    do {
      if (((uint)pauVar4 & 0xfff) < 0xff1) {
        uVar5 = (ulonglong)((uint)pauVar9 & 0xfff);
        if (uVar5 < 0xff1) {
          pcmpistri(*pauVar9,*pauVar4,0xd);
          if (SBORROW8(uVar5,0xff0)) {
            if ((longlong)(uVar5 - 0xff0) < 0) {
              return param_1;
            }
            pauVar4 = pauVar4 + 1;
            pauVar9 = pauVar9 + 1;
            goto LAB_1400acd30;
          }
          goto LAB_1400acd81;
        }
      }
      if (*(short *)*pauVar9 == 0) {
        return param_1;
      }
      if (*(short *)*pauVar4 != *(short *)*pauVar9) goto LAB_1400acd81;
      pauVar4 = (undefined1 (*) [16])(*pauVar4 + 2);
      pauVar9 = (undefined1 (*) [16])(*pauVar9 + 2);
    } while( true );
  }
  auVar15 = pshuflw(in_XMM1,ZEXT216(uVar1),0);
LAB_1400acad0:
  do {
    if (((uint)param_1 & 0xfff) < 0xff1) {
      sVar24 = auVar15._0_2_;
      auVar13._0_2_ = -(ushort)(*(short *)*param_1 == sVar24);
      sVar25 = auVar15._2_2_;
      auVar13._2_2_ = -(ushort)(*(short *)(*param_1 + 2) == sVar25);
      auVar13._4_2_ = -(ushort)(*(short *)(*param_1 + 4) == sVar24);
      auVar13._6_2_ = -(ushort)(*(short *)(*param_1 + 6) == sVar25);
      auVar13._8_2_ = -(ushort)(*(short *)(*param_1 + 8) == sVar24);
      auVar13._10_2_ = -(ushort)(*(short *)(*param_1 + 10) == sVar25);
      auVar13._12_2_ = -(ushort)(*(short *)(*param_1 + 0xc) == sVar24);
      auVar13._14_2_ = -(ushort)(*(short *)(*param_1 + 0xe) == sVar25);
      auVar16._0_2_ = -(ushort)(*(short *)*param_1 == 0);
      auVar16._2_2_ = -(ushort)(*(short *)(*param_1 + 2) == 0);
      auVar16._4_2_ = -(ushort)(*(short *)(*param_1 + 4) == 0);
      auVar16._6_2_ = -(ushort)(*(short *)(*param_1 + 6) == 0);
      auVar16._8_2_ = -(ushort)(*(short *)(*param_1 + 8) == 0);
      auVar16._10_2_ = -(ushort)(*(short *)(*param_1 + 10) == 0);
      auVar16._12_2_ = -(ushort)(*(short *)(*param_1 + 0xc) == 0);
      auVar16._14_2_ = -(ushort)(*(short *)(*param_1 + 0xe) == 0);
      auVar16 = auVar16 | auVar13;
      uVar1 = (ushort)(SUB161(auVar16 >> 7,0) & 1) | (ushort)(SUB161(auVar16 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar16 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar16 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar16 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar16 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar16 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar16 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar16 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar16 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar16 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar16 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar16 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar16 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar16 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar16[0xf] >> 7) << 0xf;
      if (uVar1 == 0) {
        param_1 = param_1 + 1;
        goto LAB_1400acad0;
      }
      uVar3 = 0;
      if (uVar1 != 0) {
        for (; (uVar1 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
        }
      }
      param_1 = (undefined1 (*) [16])(*param_1 + (ulonglong)(uVar3 >> 1) * 2);
    }
    if (*(short *)*param_1 == 0) {
      return (undefined1 (*) [16])0x0;
    }
    if (*(short *)*param_2 == *(short *)*param_1) {
      pauVar4 = param_1;
      pauVar9 = param_2;
LAB_1400acb30:
      for (; (((uint)pauVar9 & 0xfff) < 0xff1 && (((uint)pauVar4 & 0xfff) < 0xff1));
          pauVar4 = pauVar4 + 1) {
        auVar14._0_2_ = -(ushort)(*(short *)*pauVar9 == 0);
        auVar14._2_2_ = -(ushort)(*(short *)(*pauVar9 + 2) == 0);
        auVar14._4_2_ = -(ushort)(*(short *)(*pauVar9 + 4) == 0);
        auVar14._6_2_ = -(ushort)(*(short *)(*pauVar9 + 6) == 0);
        auVar14._8_2_ = -(ushort)(*(short *)(*pauVar9 + 8) == 0);
        auVar14._10_2_ = -(ushort)(*(short *)(*pauVar9 + 10) == 0);
        auVar14._12_2_ = -(ushort)(*(short *)(*pauVar9 + 0xc) == 0);
        auVar14._14_2_ = -(ushort)(*(short *)(*pauVar9 + 0xe) == 0);
        auVar17._0_2_ = -(ushort)(*(short *)*pauVar4 != *(short *)*pauVar9);
        auVar17._2_2_ = -(ushort)(*(short *)(*pauVar4 + 2) != *(short *)(*pauVar9 + 2));
        auVar17._4_2_ = -(ushort)(*(short *)(*pauVar4 + 4) != *(short *)(*pauVar9 + 4));
        auVar17._6_2_ = -(ushort)(*(short *)(*pauVar4 + 6) != *(short *)(*pauVar9 + 6));
        auVar17._8_2_ = -(ushort)(*(short *)(*pauVar4 + 8) != *(short *)(*pauVar9 + 8));
        auVar17._10_2_ = -(ushort)(*(short *)(*pauVar4 + 10) != *(short *)(*pauVar9 + 10));
        auVar17._12_2_ = -(ushort)(*(short *)(*pauVar4 + 0xc) != *(short *)(*pauVar9 + 0xc));
        auVar17._14_2_ = -(ushort)(*(short *)(*pauVar4 + 0xe) != *(short *)(*pauVar9 + 0xe));
        auVar17 = auVar17 | auVar14;
        uVar1 = (ushort)(SUB161(auVar17 >> 7,0) & 1) | (ushort)(SUB161(auVar17 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar17 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar17 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar17 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar17 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar17 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar17 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar17 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar17 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar17 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar17 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar17 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar17 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar17 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar17[0xf] >> 7) << 0xf;
        if (uVar1 != 0) {
          uVar3 = 0;
          if (uVar1 != 0) {
            for (; (uVar1 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
            }
          }
          lVar11 = (ulonglong)(uVar3 >> 1) * 2;
          pauVar4 = (undefined1 (*) [16])(*pauVar4 + lVar11);
          pauVar9 = (undefined1 (*) [16])(*pauVar9 + lVar11);
          break;
        }
        pauVar9 = pauVar9 + 1;
      }
      if (*(short *)*pauVar9 == 0) {
        return param_1;
      }
      if (*(short *)*pauVar4 == *(short *)*pauVar9) {
        pauVar4 = (undefined1 (*) [16])(*pauVar4 + 2);
        pauVar9 = (undefined1 (*) [16])(*pauVar9 + 2);
        goto LAB_1400acb30;
      }
    }
    param_1 = (undefined1 (*) [16])(*param_1 + 2);
  } while( true );
}


