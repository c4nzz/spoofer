// FUN_1400d9720 @ 1400d9720  size=0x24

bool FUN_1400d9720(short *param_1)

{
  if ((*param_1 == 0x5a4d) &&
     (*(int *)((longlong)*(int *)(param_1 + 0x1e) + (longlong)param_1) == 0x4550)) {
    return *(short *)((longlong)*(int *)(param_1 + 0x1e) + 0x18 + (longlong)param_1) == 0x20b;
  }
  return false;
}


