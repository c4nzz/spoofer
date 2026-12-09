// FUN_14008f920 @ 14008f920  size=0x228

void FUN_14008f920(void)

{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  undefined8 *puVar4;
  longlong lVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  int iVar11;
  int iVar12;
  undefined8 *local_50;
  
  lVar1 = DAT_14014c000;
  iVar8 = 0;
  lVar10 = *(longlong *)(DAT_14014c000 + 0x27a8);
  piVar3 = (int *)0x0;
  if (lVar10 != 0) {
    piVar3 = (int *)(lVar10 + 4);
  }
  if (piVar3 != (int *)0x0) {
    do {
      if (*piVar3 != 0) {
        iVar8 = iVar8 + 0x14 + (short)piVar3[3] * 0x10;
      }
      piVar6 = (int *)((longlong)piVar3[-1] + (longlong)piVar3);
      piVar3 = (int *)0x0;
      if (piVar6 != (int *)((longlong)*(int *)(DAT_14014c000 + 0x27a0) + 4 + lVar10)) {
        piVar3 = piVar6;
      }
    } while (piVar3 != (int *)0x0);
  }
  if (iVar8 != *(int *)(DAT_14014c000 + 0x27a0)) {
    local_50 = (undefined8 *)0x0;
    iVar7 = 0;
    if (0 < iVar8) {
      local_50 = (undefined8 *)FUN_140061180((longlong)iVar8);
      iVar7 = iVar8;
    }
    piVar3 = (int *)0x0;
    iVar8 = 0;
    if (*(longlong *)(lVar1 + 0x27a8) != 0) {
      piVar3 = (int *)(*(longlong *)(lVar1 + 0x27a8) + 4);
    }
    while (piVar3 != (int *)0x0) {
      puVar4 = local_50;
      iVar12 = iVar8;
      if (*piVar3 != 0) {
        lVar10 = (longlong)(short)piVar3[3] * 0x10;
        iVar9 = (int)lVar10 + 0x18;
        iVar12 = iVar8 + iVar9;
        if (iVar7 < iVar12) {
          if (iVar7 == 0) {
            iVar2 = 8;
          }
          else {
            iVar2 = iVar7 / 2 + iVar7;
          }
          iVar11 = iVar12;
          if (iVar12 < iVar2) {
            iVar11 = iVar2;
          }
          if (iVar7 < iVar11) {
            puVar4 = (undefined8 *)FUN_140061180((longlong)iVar11);
            if (local_50 != (undefined8 *)0x0) {
              FUN_1400d9b40(puVar4,local_50,(longlong)iVar8);
              FUN_1400611d0((longlong)local_50);
            }
            iVar7 = iVar11;
          }
        }
        *(int *)((longlong)iVar8 + (longlong)puVar4) = iVar9;
        FUN_1400d9b40((undefined8 *)((longlong)iVar8 + 4 + (longlong)puVar4),(undefined8 *)piVar3,
                      lVar10 + 0x14);
      }
      piVar6 = (int *)((longlong)piVar3[-1] + (longlong)piVar3);
      piVar3 = (int *)0x0;
      iVar8 = iVar12;
      local_50 = puVar4;
      if (piVar6 != (int *)(*(longlong *)(lVar1 + 0x27a8) + 4 + (longlong)*(int *)(lVar1 + 0x27a0)))
      {
        piVar3 = piVar6;
      }
    }
    *(int *)(lVar1 + 0x27a0) = iVar8;
    *(int *)(lVar1 + 0x27a4) = iVar7;
    lVar10 = *(longlong *)(lVar1 + 0x27a8);
    *(undefined8 **)(lVar1 + 0x27a8) = local_50;
    iVar8 = 0;
    if (0 < *(int *)(lVar1 + 0x2358)) {
      do {
        iVar7 = *(int *)(*(longlong *)(lVar1 + 0x2360) + 8 + (longlong)iVar8 * 0x10);
        if ((iVar7 != -1) &&
           (lVar5 = (longlong)iVar7 * 0x250 + *(longlong *)(lVar1 + 0x2350), lVar5 != 0)) {
          *(undefined4 *)(lVar5 + 100) = 0xffffffff;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < *(int *)(lVar1 + 0x2358));
    }
    if (lVar10 != 0) {
      FUN_1400611d0(lVar10);
    }
  }
  return;
}


