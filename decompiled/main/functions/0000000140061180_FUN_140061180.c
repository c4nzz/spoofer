// FUN_140061180 @ 140061180  size=0x4f

undefined8 FUN_140061180(longlong param_1)

{
  undefined8 uVar1;
  
  uVar1 = (*(code *)PTR__malloc_base_14013bc40)(param_1,DAT_14014c010);
  if (DAT_14014c000 != 0) {
    FUN_140059e50((int *)(DAT_14014c000 + 0x297c),*(int *)(DAT_14014c000 + 4),uVar1,param_1);
  }
  return uVar1;
}


