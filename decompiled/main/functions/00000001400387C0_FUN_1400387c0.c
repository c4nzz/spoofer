// FUN_1400387c0 @ 1400387c0  size=0x6fe

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

byte * FUN_1400387c0(void)

{
  byte *pbVar1;
  char cVar2;
  code *pcVar3;
  longlong *plVar4;
  byte bVar5;
  longlong lVar6;
  ulonglong uVar7;
  byte *pbVar8;
  longlong *plVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte **ppbVar12;
  byte *unaff_RSI;
  ulonglong uVar13;
  int iVar14;
  byte *pbVar15;
  longlong *plVar16;
  uint uVar17;
  longlong lVar18;
  longlong local_res8 [4];
  undefined1 auStack_d8 [32];
  byte *pbStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined *puStack_90;
  byte *pbStack_88;
  undefined1 auStack_80 [24];
  byte *local_68;
  byte *pbStack_60;
  byte *local_58;
  
  ppbVar12 = &pbStack_88;
  local_68 = (byte *)0x0;
  pbStack_60 = (byte *)0x0;
  local_58 = (byte *)0x0;
  uVar17 = 0;
  do {
    pbVar11 = pbStack_60;
    bVar5 = (byte)(0x56465253 >> ((char)uVar17 * '\b' & 0x1fU));
    if (pbStack_60 == local_58) {
      lVar18 = (longlong)pbStack_60 - (longlong)local_68;
      if (lVar18 == 0x7fffffffffffffff) goto LAB_140038ead;
      pbVar1 = (byte *)(lVar18 + 1);
      uVar7 = (longlong)local_58 - (longlong)local_68;
      pbVar10 = (byte *)(uVar7 >> 1);
      if (0x7fffffffffffffffU - (longlong)pbVar10 < uVar7) {
        pbVar15 = (byte *)0x7fffffffffffffff;
        pbVar8 = (byte *)0x8000000000000026;
LAB_140038889:
        puStack_90 = (undefined *)0x14003888e;
        lVar6 = FUN_1400aa670((ulonglong)pbVar8);
        if (lVar6 == 0) goto LAB_140038eb9;
        unaff_RSI = (byte *)(lVar6 + 0x27U & 0xffffffffffffffe0);
        *(longlong *)(unaff_RSI + -8) = lVar6;
      }
      else {
        pbVar15 = pbVar1;
        if (pbVar1 <= pbVar10 + uVar7) {
          pbVar15 = pbVar10 + uVar7;
        }
        if (pbVar15 == (byte *)0x0) {
          unaff_RSI = (byte *)0x0;
        }
        else {
          if ((byte *)0xfff < pbVar15) {
            pbVar8 = pbVar15 + 0x27;
            if (pbVar15 < pbVar8) goto LAB_140038889;
            goto LAB_140038eb3;
          }
          puStack_90 = (undefined *)0x1400388ad;
          unaff_RSI = (byte *)FUN_1400aa670((ulonglong)pbVar15);
        }
      }
      unaff_RSI[lVar18] = bVar5;
      if (pbVar11 == pbStack_60) {
        uVar7 = (longlong)pbStack_60 - (longlong)local_68;
        pbVar10 = unaff_RSI;
        pbVar8 = local_68;
      }
      else {
        puStack_90 = (undefined *)0x1400388d4;
        FUN_1400d9b40((undefined8 *)unaff_RSI,(undefined8 *)local_68,
                      (longlong)pbVar11 - (longlong)local_68);
        uVar7 = (longlong)pbStack_60 - (longlong)pbVar11;
        pbVar10 = unaff_RSI + lVar18 + 1;
        pbVar8 = pbVar11;
      }
      puStack_90 = (undefined *)0x1400388ea;
      FUN_1400d9b40((undefined8 *)pbVar10,(undefined8 *)pbVar8,uVar7);
      if (local_68 != (byte *)0x0) {
        pbVar10 = local_58 + -(longlong)local_68;
        if (((byte *)0xfff < pbVar10) &&
           ((byte *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8)))) goto LAB_140038eb9;
        puStack_90 = (undefined *)0x140038926;
        FUN_1400aa6c0();
      }
      pbStack_60 = unaff_RSI + (longlong)pbVar1;
      local_58 = unaff_RSI + (longlong)pbVar15;
      local_68 = unaff_RSI;
    }
    else {
      *pbStack_60 = bVar5;
      pbStack_60 = pbStack_60 + 1;
    }
    uVar17 = uVar17 + 1;
  } while (uVar17 < 4);
  uVar17 = 0;
  do {
    pbVar11 = pbStack_60;
    bVar5 = (byte)(1 >> ((char)uVar17 * '\b' & 0x1fU));
    if (pbStack_60 == local_58) {
      lVar18 = (longlong)pbStack_60 - (longlong)local_68;
      ppbVar12 = &pbStack_88;
      if (lVar18 == 0x7fffffffffffffff) goto LAB_140038ead;
      pbVar1 = (byte *)(lVar18 + 1);
      uVar7 = (longlong)local_58 - (longlong)local_68;
      pbVar10 = (byte *)(uVar7 >> 1);
      if (0x7fffffffffffffffU - (longlong)pbVar10 < uVar7) {
        pbVar15 = (byte *)0x7fffffffffffffff;
        pbVar8 = (byte *)0x8000000000000026;
LAB_1400389e9:
        puStack_90 = (undefined *)0x1400389ee;
        lVar6 = FUN_1400aa670((ulonglong)pbVar8);
        if (lVar6 == 0) goto LAB_140038eb9;
        unaff_RSI = (byte *)(lVar6 + 0x27U & 0xffffffffffffffe0);
        *(longlong *)(unaff_RSI + -8) = lVar6;
      }
      else {
        pbVar15 = pbVar1;
        if (pbVar1 <= pbVar10 + uVar7) {
          pbVar15 = pbVar10 + uVar7;
        }
        if (pbVar15 == (byte *)0x0) {
          unaff_RSI = (byte *)0x0;
        }
        else {
          if ((byte *)0xfff < pbVar15) {
            pbVar8 = pbVar15 + 0x27;
            if (pbVar15 < pbVar8) goto LAB_1400389e9;
            goto LAB_140038eb3;
          }
          puStack_90 = (undefined *)0x140038a0d;
          unaff_RSI = (byte *)FUN_1400aa670((ulonglong)pbVar15);
        }
      }
      unaff_RSI[lVar18] = bVar5;
      if (pbVar11 == pbStack_60) {
        uVar7 = (longlong)pbStack_60 - (longlong)local_68;
        pbVar10 = unaff_RSI;
        pbVar8 = local_68;
      }
      else {
        puStack_90 = (undefined *)0x140038a34;
        FUN_1400d9b40((undefined8 *)unaff_RSI,(undefined8 *)local_68,
                      (longlong)pbVar11 - (longlong)local_68);
        uVar7 = (longlong)pbStack_60 - (longlong)pbVar11;
        pbVar10 = unaff_RSI + lVar18 + 1;
        pbVar8 = pbVar11;
      }
      puStack_90 = (undefined *)0x140038a4a;
      FUN_1400d9b40((undefined8 *)pbVar10,(undefined8 *)pbVar8,uVar7);
      if (local_68 != (byte *)0x0) {
        pbVar10 = local_58 + -(longlong)local_68;
        if (((byte *)0xfff < pbVar10) &&
           ((byte *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8)))) goto LAB_140038eb9;
        puStack_90 = (undefined *)0x140038a86;
        FUN_1400aa6c0();
      }
      pbStack_60 = unaff_RSI + (longlong)pbVar1;
      local_58 = unaff_RSI + (longlong)pbVar15;
      local_68 = unaff_RSI;
    }
    else {
      *pbStack_60 = bVar5;
      pbStack_60 = pbStack_60 + 1;
    }
    uVar17 = uVar17 + 1;
  } while (uVar17 < 4);
  uVar17 = 0;
  lVar18 = ((longlong)DAT_14013e110 - (longlong)DAT_14013e108) / 0x60;
  local_res8[0] = lVar18;
  do {
    pbVar11 = pbStack_60;
    bVar5 = (byte)((uint)lVar18 >> ((char)uVar17 * '\b' & 0x1fU));
    if (pbStack_60 == local_58) {
      lVar18 = (longlong)pbStack_60 - (longlong)local_68;
      ppbVar12 = &pbStack_88;
      if (lVar18 == 0x7fffffffffffffff) goto LAB_140038ead;
      pbVar1 = (byte *)(lVar18 + 1);
      uVar7 = (longlong)local_58 - (longlong)local_68;
      pbVar10 = (byte *)(uVar7 >> 1);
      if (0x7fffffffffffffffU - (longlong)pbVar10 < uVar7) {
        pbVar15 = (byte *)0x7fffffffffffffff;
        pbVar8 = (byte *)0x8000000000000026;
LAB_140038b87:
        puStack_90 = (undefined *)0x140038b8c;
        lVar6 = FUN_1400aa670((ulonglong)pbVar8);
        if (lVar6 == 0) {
LAB_140038eb9:
          plVar9 = (longlong *)&DAT_00000005;
          pcVar3 = (code *)swi(0x29);
          (*pcVar3)();
          puStack_90 = (undefined *)(DAT_14013bd80 ^ (ulonglong)auStack_d8);
          pbStack_b8 = pbVar10;
          pbStack_88 = pbVar15;
          local_68 = pbVar11;
          pbStack_60 = unaff_RSI;
          if ((char)plVar9[3] != '\0') {
            lVar18 = plVar9[2];
            uVar7 = lVar18 + 4;
            if (uVar7 <= (ulonglong)plVar9[1]) {
              lVar6 = *plVar9;
              uVar17 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar6 + 3 + lVar18),
                                                  *(undefined1 *)(lVar6 + 2 + lVar18)),
                                         *(undefined1 *)(lVar6 + 1 + lVar18)),
                                *(undefined1 *)(lVar18 + lVar6));
              plVar9[2] = uVar7;
              uVar13 = (ulonglong)(uVar17 * 2);
              if (lVar18 + 4 + uVar13 <= (ulonglong)plVar9[1]) {
                uStack_a0 = 0;
                uStack_98 = 0;
                uStack_b0 = 0;
                uStack_a8 = 0;
                FUN_140001c50(&uStack_b0,(undefined8 *)(uVar7 + lVar6),(ulonglong)uVar17);
                plVar9[2] = plVar9[2] + uVar13;
                pbVar10[0x10] = 0;
                pbVar10[0x11] = 0;
                pbVar10[0x12] = 0;
                pbVar10[0x13] = 0;
                pbVar10[0x14] = 0;
                pbVar10[0x15] = 0;
                pbVar10[0x16] = 0;
                pbVar10[0x17] = 0;
                pbVar10[0x18] = 0;
                pbVar10[0x19] = 0;
                pbVar10[0x1a] = 0;
                pbVar10[0x1b] = 0;
                pbVar10[0x1c] = 0;
                pbVar10[0x1d] = 0;
                pbVar10[0x1e] = 0;
                pbVar10[0x1f] = 0;
                *(undefined8 *)pbVar10 = uStack_b0;
                *(undefined8 *)(pbVar10 + 8) = uStack_a8;
                *(undefined8 *)(pbVar10 + 0x10) = uStack_a0;
                *(undefined8 *)(pbVar10 + 0x18) = uStack_98;
                return pbVar10;
              }
            }
          }
          *(undefined1 *)(plVar9 + 3) = 0;
          pbVar10[0] = 0;
          pbVar10[1] = 0;
          pbVar10[2] = 0;
          pbVar10[3] = 0;
          pbVar10[4] = 0;
          pbVar10[5] = 0;
          pbVar10[6] = 0;
          pbVar10[7] = 0;
          pbVar10[8] = 0;
          pbVar10[9] = 0;
          pbVar10[10] = 0;
          pbVar10[0xb] = 0;
          pbVar10[0xc] = 0;
          pbVar10[0xd] = 0;
          pbVar10[0xe] = 0;
          pbVar10[0xf] = 0;
          pbVar10[0x10] = 0;
          pbVar10[0x11] = 0;
          pbVar10[0x12] = 0;
          pbVar10[0x13] = 0;
          pbVar10[0x14] = 0;
          pbVar10[0x15] = 0;
          pbVar10[0x16] = 0;
          pbVar10[0x17] = 0;
          pbVar10[0x18] = 0;
          pbVar10[0x19] = 0;
          pbVar10[0x1a] = 0;
          pbVar10[0x1b] = 0;
          pbVar10[0x1c] = 0;
          pbVar10[0x1d] = 0;
          pbVar10[0x1e] = 0;
          pbVar10[0x1f] = 0;
          FUN_140001c50((undefined8 *)pbVar10,(undefined8 *)&DAT_1400e20bc,0);
          return pbVar10;
        }
        unaff_RSI = (byte *)(lVar6 + 0x27U & 0xffffffffffffffe0);
        *(longlong *)(unaff_RSI + -8) = lVar6;
      }
      else {
        pbVar15 = pbVar1;
        if (pbVar1 <= pbVar10 + uVar7) {
          pbVar15 = pbVar10 + uVar7;
        }
        if (pbVar15 == (byte *)0x0) {
          unaff_RSI = (byte *)0x0;
        }
        else {
          if ((byte *)0xfff < pbVar15) {
            pbVar8 = pbVar15 + 0x27;
            if (pbVar8 <= pbVar15) {
LAB_140038eb3:
                    /* WARNING: Subroutine does not return */
              puStack_90 = &UNK_140038eb8;
              FUN_1400070a0();
            }
            goto LAB_140038b87;
          }
          puStack_90 = (undefined *)0x140038bab;
          unaff_RSI = (byte *)FUN_1400aa670((ulonglong)pbVar15);
        }
      }
      unaff_RSI[lVar18] = bVar5;
      if (pbVar11 == pbStack_60) {
        uVar7 = (longlong)pbStack_60 - (longlong)local_68;
        pbVar10 = unaff_RSI;
        pbVar8 = local_68;
      }
      else {
        puStack_90 = (undefined *)0x140038bd2;
        FUN_1400d9b40((undefined8 *)unaff_RSI,(undefined8 *)local_68,
                      (longlong)pbVar11 - (longlong)local_68);
        uVar7 = (longlong)pbStack_60 - (longlong)pbVar11;
        pbVar10 = unaff_RSI + lVar18 + 1;
        pbVar8 = pbVar11;
      }
      puStack_90 = (undefined *)0x140038be8;
      FUN_1400d9b40((undefined8 *)pbVar10,(undefined8 *)pbVar8,uVar7);
      if (local_68 != (byte *)0x0) {
        pbVar10 = local_58 + -(longlong)local_68;
        if (((byte *)0xfff < pbVar10) &&
           ((byte *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8)))) goto LAB_140038eb9;
        puStack_90 = (undefined *)0x140038c24;
        FUN_1400aa6c0();
      }
      pbStack_60 = unaff_RSI + (longlong)pbVar1;
      local_58 = unaff_RSI + (longlong)pbVar15;
      lVar18 = local_res8[0];
      local_68 = unaff_RSI;
    }
    else {
      *pbStack_60 = bVar5;
      pbStack_60 = pbStack_60 + 1;
    }
    plVar4 = DAT_14013e110;
    uVar17 = uVar17 + 1;
    plVar9 = DAT_14013e108;
  } while (uVar17 < 4);
  for (; plVar9 != plVar4; plVar9 = plVar9 + 0xc) {
    uVar17 = *(uint *)(plVar9 + 2);
    iVar14 = 0;
    do {
      bVar5 = (byte)(uVar17 >> ((byte)iVar14 & 0x1f));
      local_res8[0] = CONCAT71(local_res8[0]._1_7_,bVar5);
      if (pbStack_60 == local_58) {
        puStack_90 = (undefined *)0x140038c9f;
        FUN_140032040((longlong *)&local_68,(undefined8 *)pbStack_60,(undefined1 *)local_res8);
      }
      else {
        *pbStack_60 = bVar5;
        pbStack_60 = pbStack_60 + 1;
      }
      iVar14 = iVar14 + 8;
    } while (iVar14 != 0x20);
    if ((ulonglong)plVar9[3] < 8) {
      lVar18 = (longlong)plVar9 + plVar9[2] * 2;
      plVar16 = plVar9;
    }
    else {
      lVar18 = *plVar9 + plVar9[2] * 2;
      plVar16 = (longlong *)*plVar9;
    }
    puStack_90 = (undefined *)0x140038cd5;
    FUN_1400321d0((longlong *)&local_68,(undefined8 *)pbStack_60,plVar16,lVar18 - (longlong)plVar16)
    ;
    plVar16 = plVar9 + 4;
    uVar17 = *(uint *)(plVar9 + 6);
    iVar14 = 0;
    do {
      bVar5 = (byte)(uVar17 >> ((byte)iVar14 & 0x1f));
      local_res8[0] = CONCAT71(local_res8[0]._1_7_,bVar5);
      if (pbStack_60 == local_58) {
        puStack_90 = (undefined *)0x140038d1c;
        FUN_140032040((longlong *)&local_68,(undefined8 *)pbStack_60,(undefined1 *)local_res8);
      }
      else {
        *pbStack_60 = bVar5;
        pbStack_60 = pbStack_60 + 1;
      }
      iVar14 = iVar14 + 8;
    } while (iVar14 != 0x20);
    if ((ulonglong)plVar9[7] < 8) {
      lVar18 = (longlong)plVar9 + (plVar9[6] + 0x10) * 2;
    }
    else {
      plVar16 = (longlong *)*plVar16;
      lVar18 = (longlong)plVar16 + plVar9[6] * 2;
    }
    puStack_90 = (undefined *)0x140038d57;
    FUN_1400321d0((longlong *)&local_68,(undefined8 *)pbStack_60,plVar16,lVar18 - (longlong)plVar16)
    ;
    uVar17 = *(uint *)(plVar9 + 8);
    iVar14 = 0;
    do {
      bVar5 = (byte)(uVar17 >> ((byte)iVar14 & 0x1f));
      local_res8[0] = CONCAT71(local_res8[0]._1_7_,bVar5);
      if (pbStack_60 == local_58) {
        puStack_90 = (undefined *)0x140038d8b;
        FUN_140032040((longlong *)&local_68,(undefined8 *)pbStack_60,(undefined1 *)local_res8);
      }
      else {
        *pbStack_60 = bVar5;
        pbStack_60 = pbStack_60 + 1;
      }
      iVar14 = iVar14 + 8;
    } while (iVar14 != 0x20);
    cVar2 = *(char *)((longlong)plVar9 + 0x44);
    iVar14 = 0;
    do {
      bVar5 = (cVar2 != '\0') >> ((byte)iVar14 & 0x1f);
      local_res8[0] = CONCAT71(local_res8[0]._1_7_,bVar5);
      if (pbStack_60 == local_58) {
        puStack_90 = (undefined *)0x140038dce;
        FUN_140032040((longlong *)&local_68,(undefined8 *)pbStack_60,(undefined1 *)local_res8);
      }
      else {
        *pbStack_60 = bVar5;
        pbStack_60 = pbStack_60 + 1;
      }
      iVar14 = iVar14 + 8;
    } while (iVar14 != 0x20);
    lVar18 = plVar9[10];
    lVar6 = plVar9[9];
    iVar14 = 0;
    do {
      bVar5 = (byte)((uint)((int)lVar18 - (int)lVar6) >> ((byte)iVar14 & 0x1f));
      local_res8[0] = CONCAT71(local_res8[0]._1_7_,bVar5);
      if (pbStack_60 == local_58) {
        puStack_90 = (undefined *)0x140038e0d;
        FUN_140032040((longlong *)&local_68,(undefined8 *)pbStack_60,(undefined1 *)local_res8);
      }
      else {
        *pbStack_60 = bVar5;
        pbStack_60 = pbStack_60 + 1;
      }
      iVar14 = iVar14 + 8;
    } while (iVar14 != 0x20);
    puStack_90 = (undefined *)0x140038e2d;
    FUN_1400321d0((longlong *)&local_68,(undefined8 *)pbStack_60,(undefined8 *)plVar9[9],
                  plVar9[10] - plVar9[9]);
  }
  puStack_90 = (undefined *)0x140038e54;
  uVar7 = FUN_1400338e0((undefined1 (*) [32])L"surf_vals.dat",local_68,
                        (longlong)pbStack_60 - (longlong)local_68);
  if (local_68 != (byte *)0x0) {
    if ((0xfff < (ulonglong)((longlong)local_58 - (longlong)local_68)) &&
       ((byte *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8)))) {
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      ppbVar12 = (byte **)auStack_80;
LAB_140038ead:
                    /* WARNING: Subroutine does not return */
      *(undefined8 *)((longlong)ppbVar12 + -8) = 0x140038eb2;
      FUN_140007220();
    }
    puStack_90 = (undefined *)0x140038e92;
    FUN_1400aa6c0();
  }
  return (byte *)(uVar7 & 0xff);
}


