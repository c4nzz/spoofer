// FUN_1400722c0 @ 1400722c0  size=0xf6

void FUN_1400722c0(int *param_1,undefined8 *param_2)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  
  iVar1 = param_1[1];
  if (*param_1 == iVar1) {
    iVar6 = *param_1 + 1;
    if (iVar1 == 0) {
      iVar4 = 8;
    }
    else {
      iVar4 = iVar1 / 2 + iVar1;
    }
    if (iVar6 < iVar4) {
      iVar6 = iVar4;
    }
    if (iVar1 < iVar6) {
      puVar5 = (undefined8 *)
               (*(code *)PTR__malloc_base_14013bc40)((longlong)iVar6 * 0x14,DAT_14014c010);
      if (DAT_14014c000 != 0) {
        FUN_140059e50((int *)(DAT_14014c000 + 0x297c),*(int *)(DAT_14014c000 + 4),puVar5,
                      (longlong)iVar6 * 0x14);
      }
      if (*(undefined8 **)(param_1 + 2) != (undefined8 *)0x0) {
        FUN_1400d9b40(puVar5,*(undefined8 **)(param_1 + 2),(longlong)*param_1 * 0x14);
        FUN_1400611d0(*(longlong *)(param_1 + 2));
      }
      *(undefined8 **)(param_1 + 2) = puVar5;
      param_1[1] = iVar6;
    }
  }
  iVar1 = *param_1;
  lVar2 = *(longlong *)(param_1 + 2);
  uVar3 = param_2[1];
  puVar5 = (undefined8 *)(lVar2 + (longlong)iVar1 * 0x14);
  *puVar5 = *param_2;
  puVar5[1] = uVar3;
  *(undefined4 *)(lVar2 + 0x10 + (longlong)iVar1 * 0x14) = *(undefined4 *)(param_2 + 2);
  *param_1 = *param_1 + 1;
  return;
}


