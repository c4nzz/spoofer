// FUN_14006d3b0 @ 14006d3b0  size=0x7cb

void FUN_14006d3b0(undefined8 param_1,float *param_2,undefined1 (*param_3) [32],float *param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  LPCSTR pCVar3;
  char *pcVar4;
  char *pcVar5;
  undefined *puVar6;
  FILE *pFVar7;
  FILE *pFVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong lVar12;
  int iVar13;
  longlong lVar14;
  longlong local_res8;
  
  pcVar5 = DAT_14014c000;
  if (*(longlong *)(DAT_14014c000 + 200) != 0) {
    FUN_14005bb00((undefined1 (*) [32])"Forgot to shutdown Platform backend?",param_2,param_3,
                  param_4);
  }
  if (*(longlong *)(pcVar5 + 0xd0) != 0) {
    FUN_14005bb00((undefined1 (*) [32])"Forgot to shutdown Renderer backend?",param_2,param_3,
                  param_4);
  }
  plVar11 = *(longlong **)(pcVar5 + 0x11b8);
  plVar1 = plVar11 + *(int *)(pcVar5 + 0x11b0);
  if (*(int *)(pcVar5 + 0x11b0) != 0) {
    do {
      pcVar4 = DAT_14014c000;
      lVar14 = *plVar11;
      FUN_14007b8d0(lVar14,(longlong)(DAT_14014c000 + 0x11e8));
      plVar2 = *(longlong **)(pcVar4 + 0x11b8);
      for (plVar10 = plVar2; plVar10 < plVar2 + *(int *)(pcVar4 + 0x11b0); plVar10 = plVar10 + 1) {
        if (*plVar10 == lVar14) {
          puVar9 = (undefined8 *)
                   ((longlong)plVar2 + ((longlong)plVar10 - (longlong)plVar2 & 0xfffffffffffffff8U))
          ;
          FUN_1400d9b40(puVar9,puVar9 + 1,
                        ((longlong)*(int *)(pcVar4 + 0x11b0) -
                        ((longlong)plVar10 - (longlong)plVar2 >> 3)) * 8 - 8);
          *(int *)(pcVar4 + 0x11b0) = *(int *)(pcVar4 + 0x11b0) + -1;
          break;
        }
      }
      *(int *)(lVar14 + 0xc4) = *(int *)(lVar14 + 0xc4) + -1;
      plVar10 = *(longlong **)(lVar14 + 0x48);
      plVar2 = plVar10 + *(int *)(lVar14 + 0x40);
      for (; plVar10 != plVar2; plVar10 = plVar10 + 1) {
        *(undefined2 *)(*plVar10 + 0x5c) = *(undefined2 *)(lVar14 + 0xc4);
      }
      if (((*(char **)(lVar14 + 200) == pcVar5) && (*(int *)(lVar14 + 0xc4) == 0)) &&
         (*(undefined1 *)(lVar14 + 0x50) = 0, lVar14 != 0)) {
        FUN_140074280(lVar14,(longlong)plVar10,plVar2,(ulonglong)param_4);
        FUN_1400611d0(lVar14);
      }
      plVar11 = plVar11 + 1;
    } while (plVar11 != plVar1);
  }
  lVar14 = *(longlong *)(pcVar5 + 0x1240);
  if (lVar14 != 0) {
    pcVar5[0x1238] = '\0';
    pcVar5[0x1239] = '\0';
    pcVar5[0x123a] = '\0';
    pcVar5[0x123b] = '\0';
    pcVar5[0x123c] = '\0';
    pcVar5[0x123d] = '\0';
    pcVar5[0x123e] = '\0';
    pcVar5[0x123f] = '\0';
    FUN_1400611d0(lVar14);
    pcVar5[0x1240] = '\0';
    pcVar5[0x1241] = '\0';
    pcVar5[0x1242] = '\0';
    pcVar5[0x1243] = '\0';
    pcVar5[0x1244] = '\0';
    pcVar5[0x1245] = '\0';
    pcVar5[0x1246] = '\0';
    pcVar5[0x1247] = '\0';
  }
  if (*pcVar5 != '\0') {
    if ((pcVar5[0x276a] != '\0') && (pCVar3 = *(LPCSTR *)(pcVar5 + 0x48), pCVar3 != (LPCSTR)0x0)) {
      pcVar4 = DAT_14014c000;
      pcVar4[0x276c] = '\0';
      pcVar4[0x276d] = '\0';
      pcVar4[0x276e] = '\0';
      pcVar4[0x276f] = '\0';
      local_res8 = 0;
      puVar6 = FUN_14006b630(&local_res8);
      pFVar7 = (FILE *)FUN_14005e160(pCVar3,"wt");
      if (pFVar7 != (FILE *)0x0) {
        FUN_1400b8cdc(puVar6,1,local_res8,(longlong)pFVar7);
        FUN_1400b7a08(pFVar7);
      }
    }
    lVar14 = *(longlong *)(pcVar5 + 0x27b8);
    lVar12 = (longlong)*(int *)(pcVar5 + 0x27b0) * 0x20 + lVar14;
    if (*(int *)(pcVar5 + 0x27b0) != 0) {
      do {
        if (*(int *)(lVar14 + 4) == 6) {
          (**(code **)(lVar14 + 0x10))(pcVar5,lVar14);
        }
        lVar14 = lVar14 + 0x20;
      } while (lVar14 != lVar12);
    }
    iVar13 = 0;
    if (0 < *(int *)(pcVar5 + 0x1460)) {
      do {
        lVar14 = *(longlong *)(*(longlong *)(pcVar5 + 0x1468) + (longlong)iVar13 * 8);
        if (lVar14 != 0) {
          FUN_140053a50(lVar14);
          FUN_1400611d0(lVar14);
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 < *(int *)(pcVar5 + 0x1460));
    }
    lVar14 = *(longlong *)(pcVar5 + 0x1468);
    if (lVar14 != 0) {
      pcVar5[0x1460] = '\0';
      pcVar5[0x1461] = '\0';
      pcVar5[0x1462] = '\0';
      pcVar5[0x1463] = '\0';
      pcVar5[0x1464] = '\0';
      pcVar5[0x1465] = '\0';
      pcVar5[0x1466] = '\0';
      pcVar5[0x1467] = '\0';
      FUN_1400611d0(lVar14);
      pcVar5[0x1468] = '\0';
      pcVar5[0x1469] = '\0';
      pcVar5[0x146a] = '\0';
      pcVar5[0x146b] = '\0';
      pcVar5[0x146c] = '\0';
      pcVar5[0x146d] = '\0';
      pcVar5[0x146e] = '\0';
      pcVar5[0x146f] = '\0';
    }
    lVar14 = *(longlong *)(pcVar5 + 0x1478);
    if (lVar14 != 0) {
      pcVar5[0x1470] = '\0';
      pcVar5[0x1471] = '\0';
      pcVar5[0x1472] = '\0';
      pcVar5[0x1473] = '\0';
      pcVar5[0x1474] = '\0';
      pcVar5[0x1475] = '\0';
      pcVar5[0x1476] = '\0';
      pcVar5[0x1477] = '\0';
      FUN_1400611d0(lVar14);
      pcVar5[0x1478] = '\0';
      pcVar5[0x1479] = '\0';
      pcVar5[0x147a] = '\0';
      pcVar5[0x147b] = '\0';
      pcVar5[0x147c] = '\0';
      pcVar5[0x147d] = '\0';
      pcVar5[0x147e] = '\0';
      pcVar5[0x147f] = '\0';
    }
    lVar14 = *(longlong *)(pcVar5 + 0x1488);
    if (lVar14 != 0) {
      pcVar5[0x1480] = '\0';
      pcVar5[0x1481] = '\0';
      pcVar5[0x1482] = '\0';
      pcVar5[0x1483] = '\0';
      pcVar5[0x1484] = '\0';
      pcVar5[0x1485] = '\0';
      pcVar5[0x1486] = '\0';
      pcVar5[0x1487] = '\0';
      FUN_1400611d0(lVar14);
      pcVar5[0x1488] = '\0';
      pcVar5[0x1489] = '\0';
      pcVar5[0x148a] = '\0';
      pcVar5[0x148b] = '\0';
      pcVar5[0x148c] = '\0';
      pcVar5[0x148d] = '\0';
      pcVar5[0x148e] = '\0';
      pcVar5[0x148f] = '\0';
    }
    pcVar5[0x14c0] = '\0';
    pcVar5[0x14c1] = '\0';
    pcVar5[0x14c2] = '\0';
    pcVar5[0x14c3] = '\0';
    pcVar5[0x14c4] = '\0';
    pcVar5[0x14c5] = '\0';
    pcVar5[0x14c6] = '\0';
    pcVar5[0x14c7] = '\0';
    lVar14 = *(longlong *)(pcVar5 + 0x1498);
    if (lVar14 != 0) {
      pcVar5[0x1490] = '\0';
      pcVar5[0x1491] = '\0';
      pcVar5[0x1492] = '\0';
      pcVar5[0x1493] = '\0';
      pcVar5[0x1494] = '\0';
      pcVar5[0x1495] = '\0';
      pcVar5[0x1496] = '\0';
      pcVar5[0x1497] = '\0';
      FUN_1400611d0(lVar14);
      pcVar5[0x1498] = '\0';
      pcVar5[0x1499] = '\0';
      pcVar5[0x149a] = '\0';
      pcVar5[0x149b] = '\0';
      pcVar5[0x149c] = '\0';
      pcVar5[0x149d] = '\0';
      pcVar5[0x149e] = '\0';
      pcVar5[0x149f] = '\0';
    }
    lVar14 = *(longlong *)(pcVar5 + 0x14a8);
    if (lVar14 != 0) {
      pcVar5[0x14a0] = '\0';
      pcVar5[0x14a1] = '\0';
      pcVar5[0x14a2] = '\0';
      pcVar5[0x14a3] = '\0';
      pcVar5[0x14a4] = '\0';
      pcVar5[0x14a5] = '\0';
      pcVar5[0x14a6] = '\0';
      pcVar5[0x14a7] = '\0';
      FUN_1400611d0(lVar14);
      pcVar5[0x14a8] = '\0';
      pcVar5[0x14a9] = '\0';
      pcVar5[0x14aa] = '\0';
      pcVar5[0x14ab] = '\0';
      pcVar5[0x14ac] = '\0';
      pcVar5[0x14ad] = '\0';
      pcVar5[0x14ae] = '\0';
      pcVar5[0x14af] = '\0';
    }
    pcVar5[0x2030] = '\0';
    pcVar5[0x2031] = '\0';
    pcVar5[0x2032] = '\0';
    pcVar5[0x2033] = '\0';
    pcVar5[0x2034] = '\0';
    pcVar5[0x2035] = '\0';
    pcVar5[0x2036] = '\0';
    pcVar5[0x2037] = '\0';
    pcVar5[0x14d0] = '\0';
    pcVar5[0x14d1] = '\0';
    pcVar5[0x14d2] = '\0';
    pcVar5[0x14d3] = '\0';
    pcVar5[0x14d4] = '\0';
    pcVar5[0x14d5] = '\0';
    pcVar5[0x14d6] = '\0';
    pcVar5[0x14d7] = '\0';
    pcVar5[0x14c8] = '\0';
    pcVar5[0x14c9] = '\0';
    pcVar5[0x14ca] = '\0';
    pcVar5[0x14cb] = '\0';
    pcVar5[0x14cc] = '\0';
    pcVar5[0x14cd] = '\0';
    pcVar5[0x14ce] = '\0';
    pcVar5[0x14cf] = '\0';
    pcVar5[0x1568] = '\0';
    pcVar5[0x1569] = '\0';
    pcVar5[0x156a] = '\0';
    pcVar5[0x156b] = '\0';
    pcVar5[0x156c] = '\0';
    pcVar5[0x156d] = '\0';
    pcVar5[0x156e] = '\0';
    pcVar5[0x156f] = '\0';
    pcVar5[0x14e0] = '\0';
    pcVar5[0x14e1] = '\0';
    pcVar5[0x14e2] = '\0';
    pcVar5[0x14e3] = '\0';
    pcVar5[0x14e4] = '\0';
    pcVar5[0x14e5] = '\0';
    pcVar5[0x14e6] = '\0';
    pcVar5[0x14e7] = '\0';
    FUN_140058f50((undefined1 (*) [32])(pcVar5 + 0x1d08));
    lVar14 = *(longlong *)(pcVar5 + 0x1f90);
    if (lVar14 != 0) {
      pcVar5[0x1f88] = '\0';
      pcVar5[0x1f89] = '\0';
      pcVar5[0x1f8a] = '\0';
      pcVar5[0x1f8b] = '\0';
      pcVar5[0x1f8c] = '\0';
      pcVar5[0x1f8d] = '\0';
      pcVar5[0x1f8e] = '\0';
      pcVar5[0x1f8f] = '\0';
      FUN_1400611d0(lVar14);
      pcVar5[0x1f90] = '\0';
      pcVar5[0x1f91] = '\0';
      pcVar5[0x1f92] = '\0';
      pcVar5[0x1f93] = '\0';
      pcVar5[0x1f94] = '\0';
      pcVar5[0x1f95] = '\0';
      pcVar5[0x1f96] = '\0';
      pcVar5[0x1f97] = '\0';
    }
    lVar14 = *(longlong *)(pcVar5 + 0x1fa0);
    if (lVar14 != 0) {
      pcVar5[0x1f98] = '\0';
      pcVar5[0x1f99] = '\0';
      pcVar5[0x1f9a] = '\0';
      pcVar5[0x1f9b] = '\0';
      pcVar5[0x1f9c] = '\0';
      pcVar5[0x1f9d] = '\0';
      pcVar5[0x1f9e] = '\0';
      pcVar5[0x1f9f] = '\0';
      FUN_1400611d0(lVar14);
      pcVar5[0x1fa0] = '\0';
      pcVar5[0x1fa1] = '\0';
      pcVar5[0x1fa2] = '\0';
      pcVar5[0x1fa3] = '\0';
      pcVar5[0x1fa4] = '\0';
      pcVar5[0x1fa5] = '\0';
      pcVar5[0x1fa6] = '\0';
      pcVar5[0x1fa7] = '\0';
    }
    lVar14 = *(longlong *)(pcVar5 + 0x1fb0);
    if (lVar14 != 0) {
      pcVar5[0x1fa8] = '\0';
      pcVar5[0x1fa9] = '\0';
      pcVar5[0x1faa] = '\0';
      pcVar5[0x1fab] = '\0';
      pcVar5[0x1fac] = '\0';
      pcVar5[0x1fad] = '\0';
      pcVar5[0x1fae] = '\0';
      pcVar5[0x1faf] = '\0';
      FUN_1400611d0(lVar14);
      pcVar5[0x1fb0] = '\0';
      pcVar5[0x1fb1] = '\0';
      pcVar5[0x1fb2] = '\0';
      pcVar5[0x1fb3] = '\0';
      pcVar5[0x1fb4] = '\0';
      pcVar5[0x1fb5] = '\0';
      pcVar5[0x1fb6] = '\0';
      pcVar5[0x1fb7] = '\0';
    }
    lVar14 = *(longlong *)(pcVar5 + 0x1ff0);
    if (lVar14 != 0) {
      pcVar5[0x1fe8] = '\0';
      pcVar5[0x1fe9] = '\0';
      pcVar5[0x1fea] = '\0';
      pcVar5[0x1feb] = '\0';
      pcVar5[0x1fec] = '\0';
      pcVar5[0x1fed] = '\0';
      pcVar5[0x1fee] = '\0';
      pcVar5[0x1fef] = '\0';
      FUN_1400611d0(lVar14);
      pcVar5[0x1ff0] = '\0';
      pcVar5[0x1ff1] = '\0';
      pcVar5[0x1ff2] = '\0';
      pcVar5[0x1ff3] = '\0';
      pcVar5[0x1ff4] = '\0';
      pcVar5[0x1ff5] = '\0';
      pcVar5[0x1ff6] = '\0';
      pcVar5[0x1ff7] = '\0';
    }
    lVar14 = *(longlong *)(pcVar5 + 0x2000);
    if (lVar14 != 0) {
      pcVar5[0x1ff8] = '\0';
      pcVar5[0x1ff9] = '\0';
      pcVar5[0x1ffa] = '\0';
      pcVar5[0x1ffb] = '\0';
      pcVar5[0x1ffc] = '\0';
      pcVar5[0x1ffd] = '\0';
      pcVar5[0x1ffe] = '\0';
      pcVar5[0x1fff] = '\0';
      FUN_1400611d0(lVar14);
      pcVar5[0x2000] = '\0';
      pcVar5[0x2001] = '\0';
      pcVar5[0x2002] = '\0';
      pcVar5[0x2003] = '\0';
      pcVar5[0x2004] = '\0';
      pcVar5[0x2005] = '\0';
      pcVar5[0x2006] = '\0';
      pcVar5[0x2007] = '\0';
    }
    lVar14 = *(longlong *)(pcVar5 + 0x2010);
    if (lVar14 != 0) {
      pcVar5[0x2008] = '\0';
      pcVar5[0x2009] = '\0';
      pcVar5[0x200a] = '\0';
      pcVar5[0x200b] = '\0';
      pcVar5[0x200c] = '\0';
      pcVar5[0x200d] = '\0';
      pcVar5[0x200e] = '\0';
      pcVar5[0x200f] = '\0';
      FUN_1400611d0(lVar14);
      pcVar5[0x2010] = '\0';
      pcVar5[0x2011] = '\0';
      pcVar5[0x2012] = '\0';
      pcVar5[0x2013] = '\0';
      pcVar5[0x2014] = '\0';
      pcVar5[0x2015] = '\0';
      pcVar5[0x2016] = '\0';
      pcVar5[0x2017] = '\0';
    }
    iVar13 = 0;
    if (0 < *(int *)(pcVar5 + 0x2018)) {
      do {
        lVar14 = *(longlong *)(*(longlong *)(pcVar5 + 0x2020) + (longlong)iVar13 * 8);
        if (lVar14 != 0) {
          puVar9 = *(undefined8 **)(lVar14 + 0x40);
          if (puVar9 != (undefined8 *)0x0) {
            FUN_140074070(puVar9);
            FUN_1400611d0((longlong)puVar9);
          }
          puVar9 = *(undefined8 **)(lVar14 + 0x48);
          if (puVar9 != (undefined8 *)0x0) {
            FUN_140074070(puVar9);
            FUN_1400611d0((longlong)puVar9);
          }
          if (*(longlong *)(lVar14 + 200) != 0) {
            FUN_1400611d0(*(longlong *)(lVar14 + 200));
          }
          if (*(longlong *)(lVar14 + 0x78) != 0) {
            FUN_1400611d0(*(longlong *)(lVar14 + 0x78));
          }
          FUN_1400611d0(lVar14);
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 < *(int *)(pcVar5 + 0x2018));
    }
    lVar14 = *(longlong *)(pcVar5 + 0x2020);
    if (lVar14 != 0) {
      pcVar5[0x2018] = '\0';
      pcVar5[0x2019] = '\0';
      pcVar5[0x201a] = '\0';
      pcVar5[0x201b] = '\0';
      pcVar5[0x201c] = '\0';
      pcVar5[0x201d] = '\0';
      pcVar5[0x201e] = '\0';
      pcVar5[0x201f] = '\0';
      FUN_1400611d0(lVar14);
      pcVar5[0x2020] = '\0';
      pcVar5[0x2021] = '\0';
      pcVar5[0x2022] = '\0';
      pcVar5[0x2023] = '\0';
      pcVar5[0x2024] = '\0';
      pcVar5[0x2025] = '\0';
      pcVar5[0x2026] = '\0';
      pcVar5[0x2027] = '\0';
    }
    FUN_140058d40((undefined8 *)(pcVar5 + 0x2398));
    lVar14 = *(longlong *)(pcVar5 + 0x23c8);
    if (lVar14 != 0) {
      pcVar5[0x23c0] = '\0';
      pcVar5[0x23c1] = '\0';
      pcVar5[0x23c2] = '\0';
      pcVar5[0x23c3] = '\0';
      pcVar5[0x23c4] = '\0';
      pcVar5[0x23c5] = '\0';
      pcVar5[0x23c6] = '\0';
      pcVar5[0x23c7] = '\0';
      FUN_1400611d0(lVar14);
      pcVar5[0x23c8] = '\0';
      pcVar5[0x23c9] = '\0';
      pcVar5[0x23ca] = '\0';
      pcVar5[0x23cb] = '\0';
      pcVar5[0x23cc] = '\0';
      pcVar5[0x23cd] = '\0';
      pcVar5[0x23ce] = '\0';
      pcVar5[0x23cf] = '\0';
    }
    lVar14 = *(longlong *)(pcVar5 + 0x23d8);
    if (lVar14 != 0) {
      pcVar5[0x23d0] = '\0';
      pcVar5[0x23d1] = '\0';
      pcVar5[0x23d2] = '\0';
      pcVar5[0x23d3] = '\0';
      pcVar5[0x23d4] = '\0';
      pcVar5[0x23d5] = '\0';
      pcVar5[0x23d6] = '\0';
      pcVar5[0x23d7] = '\0';
      FUN_1400611d0(lVar14);
      pcVar5[0x23d8] = '\0';
      pcVar5[0x23d9] = '\0';
      pcVar5[0x23da] = '\0';
      pcVar5[0x23db] = '\0';
      pcVar5[0x23dc] = '\0';
      pcVar5[0x23dd] = '\0';
      pcVar5[0x23de] = '\0';
      pcVar5[0x23df] = '\0';
    }
    iVar13 = 0;
    if (0 < *(int *)(pcVar5 + 0x2318)) {
      do {
        lVar14 = *(longlong *)(*(longlong *)(pcVar5 + 0x2320) + 0x20 + (longlong)iVar13 * 0x28);
        if (lVar14 != 0) {
          FUN_1400611d0(lVar14);
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 < *(int *)(pcVar5 + 0x2318));
    }
    lVar14 = *(longlong *)(pcVar5 + 0x2320);
    if (lVar14 != 0) {
      pcVar5[0x2318] = '\0';
      pcVar5[0x2319] = '\0';
      pcVar5[0x231a] = '\0';
      pcVar5[0x231b] = '\0';
      pcVar5[0x231c] = '\0';
      pcVar5[0x231d] = '\0';
      pcVar5[0x231e] = '\0';
      pcVar5[0x231f] = '\0';
      FUN_1400611d0(lVar14);
      pcVar5[0x2320] = '\0';
      pcVar5[0x2321] = '\0';
      pcVar5[0x2322] = '\0';
      pcVar5[0x2323] = '\0';
      pcVar5[0x2324] = '\0';
      pcVar5[0x2325] = '\0';
      pcVar5[0x2326] = '\0';
      pcVar5[8999] = '\0';
    }
    FUN_140058df0((undefined8 *)(pcVar5 + 0x2348));
    iVar13 = 0;
    if (0 < *(int *)(pcVar5 + 0x2338)) {
      do {
        lVar14 = (longlong)iVar13 * 0xb0 + *(longlong *)(pcVar5 + 0x2340);
        FUN_140077930((int *)(lVar14 + 0x50));
        if (*(longlong *)(lVar14 + 0x60) != 0) {
          FUN_1400611d0(*(longlong *)(lVar14 + 0x60));
        }
        if (*(longlong *)(lVar14 + 0x28) != 0) {
          FUN_1400611d0(*(longlong *)(lVar14 + 0x28));
        }
        if (*(longlong *)(lVar14 + 0x18) != 0) {
          FUN_1400611d0(*(longlong *)(lVar14 + 0x18));
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 < *(int *)(pcVar5 + 0x2338));
    }
    lVar14 = *(longlong *)(pcVar5 + 0x2340);
    if (lVar14 != 0) {
      pcVar5[0x2338] = '\0';
      pcVar5[0x2339] = '\0';
      pcVar5[0x233a] = '\0';
      pcVar5[0x233b] = '\0';
      pcVar5[0x233c] = '\0';
      pcVar5[0x233d] = '\0';
      pcVar5[0x233e] = '\0';
      pcVar5[0x233f] = '\0';
      FUN_1400611d0(lVar14);
      pcVar5[0x2340] = '\0';
      pcVar5[0x2341] = '\0';
      pcVar5[0x2342] = '\0';
      pcVar5[0x2343] = '\0';
      pcVar5[0x2344] = '\0';
      pcVar5[0x2345] = '\0';
      pcVar5[0x2346] = '\0';
      pcVar5[0x2347] = '\0';
    }
    lVar14 = *(longlong *)(pcVar5 + 0x2388);
    if (lVar14 != 0) {
      pcVar5[0x2380] = '\0';
      pcVar5[0x2381] = '\0';
      pcVar5[0x2382] = '\0';
      pcVar5[0x2383] = '\0';
      pcVar5[0x2384] = '\0';
      pcVar5[0x2385] = '\0';
      pcVar5[0x2386] = '\0';
      pcVar5[0x2387] = '\0';
      FUN_1400611d0(lVar14);
      pcVar5[0x2388] = '\0';
      pcVar5[0x2389] = '\0';
      pcVar5[0x238a] = '\0';
      pcVar5[0x238b] = '\0';
      pcVar5[0x238c] = '\0';
      pcVar5[0x238d] = '\0';
      pcVar5[0x238e] = '\0';
      pcVar5[0x238f] = '\0';
    }
    lVar14 = *(longlong *)(pcVar5 + 0x24a0);
    if (lVar14 != 0) {
      pcVar5[0x2498] = '\0';
      pcVar5[0x2499] = '\0';
      pcVar5[0x249a] = '\0';
      pcVar5[0x249b] = '\0';
      pcVar5[0x249c] = '\0';
      pcVar5[0x249d] = '\0';
      pcVar5[0x249e] = '\0';
      pcVar5[0x249f] = '\0';
      FUN_1400611d0(lVar14);
      pcVar5[0x24a0] = '\0';
      pcVar5[0x24a1] = '\0';
      pcVar5[0x24a2] = '\0';
      pcVar5[0x24a3] = '\0';
      pcVar5[0x24a4] = '\0';
      pcVar5[0x24a5] = '\0';
      pcVar5[0x24a6] = '\0';
      pcVar5[0x24a7] = '\0';
    }
    lVar14 = *(longlong *)(pcVar5 + 0x2490);
    if (lVar14 != 0) {
      pcVar5[0x2488] = '\0';
      pcVar5[0x2489] = '\0';
      pcVar5[0x248a] = '\0';
      pcVar5[0x248b] = '\0';
      pcVar5[0x248c] = '\0';
      pcVar5[0x248d] = '\0';
      pcVar5[0x248e] = '\0';
      pcVar5[0x248f] = '\0';
      FUN_1400611d0(lVar14);
      pcVar5[0x2490] = '\0';
      pcVar5[0x2491] = '\0';
      pcVar5[0x2492] = '\0';
      pcVar5[0x2493] = '\0';
      pcVar5[0x2494] = '\0';
      pcVar5[0x2495] = '\0';
      pcVar5[0x2496] = '\0';
      pcVar5[0x2497] = '\0';
    }
    pcVar5[0x24a8] = '\0';
    pcVar5[0x24a9] = '\0';
    pcVar5[0x24aa] = '\0';
    pcVar5[0x24ab] = '\0';
    pcVar5[0x24ac] = '\0';
    pcVar5[0x24ad] = '\0';
    pcVar5[0x24ae] = '\0';
    pcVar5[0x24af] = '\0';
    FUN_140071f40((int *)(pcVar5 + 0x2478));
    lVar14 = *(longlong *)(pcVar5 + 0x26b0);
    if (lVar14 != 0) {
      pcVar5[0x26a8] = '\0';
      pcVar5[0x26a9] = '\0';
      pcVar5[0x26aa] = '\0';
      pcVar5[0x26ab] = '\0';
      pcVar5[0x26ac] = '\0';
      pcVar5[0x26ad] = '\0';
      pcVar5[0x26ae] = '\0';
      pcVar5[0x26af] = '\0';
      FUN_1400611d0(lVar14);
      pcVar5[0x26b0] = '\0';
      pcVar5[0x26b1] = '\0';
      pcVar5[0x26b2] = '\0';
      pcVar5[0x26b3] = '\0';
      pcVar5[0x26b4] = '\0';
      pcVar5[0x26b5] = '\0';
      pcVar5[0x26b6] = '\0';
      pcVar5[0x26b7] = '\0';
    }
    lVar14 = *(longlong *)(pcVar5 + 0x26c0);
    if (lVar14 != 0) {
      pcVar5[0x26b8] = '\0';
      pcVar5[0x26b9] = '\0';
      pcVar5[0x26ba] = '\0';
      pcVar5[0x26bb] = '\0';
      pcVar5[0x26bc] = '\0';
      pcVar5[0x26bd] = '\0';
      pcVar5[0x26be] = '\0';
      pcVar5[0x26bf] = '\0';
      FUN_1400611d0(lVar14);
      pcVar5[0x26c0] = '\0';
      pcVar5[0x26c1] = '\0';
      pcVar5[0x26c2] = '\0';
      pcVar5[0x26c3] = '\0';
      pcVar5[0x26c4] = '\0';
      pcVar5[0x26c5] = '\0';
      pcVar5[0x26c6] = '\0';
      pcVar5[0x26c7] = '\0';
    }
    lVar14 = *(longlong *)(pcVar5 + 0x2508);
    if (lVar14 != 0) {
      pcVar5[0x2500] = '\0';
      pcVar5[0x2501] = '\0';
      pcVar5[0x2502] = '\0';
      pcVar5[0x2503] = '\0';
      pcVar5[0x2504] = '\0';
      pcVar5[0x2505] = '\0';
      pcVar5[0x2506] = '\0';
      pcVar5[0x2507] = '\0';
      FUN_1400611d0(lVar14);
      pcVar5[0x2508] = '\0';
      pcVar5[0x2509] = '\0';
      pcVar5[0x250a] = '\0';
      pcVar5[0x250b] = '\0';
      pcVar5[0x250c] = '\0';
      pcVar5[0x250d] = '\0';
      pcVar5[0x250e] = '\0';
      pcVar5[0x250f] = '\0';
    }
    lVar14 = *(longlong *)(pcVar5 + 0x2518);
    if (lVar14 != 0) {
      pcVar5[0x2510] = '\0';
      pcVar5[0x2511] = '\0';
      pcVar5[0x2512] = '\0';
      pcVar5[0x2513] = '\0';
      pcVar5[0x2514] = '\0';
      pcVar5[0x2515] = '\0';
      pcVar5[0x2516] = '\0';
      pcVar5[0x2517] = '\0';
      FUN_1400611d0(lVar14);
      pcVar5[0x2518] = '\0';
      pcVar5[0x2519] = '\0';
      pcVar5[0x251a] = '\0';
      pcVar5[0x251b] = '\0';
      pcVar5[0x251c] = '\0';
      pcVar5[0x251d] = '\0';
      pcVar5[0x251e] = '\0';
      pcVar5[0x251f] = '\0';
    }
    lVar14 = *(longlong *)(pcVar5 + 0x2560);
    if (lVar14 != 0) {
      pcVar5[0x2558] = '\0';
      pcVar5[0x2559] = '\0';
      pcVar5[0x255a] = '\0';
      pcVar5[0x255b] = '\0';
      pcVar5[0x255c] = '\0';
      pcVar5[0x255d] = '\0';
      pcVar5[0x255e] = '\0';
      pcVar5[0x255f] = '\0';
      FUN_1400611d0(lVar14);
      pcVar5[0x2560] = '\0';
      pcVar5[0x2561] = '\0';
      pcVar5[0x2562] = '\0';
      pcVar5[0x2563] = '\0';
      pcVar5[0x2564] = '\0';
      pcVar5[0x2565] = '\0';
      pcVar5[0x2566] = '\0';
      pcVar5[0x2567] = '\0';
    }
    pcVar5[0x2568] = '\0';
    pcVar5[0x2569] = '\0';
    pcVar5[0x256a] = '\0';
    pcVar5[0x256b] = '\0';
    pcVar5[0x2570] = '\0';
    pcVar5[0x2571] = '\0';
    pcVar5[0x2572] = '\0';
    pcVar5[0x2573] = '\0';
    pcVar5[0x2574] = '\0';
    pcVar5[0x2575] = '\0';
    pcVar5[0x2576] = '\0';
    pcVar5[0x2577] = '\0';
    lVar14 = *(longlong *)(pcVar5 + 0x2580);
    if (lVar14 != 0) {
      pcVar5[0x2578] = '\0';
      pcVar5[0x2579] = '\0';
      pcVar5[0x257a] = '\0';
      pcVar5[0x257b] = '\0';
      pcVar5[0x257c] = '\0';
      pcVar5[0x257d] = '\0';
      pcVar5[0x257e] = '\0';
      pcVar5[0x257f] = '\0';
      FUN_1400611d0(lVar14);
      pcVar5[0x2580] = '\0';
      pcVar5[0x2581] = '\0';
      pcVar5[0x2582] = '\0';
      pcVar5[0x2583] = '\0';
      pcVar5[0x2584] = '\0';
      pcVar5[0x2585] = '\0';
      pcVar5[0x2586] = '\0';
      pcVar5[0x2587] = '\0';
    }
    lVar14 = *(longlong *)(pcVar5 + 0x2798);
    if (lVar14 != 0) {
      pcVar5[0x2790] = '\0';
      pcVar5[0x2791] = '\0';
      pcVar5[0x2792] = '\0';
      pcVar5[0x2793] = '\0';
      pcVar5[0x2794] = '\0';
      pcVar5[0x2795] = '\0';
      pcVar5[0x2796] = '\0';
      pcVar5[0x2797] = '\0';
      FUN_1400611d0(lVar14);
      pcVar5[0x2798] = '\0';
      pcVar5[0x2799] = '\0';
      pcVar5[0x279a] = '\0';
      pcVar5[0x279b] = '\0';
      pcVar5[0x279c] = '\0';
      pcVar5[0x279d] = '\0';
      pcVar5[0x279e] = '\0';
      pcVar5[0x279f] = '\0';
    }
    lVar14 = *(longlong *)(pcVar5 + 0x2788);
    if (lVar14 != 0) {
      pcVar5[0x2780] = '\0';
      pcVar5[0x2781] = '\0';
      pcVar5[0x2782] = '\0';
      pcVar5[0x2783] = '\0';
      pcVar5[0x2784] = '\0';
      pcVar5[0x2785] = '\0';
      pcVar5[0x2786] = '\0';
      pcVar5[0x2787] = '\0';
      FUN_1400611d0(lVar14);
      pcVar5[0x2788] = '\0';
      pcVar5[0x2789] = '\0';
      pcVar5[0x278a] = '\0';
      pcVar5[0x278b] = '\0';
      pcVar5[0x278c] = '\0';
      pcVar5[0x278d] = '\0';
      pcVar5[0x278e] = '\0';
      pcVar5[0x278f] = '\0';
    }
    pFVar7 = *(FILE **)(pcVar5 + 0x2840);
    if (pFVar7 != (FILE *)0x0) {
      pFVar8 = (FILE *)FUN_1400b7814(1);
      if (pFVar7 != pFVar8) {
        FUN_1400b7a08(pFVar7);
      }
      pcVar5[0x2840] = '\0';
      pcVar5[0x2841] = '\0';
      pcVar5[0x2842] = '\0';
      pcVar5[0x2843] = '\0';
      pcVar5[0x2844] = '\0';
      pcVar5[0x2845] = '\0';
      pcVar5[0x2846] = '\0';
      pcVar5[0x2847] = '\0';
    }
    lVar14 = *(longlong *)(pcVar5 + 0x2850);
    if (lVar14 != 0) {
      pcVar5[0x2848] = '\0';
      pcVar5[0x2849] = '\0';
      pcVar5[0x284a] = '\0';
      pcVar5[0x284b] = '\0';
      pcVar5[0x284c] = '\0';
      pcVar5[0x284d] = '\0';
      pcVar5[0x284e] = '\0';
      pcVar5[0x284f] = '\0';
      FUN_1400611d0(lVar14);
      pcVar5[0x2850] = '\0';
      pcVar5[0x2851] = '\0';
      pcVar5[0x2852] = '\0';
      pcVar5[0x2853] = '\0';
      pcVar5[0x2854] = '\0';
      pcVar5[0x2855] = '\0';
      pcVar5[0x2856] = '\0';
      pcVar5[0x2857] = '\0';
    }
    lVar14 = *(longlong *)(pcVar5 + 0x28c8);
    if (lVar14 != 0) {
      pcVar5[0x28c0] = '\0';
      pcVar5[0x28c1] = '\0';
      pcVar5[0x28c2] = '\0';
      pcVar5[0x28c3] = '\0';
      pcVar5[0x28c4] = '\0';
      pcVar5[0x28c5] = '\0';
      pcVar5[0x28c6] = '\0';
      pcVar5[0x28c7] = '\0';
      FUN_1400611d0(lVar14);
      pcVar5[0x28c8] = '\0';
      pcVar5[0x28c9] = '\0';
      pcVar5[0x28ca] = '\0';
      pcVar5[0x28cb] = '\0';
      pcVar5[0x28cc] = '\0';
      pcVar5[0x28cd] = '\0';
      pcVar5[0x28ce] = '\0';
      pcVar5[0x28cf] = '\0';
    }
    lVar14 = *(longlong *)(pcVar5 + 0x28d8);
    if (lVar14 != 0) {
      pcVar5[0x28d0] = '\0';
      pcVar5[0x28d1] = '\0';
      pcVar5[0x28d2] = '\0';
      pcVar5[0x28d3] = '\0';
      pcVar5[0x28d4] = '\0';
      pcVar5[0x28d5] = '\0';
      pcVar5[0x28d6] = '\0';
      pcVar5[0x28d7] = '\0';
      FUN_1400611d0(lVar14);
      pcVar5[0x28d8] = '\0';
      pcVar5[0x28d9] = '\0';
      pcVar5[0x28da] = '\0';
      pcVar5[0x28db] = '\0';
      pcVar5[0x28dc] = '\0';
      pcVar5[0x28dd] = '\0';
      pcVar5[0x28de] = '\0';
      pcVar5[0x28df] = '\0';
    }
    pcVar5[0x28e0] = '\0';
    pcVar5[0x28e1] = '\0';
    pcVar5[0x28e2] = '\0';
    pcVar5[0x28e3] = '\0';
    *pcVar5 = '\0';
  }
  return;
}


