// FUN_140072440 @ 140072440  size=0xf8

void FUN_140072440(int *param_1,undefined8 *param_2)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  iVar1 = param_1[1];
  if (*param_1 == iVar1) {
    iVar5 = *param_1 + 1;
    if (iVar1 == 0) {
      iVar3 = 8;
    }
    else {
      iVar3 = iVar1 / 2 + iVar1;
    }
    if (iVar5 < iVar3) {
      iVar5 = iVar3;
    }
    if (iVar1 < iVar5) {
      puVar4 = (undefined8 *)
               (*(code *)PTR__malloc_base_14013bc40)((longlong)iVar5 * 0xc,DAT_14014c010);
      if (DAT_14014c000 != 0) {
        FUN_140059e50((int *)(DAT_14014c000 + 0x297c),*(int *)(DAT_14014c000 + 4),puVar4,
                      (longlong)iVar5 * 0xc);
      }
      if (*(undefined8 **)(param_1 + 2) != (undefined8 *)0x0) {
        FUN_1400d9b40(puVar4,*(undefined8 **)(param_1 + 2),(longlong)*param_1 * 0xc);
        FUN_1400611d0(*(longlong *)(param_1 + 2));
      }
      *(undefined8 **)(param_1 + 2) = puVar4;
      param_1[1] = iVar5;
    }
  }
  iVar1 = *param_1;
  lVar2 = *(longlong *)(param_1 + 2);
  *(undefined8 *)(lVar2 + (longlong)iVar1 * 0xc) = *param_2;
  *(undefined4 *)(lVar2 + 8 + (longlong)iVar1 * 0xc) = *(undefined4 *)(param_2 + 1);
  *param_1 = *param_1 + 1;
  return;
}


