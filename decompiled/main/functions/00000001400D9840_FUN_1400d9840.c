// FUN_1400d9840 @ 1400d9840  size=0x140

undefined1 (*) [16] FUN_1400d9840(undefined1 (*param_1) [16],byte param_2)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  undefined1 (*pauVar5) [16];
  bool bVar6;
  bool bVar7;
  char cVar8;
  char cVar13;
  char cVar14;
  char cVar15;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 in_XMM1 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  if (param_2 == 0) {
    pcVar3 = (char *)((ulonglong)param_1 & 0xfffffffffffffff0);
    auVar16[0] = -(*pcVar3 == '\0');
    auVar16[1] = -(pcVar3[1] == '\0');
    auVar16[2] = -(pcVar3[2] == '\0');
    auVar16[3] = -(pcVar3[3] == '\0');
    auVar16[4] = -(pcVar3[4] == '\0');
    auVar16[5] = -(pcVar3[5] == '\0');
    auVar16[6] = -(pcVar3[6] == '\0');
    auVar16[7] = -(pcVar3[7] == '\0');
    auVar16[8] = -(pcVar3[8] == '\0');
    auVar16[9] = -(pcVar3[9] == '\0');
    auVar16[10] = -(pcVar3[10] == '\0');
    auVar16[0xb] = -(pcVar3[0xb] == '\0');
    auVar16[0xc] = -(pcVar3[0xc] == '\0');
    auVar16[0xd] = -(pcVar3[0xd] == '\0');
    auVar16[0xe] = -(pcVar3[0xe] == '\0');
    auVar16[0xf] = -(pcVar3[0xf] == '\0');
    uVar4 = (uint)(ushort)((ushort)(SUB161(auVar16 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar16 >> 0xf,0) & 1) << 1 |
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
                          (ushort)(auVar16[0xf] >> 7) << 0xf) & -1 << ((byte)param_1 & 0xf);
    while (uVar4 == 0) {
      auVar9[0] = -(pcVar3[0x10] == '\0');
      auVar9[1] = -(pcVar3[0x11] == '\0');
      auVar9[2] = -(pcVar3[0x12] == '\0');
      auVar9[3] = -(pcVar3[0x13] == '\0');
      auVar9[4] = -(pcVar3[0x14] == '\0');
      auVar9[5] = -(pcVar3[0x15] == '\0');
      auVar9[6] = -(pcVar3[0x16] == '\0');
      auVar9[7] = -(pcVar3[0x17] == '\0');
      auVar9[8] = -(pcVar3[0x18] == '\0');
      auVar9[9] = -(pcVar3[0x19] == '\0');
      auVar9[10] = -(pcVar3[0x1a] == '\0');
      auVar9[0xb] = -(pcVar3[0x1b] == '\0');
      auVar9[0xc] = -(pcVar3[0x1c] == '\0');
      auVar9[0xd] = -(pcVar3[0x1d] == '\0');
      auVar9[0xe] = -(pcVar3[0x1e] == '\0');
      auVar9[0xf] = -(pcVar3[0x1f] == '\0');
      pcVar3 = pcVar3 + 0x10;
      uVar4 = (uint)(ushort)((ushort)(SUB161(auVar9 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar9 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar9 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar9 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar9 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar9 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar9 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar9 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar9 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar9 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar9 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar9 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar9 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar9 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar9 >> 0x77,0) & 1) << 0xe |
                            (ushort)(auVar9[0xf] >> 7) << 0xf);
    }
    uVar1 = 0;
    if (uVar4 != 0) {
      for (; (uVar4 >> uVar1 & 1) == 0; uVar1 = uVar1 + 1) {
      }
    }
    return (undefined1 (*) [16])(pcVar3 + uVar1);
  }
  pauVar5 = (undefined1 (*) [16])0x0;
  if (DAT_14013bdd8 < 2) {
    pcVar3 = (char *)((ulonglong)param_1 & 0xfffffffffffffff0);
    uVar1 = -1 << ((byte)param_1 & 0xf);
    auVar16 = pshuflw(in_XMM1,ZEXT216(CONCAT11(param_2,param_2)),0);
    auVar10[0] = -(*pcVar3 == '\0');
    auVar10[1] = -(pcVar3[1] == '\0');
    auVar10[2] = -(pcVar3[2] == '\0');
    auVar10[3] = -(pcVar3[3] == '\0');
    auVar10[4] = -(pcVar3[4] == '\0');
    auVar10[5] = -(pcVar3[5] == '\0');
    auVar10[6] = -(pcVar3[6] == '\0');
    auVar10[7] = -(pcVar3[7] == '\0');
    auVar10[8] = -(pcVar3[8] == '\0');
    auVar10[9] = -(pcVar3[9] == '\0');
    auVar10[10] = -(pcVar3[10] == '\0');
    auVar10[0xb] = -(pcVar3[0xb] == '\0');
    auVar10[0xc] = -(pcVar3[0xc] == '\0');
    auVar10[0xd] = -(pcVar3[0xd] == '\0');
    auVar10[0xe] = -(pcVar3[0xe] == '\0');
    auVar10[0xf] = -(pcVar3[0xf] == '\0');
    cVar8 = auVar16[0];
    auVar11[0] = -(cVar8 == *pcVar3);
    cVar13 = auVar16[1];
    auVar11[1] = -(cVar13 == pcVar3[1]);
    cVar14 = auVar16[2];
    auVar11[2] = -(cVar14 == pcVar3[2]);
    cVar15 = auVar16[3];
    auVar11[3] = -(cVar15 == pcVar3[3]);
    auVar11[4] = -(cVar8 == pcVar3[4]);
    auVar11[5] = -(cVar13 == pcVar3[5]);
    auVar11[6] = -(cVar14 == pcVar3[6]);
    auVar11[7] = -(cVar15 == pcVar3[7]);
    auVar11[8] = -(cVar8 == pcVar3[8]);
    auVar11[9] = -(cVar13 == pcVar3[9]);
    auVar11[10] = -(cVar14 == pcVar3[10]);
    auVar11[0xb] = -(cVar15 == pcVar3[0xb]);
    auVar11[0xc] = -(cVar8 == pcVar3[0xc]);
    auVar11[0xd] = -(cVar13 == pcVar3[0xd]);
    auVar11[0xe] = -(cVar14 == pcVar3[0xe]);
    auVar11[0xf] = -(cVar15 == pcVar3[0xf]);
    uVar4 = (ushort)((ushort)(SUB161(auVar11 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar11 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar11 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar11 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar11 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar11 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar11 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar11 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar11 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar11 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar11 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar11 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar11 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar11 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar11 >> 0x77,0) & 1) << 0xe |
                    (ushort)(auVar11[0xf] >> 7) << 0xf) & uVar1;
    uVar1 = (ushort)((ushort)(SUB161(auVar10 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar10 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar10 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar10 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar10 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar10 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar10 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar10 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar10 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar10 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar10 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar10 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar10 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar10 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar10 >> 0x77,0) & 1) << 0xe |
                    (ushort)(auVar10[0xf] >> 7) << 0xf) & uVar1;
    while (uVar1 == 0) {
      uVar1 = 0x1f;
      if (uVar4 != 0) {
        for (; uVar4 >> uVar1 == 0; uVar1 = uVar1 - 1) {
        }
      }
      auVar17[0] = -(pcVar3[0x10] == '\0');
      auVar17[1] = -(pcVar3[0x11] == '\0');
      auVar17[2] = -(pcVar3[0x12] == '\0');
      auVar17[3] = -(pcVar3[0x13] == '\0');
      auVar17[4] = -(pcVar3[0x14] == '\0');
      auVar17[5] = -(pcVar3[0x15] == '\0');
      auVar17[6] = -(pcVar3[0x16] == '\0');
      auVar17[7] = -(pcVar3[0x17] == '\0');
      auVar17[8] = -(pcVar3[0x18] == '\0');
      auVar17[9] = -(pcVar3[0x19] == '\0');
      auVar17[10] = -(pcVar3[0x1a] == '\0');
      auVar17[0xb] = -(pcVar3[0x1b] == '\0');
      auVar17[0xc] = -(pcVar3[0x1c] == '\0');
      auVar17[0xd] = -(pcVar3[0x1d] == '\0');
      auVar17[0xe] = -(pcVar3[0x1e] == '\0');
      auVar17[0xf] = -(pcVar3[0x1f] == '\0');
      auVar12[0] = -(cVar8 == pcVar3[0x10]);
      auVar12[1] = -(cVar13 == pcVar3[0x11]);
      auVar12[2] = -(cVar14 == pcVar3[0x12]);
      auVar12[3] = -(cVar15 == pcVar3[0x13]);
      auVar12[4] = -(cVar8 == pcVar3[0x14]);
      auVar12[5] = -(cVar13 == pcVar3[0x15]);
      auVar12[6] = -(cVar14 == pcVar3[0x16]);
      auVar12[7] = -(cVar15 == pcVar3[0x17]);
      auVar12[8] = -(cVar8 == pcVar3[0x18]);
      auVar12[9] = -(cVar13 == pcVar3[0x19]);
      auVar12[10] = -(cVar14 == pcVar3[0x1a]);
      auVar12[0xb] = -(cVar15 == pcVar3[0x1b]);
      auVar12[0xc] = -(cVar8 == pcVar3[0x1c]);
      auVar12[0xd] = -(cVar13 == pcVar3[0x1d]);
      auVar12[0xe] = -(cVar14 == pcVar3[0x1e]);
      auVar12[0xf] = -(cVar15 == pcVar3[0x1f]);
      bVar7 = uVar4 != 0;
      uVar4 = (uint)(ushort)((ushort)(SUB161(auVar12 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar12 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar12 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar12 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar12 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar12 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar12 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar12 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar12 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar12 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar12 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar12 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar12 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar12 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar12 >> 0x77,0) & 1) << 0xe |
                            (ushort)(auVar12[0xf] >> 7) << 0xf);
      if (bVar7) {
        pauVar5 = (undefined1 (*) [16])(pcVar3 + uVar1);
      }
      pcVar3 = pcVar3 + 0x10;
      uVar1 = (uint)(ushort)((ushort)(SUB161(auVar17 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar17 >> 0xf,0) & 1) << 1 |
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
                            (ushort)(auVar17[0xf] >> 7) << 0xf);
    }
    uVar4 = uVar4 & (-uVar1 & uVar1) - 1;
    uVar1 = 0x1f;
    if (uVar4 != 0) {
      for (; uVar4 >> uVar1 == 0; uVar1 = uVar1 - 1) {
      }
    }
    if (uVar4 != 0) {
      pauVar5 = (undefined1 (*) [16])(pcVar3 + uVar1);
    }
  }
  else {
    for (; bVar7 = ((ulonglong)param_1 & 0xf) == 0, !bVar7;
        param_1 = (undefined1 (*) [16])(*param_1 + 1)) {
      if ((*param_1)[0] == param_2) {
        pauVar5 = param_1;
      }
      if ((*param_1)[0] == 0) {
        return pauVar5;
      }
    }
    bVar6 = false;
    while( true ) {
      iVar2 = pcmpistri(ZEXT116(param_2),*param_1,0x40);
      if (bVar6) {
        pauVar5 = (undefined1 (*) [16])(*param_1 + iVar2);
        bVar7 = pauVar5 == (undefined1 (*) [16])0x0;
        pcmpistri(ZEXT116(param_2),*param_1,0x40);
      }
      if (bVar7) break;
      bVar6 = (undefined1 (*) [16])0xffffffffffffffef < param_1;
      param_1 = param_1 + 1;
      bVar7 = param_1 == (undefined1 (*) [16])0x0;
    }
  }
  return pauVar5;
}


