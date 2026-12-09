// FUN_1400a97c0 @ 1400a97c0  size=0x33

void FUN_1400a97c0(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001400c19df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_14014c9f0);
    return;
  }
  if (iVar1 < 8) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_14014c410 + (longlong)iVar1 * 0x28));
    return;
  }
  return;
}


