// FUN_1400728a0 @ 1400728a0  size=0x9f

void FUN_1400728a0(int *param_1,int param_2)

{
  undefined8 *puVar1;
  
  if (param_1[1] < param_2) {
    puVar1 = (undefined8 *)
             (*(code *)PTR__malloc_base_14013bc40)((longlong)param_2 * 0x48,DAT_14014c010);
    if (DAT_14014c000 != 0) {
      FUN_140059e50((int *)(DAT_14014c000 + 0x297c),*(int *)(DAT_14014c000 + 4),puVar1,
                    (longlong)param_2 * 0x48);
    }
    if (*(undefined8 **)(param_1 + 2) != (undefined8 *)0x0) {
      FUN_1400d9b40(puVar1,*(undefined8 **)(param_1 + 2),(longlong)*param_1 * 0x48);
      FUN_1400611d0(*(longlong *)(param_1 + 2));
    }
    *(undefined8 **)(param_1 + 2) = puVar1;
    param_1[1] = param_2;
  }
  return;
}


