// FUN_14005e810 @ 14005e810  size=0x69

void FUN_14005e810(undefined8 *param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(*(code *)PTR__malloc_base_14013bc40)(param_2,DAT_14014c010);
  if (DAT_14014c000 != 0) {
    FUN_140059e50((int *)(DAT_14014c000 + 0x297c),*(int *)(DAT_14014c000 + 4),puVar1,param_2);
  }
  FUN_1400d9b40(puVar1,param_1,param_2);
  return;
}


