// FUN_1400a8ef0 @ 1400a8ef0  size=0x1e

void FUN_1400a8ef0(HANDLE param_1)

{
  BOOL BVar1;
  
  if (param_1 != (HANDLE)0xffffffffffffffff) {
    BVar1 = FindClose(param_1);
    if (BVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1400c11b8();
    }
  }
  return;
}


