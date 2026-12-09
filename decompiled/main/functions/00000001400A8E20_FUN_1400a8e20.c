// FUN_1400a8e20 @ 1400a8e20  size=0x24

int FUN_1400a8e20(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_140106120;
  do {
    if (*piVar1 == param_1) {
      return piVar1[1];
    }
    piVar1 = piVar1 + 2;
  } while (piVar1 != &DAT_1401063c0);
  return 0;
}


