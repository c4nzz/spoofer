// FUN_140071fb0 @ 140071fb0  size=0x123

longlong FUN_140071fb0(int *param_1,longlong param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  ulonglong uVar6;
  
  puVar4 = *(undefined8 **)(param_1 + 2);
  iVar1 = param_1[1];
  uVar6 = param_2 - (longlong)puVar4;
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
               (*(code *)PTR__malloc_base_14013bc40)((longlong)iVar5 << 4,DAT_14014c010);
      if (DAT_14014c000 != 0) {
        FUN_140059e50((int *)(DAT_14014c000 + 0x297c),*(int *)(DAT_14014c000 + 4),puVar4,
                      (longlong)iVar5 << 4);
      }
      if (*(undefined8 **)(param_1 + 2) != (undefined8 *)0x0) {
        FUN_1400d9b40(puVar4,*(undefined8 **)(param_1 + 2),(longlong)*param_1 << 4);
        FUN_1400611d0(*(longlong *)(param_1 + 2));
      }
      *(undefined8 **)(param_1 + 2) = puVar4;
      param_1[1] = iVar5;
    }
  }
  if ((longlong)uVar6 >> 4 < (longlong)*param_1) {
    puVar4 = (undefined8 *)((uVar6 & 0xfffffffffffffff0) + (longlong)puVar4);
    FUN_1400d9b40(puVar4 + 2,puVar4,((longlong)*param_1 - ((longlong)uVar6 >> 4)) * 0x10);
  }
  uVar2 = param_3[1];
  puVar4 = (undefined8 *)((uVar6 & 0xfffffffffffffff0) + *(longlong *)(param_1 + 2));
  *puVar4 = *param_3;
  puVar4[1] = uVar2;
  *param_1 = *param_1 + 1;
  return *(longlong *)(param_1 + 2) + (uVar6 & 0xfffffffffffffff0);
}


