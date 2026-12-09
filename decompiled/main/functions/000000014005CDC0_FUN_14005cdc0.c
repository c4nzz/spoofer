// FUN_14005cdc0 @ 14005cdc0  size=0x187

void FUN_14005cdc0(longlong *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  
  piVar2 = (int *)*param_1;
  iVar1 = *piVar2;
  iVar7 = piVar2[1];
  iVar6 = *(int *)param_1[1] + iVar1;
  if (iVar7 < iVar6) {
    if (iVar7 == 0) {
      iVar4 = 8;
    }
    else {
      iVar4 = iVar7 / 2 + iVar7;
    }
    iVar3 = iVar6;
    if (iVar6 < iVar4) {
      iVar3 = iVar4;
    }
    if (iVar7 < iVar3) {
      puVar5 = (undefined8 *)
               (*(code *)PTR__malloc_base_14013bc40)((longlong)iVar3 * 8,DAT_14014c010);
      if (DAT_14014c000 != 0) {
        FUN_140059e50((int *)(DAT_14014c000 + 0x297c),*(int *)(DAT_14014c000 + 4),puVar5,
                      (longlong)iVar3 * 8);
      }
      if (*(undefined8 **)(piVar2 + 2) != (undefined8 *)0x0) {
        FUN_1400d9b40(puVar5,*(undefined8 **)(piVar2 + 2),(longlong)*piVar2 << 3);
        FUN_1400611d0(*(longlong *)(piVar2 + 2));
      }
      *(undefined8 **)(piVar2 + 2) = puVar5;
      piVar2[1] = iVar3;
    }
  }
  *piVar2 = iVar6;
  piVar2 = (int *)param_1[1];
  if (*piVar2 != 0) {
    FUN_1400d9b40((undefined8 *)(*(longlong *)(*param_1 + 8) + (longlong)iVar1 * 8),
                  *(undefined8 **)(piVar2 + 2),(longlong)*piVar2 << 3);
    iVar1 = piVar2[1];
    if (iVar1 < 0) {
      iVar6 = iVar1 / 2 + iVar1;
      iVar7 = 0;
      if (0 < iVar6) {
        iVar7 = iVar6;
      }
      if (iVar1 < iVar7) {
        puVar5 = (undefined8 *)
                 (*(code *)PTR__malloc_base_14013bc40)((longlong)iVar7 * 8,DAT_14014c010);
        if (DAT_14014c000 != 0) {
          FUN_140059e50((int *)(DAT_14014c000 + 0x297c),*(int *)(DAT_14014c000 + 4),puVar5,
                        (longlong)iVar7 * 8);
        }
        if (*(undefined8 **)(piVar2 + 2) != (undefined8 *)0x0) {
          FUN_1400d9b40(puVar5,*(undefined8 **)(piVar2 + 2),(longlong)*piVar2 << 3);
          FUN_1400611d0(*(longlong *)(piVar2 + 2));
        }
        *(undefined8 **)(piVar2 + 2) = puVar5;
        piVar2[1] = iVar7;
      }
    }
    *piVar2 = 0;
  }
  return;
}


