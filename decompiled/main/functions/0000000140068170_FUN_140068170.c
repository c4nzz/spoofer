// FUN_140068170 @ 140068170  size=0x3c8

void FUN_140068170(undefined *param_1,char *param_2,undefined1 (*param_3) [32],float *param_4)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 (*pauVar5) [32];
  longlong lVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  longlong lVar9;
  
  lVar4 = DAT_14014c000;
  if (*(int *)(DAT_14014c000 + 8) != *(int *)(DAT_14014c000 + 4)) {
    FUN_14005b020(param_1,param_2,param_3,param_4);
  }
  if (*(int *)(lVar4 + 0xc) != *(int *)(lVar4 + 4)) {
    *(undefined4 *)(lVar4 + 0xf4) = 0;
    *(int *)(lVar4 + 0xc) = *(int *)(lVar4 + 4);
    lVar6 = *(longlong *)(lVar4 + 0x27b8);
    lVar9 = (longlong)*(int *)(lVar4 + 0x27b0) * 0x20 + lVar6;
    if (*(int *)(lVar4 + 0x27b0) != 0) {
      do {
        if (*(int *)(lVar6 + 4) == 4) {
          (**(code **)(lVar6 + 0x10))(lVar4);
        }
        lVar6 = lVar6 + 0x20;
      } while (lVar6 != lVar9);
    }
    plVar8 = *(longlong **)(lVar4 + 0x2020);
    plVar1 = plVar8 + *(int *)(lVar4 + 0x2018);
    if (*(int *)(lVar4 + 0x2018) != 0) {
      do {
        lVar9 = DAT_14014c000;
        lVar6 = *plVar8;
        *(int **)(lVar6 + 0xb0) = (int *)(lVar6 + 0x70);
        *(longlong *)(lVar6 + 0xb8) = lVar6 + 0xc0;
        FUN_140072e50((int *)(lVar6 + 0x70),0);
        FUN_140072e50(*(int **)(lVar6 + 0xb8),0);
        *(undefined1 *)(lVar6 + 0x60) = 1;
        *(undefined4 *)(lVar6 + 100) = *(undefined4 *)(lVar9 + 4);
        *(undefined8 *)(lVar6 + 0x80) = *(undefined8 *)(lVar6 + 8);
        *(undefined8 *)(lVar6 + 0x88) = *(undefined8 *)(lVar6 + 0x10);
        *(undefined8 *)(lVar6 + 0x68) = 0;
        *(undefined8 *)(lVar6 + 0x90) = *(undefined8 *)(lVar9 + 0x38);
        *(longlong *)(lVar6 + 0x98) = lVar6;
        *(longlong *)(lVar6 + 0xa0) = lVar9 + 0xc68;
        *(undefined4 *)(lVar6 + 0xa8) = 0;
        if ((*(longlong *)(lVar6 + 0x40) != 0) && (*(int *)(lVar6 + 0x50) == *(int *)(lVar4 + 4))) {
          pauVar5 = FUN_14005de00(lVar6,0,"##Background");
          FUN_140075210(lVar6 + 0x60,*(int **)(lVar6 + 0xb0),(int *)pauVar5);
        }
        plVar8 = plVar8 + 1;
      } while (plVar8 != plVar1);
    }
    FUN_140068780();
    lVar6 = *(longlong *)(lVar4 + 0x2218);
    if ((lVar6 == 0) || ((*(uint *)(lVar6 + 0x14) & 0x2000) != 0)) {
      lVar9 = 0;
      if (lVar6 == 0) {
        lVar6 = 0;
      }
      else {
        lVar6 = *(longlong *)(lVar4 + 0x2228);
      }
    }
    else {
      lVar9 = *(longlong *)(lVar6 + 0x3d8);
      lVar6 = *(longlong *)(lVar4 + 0x2228);
    }
    plVar8 = *(longlong **)(lVar4 + 0x1468);
    plVar1 = plVar8 + *(int *)(lVar4 + 0x1460);
    if (*(int *)(lVar4 + 0x1460) != 0) {
      do {
        lVar3 = *plVar8;
        if ((((*(char *)(lVar3 + 0xcc) != '\0') && (*(char *)(lVar3 + 0xd4) == '\0')) &&
            ((*(uint *)(lVar3 + 0x14) >> 0x18 & 1) == 0)) && ((lVar3 != lVar9 && (lVar3 != lVar6))))
        {
          FUN_1400546d0(lVar3,*(uint *)(lVar3 + 0x14) >> 0x19 & 1);
        }
        plVar8 = plVar8 + 1;
      } while (plVar8 != plVar1);
    }
    if (((lVar9 != 0) && (*(char *)(lVar9 + 0xcc) != '\0')) && (*(char *)(lVar9 + 0xd4) == '\0')) {
      FUN_1400546d0(lVar9,*(uint *)(lVar9 + 0x14) >> 0x19 & 1);
    }
    if (((lVar6 != 0) && (*(char *)(lVar6 + 0xcc) != '\0')) && (*(char *)(lVar6 + 0xd4) == '\0')) {
      FUN_1400546d0(lVar6,*(uint *)(lVar6 + 0x14) >> 0x19 & 1);
    }
    if ((*(char *)(lVar4 + 0x8d) != '\0') && (*(uint *)(lVar4 + 0x24c8) != 0xffffffff)) {
      FUN_140068de0(*(undefined8 *)(lVar4 + 0x110),*(float *)(lVar4 + 0xdac),
                    *(uint *)(lVar4 + 0x24c8),0xffffffff,0xff000000,0x30000000);
    }
    *(undefined8 *)(lVar4 + 0xec) = 0;
    if (*(int *)(lVar4 + 0x2018) != 0) {
      plVar8 = *(longlong **)(lVar4 + 0x2020);
      plVar1 = plVar8 + *(int *)(lVar4 + 0x2018);
      do {
        lVar6 = *plVar8;
        FUN_14005cdc0((longlong *)(lVar6 + 0xb0));
        if ((*(longlong *)(lVar6 + 0x48) != 0) && (*(int *)(lVar6 + 0x54) == *(int *)(lVar4 + 4))) {
          pauVar5 = FUN_14005de00(lVar6,1,"##Foreground");
          FUN_140075210(lVar6 + 0x60,*(int **)(lVar6 + 0xb0),(int *)pauVar5);
        }
        puVar7 = *(undefined8 **)(lVar6 + 0x78);
        puVar2 = puVar7 + *(int *)(lVar6 + 0x70);
        for (; puVar7 != puVar2; puVar7 = puVar7 + 1) {
          FUN_140085eb0((uint *)*puVar7);
        }
        plVar8 = plVar8 + 1;
        *(undefined4 *)(lVar6 + 0xa8) = *(undefined4 *)(lVar6 + 0x70);
        *(int *)(lVar4 + 0xec) = *(int *)(lVar4 + 0xec) + *(int *)(lVar6 + 0x6c);
        *(int *)(lVar4 + 0xf0) = *(int *)(lVar4 + 0xf0) + *(int *)(lVar6 + 0x68);
      } while (plVar8 != plVar1);
    }
    if ((*(byte *)(lVar4 + 0x2c) & 0x10) != 0) {
      plVar8 = *(longlong **)(lVar4 + 0x11b8);
      plVar1 = plVar8 + *(int *)(lVar4 + 0x11b0);
      if (*(int *)(lVar4 + 0x11b0) != 0) {
        do {
          FUN_14007afb0(*plVar8);
          plVar8 = plVar8 + 1;
        } while (plVar8 != plVar1);
      }
    }
    lVar6 = *(longlong *)(lVar4 + 0x27b8);
    lVar9 = (longlong)*(int *)(lVar4 + 0x27b0) * 0x20 + lVar6;
    if (*(int *)(lVar4 + 0x27b0) != 0) {
      do {
        if (*(int *)(lVar6 + 4) == 5) {
          (**(code **)(lVar6 + 0x10))(lVar4,lVar6);
        }
        lVar6 = lVar6 + 0x20;
      } while (lVar6 != lVar9);
    }
  }
  return;
}


