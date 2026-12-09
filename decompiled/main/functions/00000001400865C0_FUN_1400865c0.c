// FUN_1400865c0 @ 1400865c0  size=0x2da

uint FUN_1400865c0(byte *param_1,undefined1 *param_2)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  byte *local_res20;
  
  if ((CONCAT31(CONCAT21(CONCAT11(*param_2,param_2[1]),param_2[2]),param_2[3]) == 0x57bc0000) &&
     (CONCAT31(CONCAT21(CONCAT11(param_2[4],param_2[5]),param_2[6]),param_2[7]) == 0)) {
    uVar7 = (uint)(byte)param_2[8] << 0x18 | (uint)(byte)param_2[9] << 0x10 |
            (uint)(byte)param_2[10] << 8 | (uint)(byte)param_2[0xb];
    pbVar5 = param_1 + uVar7;
    DAT_14014c0a8 = pbVar5;
    DAT_14014c0b0 = param_1;
    DAT_14014c0b8 = param_2;
    DAT_14014c0c0 = param_1;
    local_res20 = FUN_1400868a0(param_2 + 0x10);
    pbVar11 = local_res20;
    if (local_res20 != param_2 + 0x10) {
      do {
        if (pbVar5 < DAT_14014c0c0) {
          return 0;
        }
        local_res20 = FUN_1400868a0(pbVar11);
        bVar19 = local_res20 != pbVar11;
        pbVar11 = local_res20;
      } while (bVar19);
    }
    if (((*local_res20 == 5) && (local_res20[1] == 0xfa)) && (DAT_14014c0c0 == pbVar5)) {
      uVar15 = 0;
      uVar8 = 1;
      uVar16 = uVar7 % 0x15b0;
      uVar13 = uVar7;
      do {
        if (uVar13 == 0) {
          uVar13 = 0;
          if (uVar15 * 0x10000 + uVar8 ==
              ((uint)local_res20[2] << 0x18 | (uint)local_res20[3] << 0x10 |
               (uint)local_res20[4] << 8 | (uint)local_res20[5])) {
            uVar13 = uVar7;
          }
          return uVar13;
        }
        uVar18 = 0;
        uVar17 = uVar18;
        if (7 < uVar16) {
          do {
            pbVar5 = param_1 + 1;
            pbVar11 = param_1 + 3;
            uVar18 = uVar17 + 8;
            pbVar2 = param_1 + 5;
            pbVar3 = param_1 + 7;
            iVar10 = *param_1 + uVar8;
            iVar14 = (uint)*pbVar5 + iVar10 + (uint)param_1[2];
            iVar12 = (uint)*pbVar11 + iVar14 + (uint)param_1[4];
            pbVar4 = param_1 + 6;
            param_1 = param_1 + 8;
            iVar9 = (uint)*pbVar2 + iVar12 + (uint)*pbVar4;
            uVar8 = (uint)*pbVar3 + iVar9;
            uVar1 = uVar17 + 0xf;
            uVar15 = uVar15 + (uint)*pbVar3 + (iVar9 + iVar12 + iVar14 + iVar10) * 2 + (uint)*pbVar2
                              + (uint)*pbVar11 + (uint)*pbVar5;
            uVar17 = uVar18;
          } while (uVar1 < uVar16);
        }
        if (uVar18 < uVar16) {
          iVar9 = 0;
          iVar10 = 0;
          if (uVar16 - uVar18 < 2) {
LAB_1400867e4:
            uVar8 = uVar8 + *param_1;
            uVar15 = uVar15 + uVar8;
            param_1 = param_1 + 1;
          }
          else {
            do {
              bVar6 = *param_1;
              uVar18 = uVar18 + 2;
              pbVar5 = param_1 + 1;
              iVar9 = iVar9 + uVar8 + bVar6;
              param_1 = param_1 + 2;
              uVar8 = uVar8 + bVar6 + (uint)*pbVar5;
              iVar10 = iVar10 + uVar8;
            } while (uVar18 < uVar16 - 1);
            if (uVar18 < uVar16) goto LAB_1400867e4;
          }
          uVar15 = uVar15 + iVar10 + iVar9;
        }
        uVar8 = uVar8 % 0xfff1;
        uVar15 = uVar15 % 0xfff1;
        uVar13 = uVar13 - uVar16;
        uVar16 = 0x15b0;
      } while( true );
    }
  }
  return 0;
}


