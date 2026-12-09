// FUN_1400670e0 @ 1400670e0  size=0xe5

void FUN_1400670e0(longlong param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x54);
  if (*(int *)(param_1 + 0x50) == iVar1) {
    iVar4 = *(int *)(param_1 + 0x50) + 1;
    if (iVar1 == 0) {
      iVar2 = 8;
    }
    else {
      iVar2 = iVar1 / 2 + iVar1;
    }
    if (iVar4 < iVar2) {
      iVar4 = iVar2;
    }
    if (iVar1 < iVar4) {
      puVar3 = (undefined8 *)
               (*(code *)PTR__malloc_base_14013bc40)((longlong)iVar4 * 8,DAT_14014c010);
      if (DAT_14014c000 != 0) {
        FUN_140059e50((int *)(DAT_14014c000 + 0x297c),*(int *)(DAT_14014c000 + 4),puVar3,
                      (longlong)iVar4 * 8);
      }
      if (*(undefined8 **)(param_1 + 0x58) != (undefined8 *)0x0) {
        FUN_1400d9b40(puVar3,*(undefined8 **)(param_1 + 0x58),
                      (longlong)*(int *)(param_1 + 0x50) << 3);
        FUN_1400611d0(*(longlong *)(param_1 + 0x58));
      }
      *(undefined8 **)(param_1 + 0x58) = puVar3;
      *(int *)(param_1 + 0x54) = iVar4;
    }
  }
  *(undefined8 *)(*(longlong *)(param_1 + 0x58) + (longlong)*(int *)(param_1 + 0x50) * 8) = *param_2
  ;
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
  return;
}


