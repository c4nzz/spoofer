// FUN_1400703b0 @ 1400703b0  size=0x199

void FUN_1400703b0(void)

{
  int *piVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  int iVar9;
  longlong *plVar10;
  undefined8 *puVar11;
  int iVar12;
  longlong *plVar13;
  
  lVar8 = DAT_14014c000;
  iVar9 = *(int *)(DAT_14014c000 + 0xc6c);
  piVar1 = (int *)(DAT_14014c000 + 0xc68);
  if (iVar9 < 0) {
    iVar9 = iVar9 / 2 + iVar9;
    iVar12 = 0;
    if (0 < iVar9) {
      iVar12 = iVar9;
    }
    FUN_140072800(piVar1,iVar12);
  }
  *piVar1 = 0;
  if (*(int *)(lVar8 + 0x11b0) != 0) {
    plVar13 = *(longlong **)(lVar8 + 0x11b8);
    plVar2 = plVar13 + *(int *)(lVar8 + 0x11b0);
    do {
      lVar5 = *plVar13;
      plVar10 = *(longlong **)(lVar5 + 0x48);
      plVar3 = plVar10 + *(int *)(lVar5 + 0x40);
      for (; plVar10 != plVar3; plVar10 = plVar10 + 1) {
        lVar6 = *plVar10;
        *(undefined2 *)(lVar6 + 0x5c) = *(undefined2 *)(lVar5 + 0xc4);
        iVar9 = *(int *)(lVar8 + 0xc6c);
        if (*piVar1 == iVar9) {
          iVar12 = *piVar1 + 1;
          if (iVar9 == 0) {
            iVar9 = 8;
          }
          else {
            iVar9 = iVar9 / 2 + iVar9;
          }
          if (iVar12 < iVar9) {
            iVar12 = iVar9;
          }
          FUN_140072800(piVar1,iVar12);
        }
        *(longlong *)(*(longlong *)(lVar8 + 0xc70) + (longlong)*piVar1 * 8) = lVar6;
        *piVar1 = *piVar1 + 1;
      }
      plVar13 = plVar13 + 1;
    } while (plVar13 != plVar2);
  }
  if (*(int *)(lVar8 + 0x2758) != 0) {
    puVar11 = *(undefined8 **)(lVar8 + 0x2760);
    puVar4 = puVar11 + *(int *)(lVar8 + 0x2758);
    do {
      iVar9 = *(int *)(lVar8 + 0xc6c);
      uVar7 = *puVar11;
      if (*piVar1 == iVar9) {
        iVar12 = *piVar1 + 1;
        if (iVar9 == 0) {
          iVar9 = 8;
        }
        else {
          iVar9 = iVar9 / 2 + iVar9;
        }
        if (iVar12 < iVar9) {
          iVar12 = iVar9;
        }
        FUN_140072800(piVar1,iVar12);
      }
      puVar11 = puVar11 + 1;
      *(undefined8 *)(*(longlong *)(lVar8 + 0xc70) + (longlong)*piVar1 * 8) = uVar7;
      *piVar1 = *piVar1 + 1;
    } while (puVar11 != puVar4);
  }
  return;
}


