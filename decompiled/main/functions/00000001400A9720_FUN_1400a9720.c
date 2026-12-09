// FUN_1400a9720 @ 1400a9720  size=0x42

int * FUN_1400a9720(int *param_1,int param_2)

{
  *param_1 = param_2;
  if (param_2 == 0) {
    FUN_1400c19bc();
    return param_1;
  }
  if (param_2 < 8) {
    EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_14014c410 + (longlong)param_2 * 0x28));
  }
  return param_1;
}


