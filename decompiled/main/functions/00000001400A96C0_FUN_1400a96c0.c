// FUN_1400a96c0 @ 1400a96c0  size=0x54

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1400a96c0(undefined8 param_1)

{
  LPCRITICAL_SECTION p_Var1;
  
  LOCK();
  _DAT_14013bcb0 = _DAT_14013bcb0 + 1;
  UNLOCK();
  if (_DAT_14013bcb0 == 0) {
    p_Var1 = (LPCRITICAL_SECTION)&DAT_14014c410;
    do {
      FUN_1400aa300(p_Var1);
      p_Var1 = p_Var1 + 1;
    } while (p_Var1 != (LPCRITICAL_SECTION)&DAT_14014c550);
  }
  return param_1;
}


