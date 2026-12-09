// FUN_14000e760 @ 14000e760  size=0x3d

longlong * FUN_14000e760(longlong *param_1,ulonglong param_2)

{
  if ((ulonglong)param_1[2] < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_140007240();
  }
  param_1[2] = param_2;
  if ((ulonglong)param_1[3] < 8) {
    *(undefined2 *)((longlong)param_1 + param_2 * 2) = 0;
    return param_1;
  }
  *(undefined2 *)(*param_1 + param_2 * 2) = 0;
  return param_1;
}


