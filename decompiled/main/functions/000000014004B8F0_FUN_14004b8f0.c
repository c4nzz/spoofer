// FUN_14004b8f0 @ 14004b8f0  size=0x21

int * FUN_14004b8f0(short *param_1)

{
  int *piVar1;
  
  if (*param_1 != 0x5a4d) {
    return (int *)0x0;
  }
  piVar1 = (int *)((longlong)*(int *)(param_1 + 0x1e) + (longlong)param_1);
  if (*piVar1 != 0x4550) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


