// FUN_140054590 @ 140054590  size=0x13e

void FUN_140054590(undefined8 *param_1)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  int iVar5;
  undefined8 *puVar6;
  longlong lVar7;
  int iVar8;
  
  lVar4 = DAT_14014c000;
  iVar1 = *(int *)(DAT_14014c000 + 0x2784);
  if (*(int *)(DAT_14014c000 + 0x2780) == iVar1) {
    iVar8 = *(int *)(DAT_14014c000 + 0x2780) + 1;
    if (iVar1 == 0) {
      iVar5 = 8;
    }
    else {
      iVar5 = iVar1 / 2 + iVar1;
    }
    if (iVar8 < iVar5) {
      iVar8 = iVar5;
    }
    if (iVar1 < iVar8) {
      puVar6 = (undefined8 *)
               (*(code *)PTR__malloc_base_14013bc40)((longlong)iVar8 * 0x50,DAT_14014c010);
      if (DAT_14014c000 != 0) {
        FUN_140059e50((int *)(DAT_14014c000 + 0x297c),*(int *)(DAT_14014c000 + 4),puVar6,
                      (longlong)iVar8 * 0x50);
      }
      if (*(undefined8 **)(lVar4 + 0x2788) != (undefined8 *)0x0) {
        FUN_1400d9b40(puVar6,*(undefined8 **)(lVar4 + 0x2788),
                      (longlong)*(int *)(lVar4 + 0x2780) * 0x50);
        FUN_1400611d0(*(longlong *)(lVar4 + 0x2788));
      }
      *(undefined8 **)(lVar4 + 0x2788) = puVar6;
      *(int *)(lVar4 + 0x2784) = iVar8;
    }
  }
  lVar7 = (longlong)*(int *)(lVar4 + 0x2780);
  uVar3 = param_1[1];
  lVar2 = *(longlong *)(lVar4 + 0x2788);
  puVar6 = (undefined8 *)(lVar2 + lVar7 * 0x50);
  *puVar6 = *param_1;
  puVar6[1] = uVar3;
  uVar3 = param_1[3];
  puVar6 = (undefined8 *)(lVar2 + 0x10 + lVar7 * 0x50);
  *puVar6 = param_1[2];
  puVar6[1] = uVar3;
  uVar3 = param_1[5];
  puVar6 = (undefined8 *)(lVar2 + 0x20 + lVar7 * 0x50);
  *puVar6 = param_1[4];
  puVar6[1] = uVar3;
  uVar3 = param_1[7];
  puVar6 = (undefined8 *)(lVar2 + 0x30 + lVar7 * 0x50);
  *puVar6 = param_1[6];
  puVar6[1] = uVar3;
  uVar3 = param_1[9];
  puVar6 = (undefined8 *)(lVar2 + 0x40 + lVar7 * 0x50);
  *puVar6 = param_1[8];
  puVar6[1] = uVar3;
  *(int *)(lVar4 + 0x2780) = *(int *)(lVar4 + 0x2780) + 1;
  return;
}


