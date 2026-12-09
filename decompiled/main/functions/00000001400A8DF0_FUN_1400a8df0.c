// FUN_1400a8df0 @ 1400a8df0  size=0x2a

char * FUN_1400a8df0(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_1401063c0;
  do {
    if (*piVar1 == param_1) {
      return *(char **)(piVar1 + 2);
    }
    piVar1 = piVar1 + 4;
  } while (piVar1 != (int *)"unknown error");
  return "unknown error";
}


