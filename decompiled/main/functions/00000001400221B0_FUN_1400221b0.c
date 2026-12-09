// FUN_1400221b0 @ 1400221b0  size=0x3aa

ulonglong FUN_1400221b0(longlong *param_1,longlong *param_2,longlong *param_3)

{
  uint *puVar1;
  longlong *plVar2;
  int iVar3;
  code *pcVar4;
  longlong *plVar5;
  char *pcVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  longlong *plVar15;
  longlong lVar16;
  ulonglong uVar17;
  uint uVar18;
  uint uVar19;
  undefined1 auVar20 [12];
  undefined1 auVar21 [16];
  undefined1 auVar22 [12];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  uint *local_58;
  longlong local_50;
  longlong local_48;
  
  pcVar6 = (char *)*param_2;
  if (0x37 < (ulonglong)(param_2[1] - (longlong)pcVar6)) {
    uVar8 = CONCAT13(-(pcVar6[3] == 'r'),
                     CONCAT12(-(pcVar6[2] == 'c'),CONCAT11(-(pcVar6[1] == 'i'),-(*pcVar6 == 'M'))));
    auVar22._0_8_ =
         CONCAT17(-(pcVar6[7] == 'f'),
                  CONCAT16(-(pcVar6[6] == 'o'),
                           CONCAT15(-(pcVar6[5] == 's'),CONCAT14(-(pcVar6[4] == 'o'),uVar8))));
    auVar22[8] = -(pcVar6[8] == 't');
    auVar22[9] = -(pcVar6[9] == ' ');
    auVar22[10] = -(pcVar6[10] == 'C');
    auVar22[0xb] = -(pcVar6[0xb] == '/');
    auVar23[0xc] = -(pcVar6[0xc] == 'C');
    auVar23._0_12_ = auVar22;
    auVar23[0xd] = -(pcVar6[0xd] == '+');
    auVar23[0xe] = -(pcVar6[0xe] == '+');
    auVar23[0xf] = -(pcVar6[0xf] == ' ');
    uVar19 = CONCAT13(-(pcVar6[0x13] == ' '),
                      CONCAT12(-(pcVar6[0x12] == 'F'),
                               CONCAT11(-(pcVar6[0x11] == 'S'),-(pcVar6[0x10] == 'M'))));
    auVar20._0_8_ =
         CONCAT17(-(pcVar6[0x17] == '0'),
                  CONCAT16(-(pcVar6[0x16] == '0'),
                           CONCAT15(-(pcVar6[0x15] == '.'),CONCAT14(-(pcVar6[0x14] == '7'),uVar19)))
                 );
    auVar20[8] = -(pcVar6[0x18] == '\r');
    auVar20[9] = -(pcVar6[0x19] == '\n');
    auVar20[10] = -(pcVar6[0x1a] == '\x1a');
    auVar20[0xb] = -(pcVar6[0x1b] == 'D');
    auVar21[0xc] = -(pcVar6[0x1c] == 'S');
    auVar21._0_12_ = auVar20;
    auVar21[0xd] = -(pcVar6[0x1d] == '\0');
    auVar21[0xe] = -(pcVar6[0x1e] == '\0');
    auVar21[0xf] = -(pcVar6[0x1f] == '\0');
    auVar24._0_4_ = uVar8 & uVar19;
    auVar24._4_4_ =
         (uint)((ulonglong)auVar22._0_8_ >> 0x20) & (uint)((ulonglong)auVar20._0_8_ >> 0x20);
    auVar24._8_4_ = auVar22._8_4_ & auVar20._8_4_;
    auVar24._12_4_ = auVar23._12_4_ & auVar21._12_4_;
    if ((ushort)((ushort)(SUB161(auVar24 >> 7,0) & 1) | (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
                 (ushort)((byte)(auVar24._12_4_ >> 7) & 1) << 0xc |
                 (ushort)((byte)(auVar24._12_4_ >> 0xf) & 1) << 0xd |
                 (ushort)((byte)(auVar24._12_4_ >> 0x17) & 1) << 0xe |
                (ushort)(byte)(auVar24._12_4_ >> 0x1f) << 0xf) == 0xffff) {
      *param_1 = (longlong)pcVar6;
      uVar17 = param_2[1] - *param_2;
      param_1[1] = uVar17;
      uVar19 = *(uint *)(pcVar6 + 0x20);
      *(uint *)(param_1 + 2) = uVar19;
      if ((uVar19 == 0) ||
         (uVar9 = (ulonglong)uVar19 * (ulonglong)*(uint *)(pcVar6 + 0x34), uVar17 <= uVar9)) {
        uVar17 = 0x15;
        pcVar6 = "invalid MSF block map";
      }
      else {
        uVar8 = *(uint *)(pcVar6 + 0x2c);
        uVar7 = (ulonglong)((uVar8 - 1) + uVar19) / (ulonglong)uVar19;
        if (uVar9 + uVar7 * 4 <= uVar17) {
          uVar19 = *(uint *)(pcVar6 + 0x28);
          FUN_140009d00((ulonglong *)&local_58,(ulonglong)uVar8);
          lVar16 = *param_1;
          lVar11 = 0;
          uVar17 = 0;
          uVar18 = (uint)uVar7;
          if (uVar18 != 0) {
            do {
              uVar14 = *(uint *)(lVar16 + uVar9 + uVar17 * 4);
              if (uVar19 <= uVar14) {
LAB_14002232d:
                FUN_140001840(param_3,(undefined8 *)"invalid MSF directory block",0x1b);
                uVar17 = 0;
                goto LAB_1400224b0;
              }
              uVar7 = (ulonglong)*(uint *)(param_1 + 2);
              if ((ulonglong)param_1[1] < ((ulonglong)uVar14 + 1) * uVar7) goto LAB_14002232d;
              uVar10 = (ulonglong)*(uint *)(param_1 + 2);
              if ((ulonglong)uVar8 - lVar11 < uVar7) {
                uVar10 = (ulonglong)uVar8 - lVar11;
              }
              FUN_1400d9b40((undefined8 *)((longlong)local_58 + lVar11),
                            (undefined8 *)(uVar7 * uVar14 + *param_1),uVar10);
              lVar11 = lVar11 + uVar10;
              uVar14 = (int)uVar17 + 1;
              uVar17 = (ulonglong)uVar14;
            } while (uVar14 < uVar18);
          }
          if ((ulonglong)(local_50 - (longlong)local_58) < 4) {
            FUN_140001840(param_3,(undefined8 *)"truncated MSF stream directory",0x1e);
            uVar17 = 0;
          }
          else {
            puVar1 = (uint *)((longlong)local_58 +
                             (local_50 - (longlong)local_58 & 0xfffffffffffffffcU));
            uVar19 = *local_58;
            uVar17 = (ulonglong)uVar19;
            puVar12 = local_58 + 1;
            if (puVar1 < puVar12 + uVar17) {
              FUN_140001840(param_3,(undefined8 *)"invalid MSF stream count",0x18);
              uVar17 = 0;
            }
            else {
              FUN_14001c6d0(param_1 + 3,(undefined8 *)puVar12,(longlong)(uVar17 * 4) >> 2);
              lVar16 = param_1[6];
              plVar5 = (longlong *)param_1[7];
              lVar11 = ((longlong)plVar5 - lVar16) / 6 + ((longlong)plVar5 - lVar16 >> 0x3f);
              uVar9 = (lVar11 >> 2) - (lVar11 >> 0x3f);
              if (uVar17 < uVar9) {
                plVar2 = (longlong *)(lVar16 + uVar17 * 0x18);
                for (plVar15 = plVar2; plVar15 != plVar5; plVar15 = plVar15 + 3) {
                  FUN_14001e6b0(plVar15);
                }
                param_1[7] = (longlong)plVar2;
              }
              else if (uVar9 < uVar17) {
                if ((ulonglong)((param_1[8] - lVar16) / 0x18) < uVar17) {
                  FUN_14001ce00(param_1 + 6,uVar17);
                }
                else {
                  for (lVar16 = uVar17 - uVar9; lVar16 != 0; lVar16 = lVar16 + -1) {
                    *plVar5 = 0;
                    plVar5[1] = 0;
                    plVar5[2] = 0;
                    plVar5 = plVar5 + 3;
                  }
                  param_1[7] = (longlong)plVar5;
                }
              }
              uVar9 = 0;
              puVar12 = puVar12 + uVar17;
              if (uVar19 != 0) {
                do {
                  iVar3 = *(int *)(param_1[3] + uVar9 * 4);
                  puVar13 = puVar12;
                  if (iVar3 - 1U < 0xfffffffe) {
                    uVar17 = (ulonglong)((*(uint *)(param_1 + 2) - 1) + iVar3) /
                             (ulonglong)*(uint *)(param_1 + 2);
                    puVar13 = puVar12 + uVar17;
                    if (puVar1 < puVar13) {
                      FUN_140001840(param_3,(undefined8 *)"truncated MSF stream block list",0x1f);
                      uVar17 = 0;
                      goto LAB_1400224b0;
                    }
                    FUN_14001c6d0((undefined8 *)(param_1[6] + uVar9 * 0x18),(undefined8 *)puVar12,
                                  (longlong)(uVar17 * 4) >> 2);
                  }
                  uVar8 = (int)uVar9 + 1;
                  uVar9 = (ulonglong)uVar8;
                  puVar12 = puVar13;
                } while (uVar8 < uVar19);
              }
              uVar17 = 1;
            }
          }
LAB_1400224b0:
          if (local_58 != (uint *)0x0) {
            if (0xfff < (ulonglong)(local_48 - (longlong)local_58)) {
              if ((ulonglong)((longlong)local_58 + (-8 - *(longlong *)(local_58 + -2))) < 0x20) {
                FUN_1400aa6c0();
                return uVar17;
              }
              pcVar4 = (code *)swi(0x29);
              (*pcVar4)(5);
              pcVar4 = (code *)swi(3);
              uVar17 = (*pcVar4)();
              return uVar17;
            }
            FUN_1400aa6c0();
          }
          return uVar17;
        }
        uVar17 = 0x1b;
        pcVar6 = "truncated MSF directory map";
      }
      goto LAB_140022530;
    }
  }
  uVar17 = 0x16;
  pcVar6 = "invalid MSF 7.0 header";
LAB_140022530:
  plVar5 = FUN_140001840(param_3,(undefined8 *)pcVar6,uVar17);
  return (ulonglong)plVar5 & 0xffffffffffffff00;
}


