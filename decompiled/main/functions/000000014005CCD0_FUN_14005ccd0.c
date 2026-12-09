// FUN_14005ccd0 @ 14005ccd0  size=0x6f

int * FUN_14005ccd0(longlong param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x2c4) != -1) {
    return (int *)((longlong)*(int *)(param_1 + 0x2c4) + *(longlong *)(DAT_14014c000 + 0x2798));
  }
  piVar1 = (int *)(*(longlong *)(DAT_14014c000 + 0x2798) + 4);
  piVar2 = (int *)0x0;
  if (*(longlong *)(DAT_14014c000 + 0x2798) != 0) {
    piVar2 = piVar1;
  }
  if (piVar2 != (int *)0x0) {
    do {
      if ((*piVar2 == *(int *)(param_1 + 0x10)) && ((*(byte *)((longlong)piVar2 + 0xe) & 8) == 0)) {
        return piVar2;
      }
      piVar3 = (int *)((longlong)piVar2[-1] + (longlong)piVar2);
      piVar2 = (int *)0x0;
      if (piVar3 != (int *)((longlong)*(int *)(DAT_14014c000 + 0x2790) + (longlong)piVar1)) {
        piVar2 = piVar3;
      }
    } while (piVar2 != (int *)0x0);
  }
  return (int *)0x0;
}


