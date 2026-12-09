// FUN_140001170 @ 140001170  size=0x50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140001170(void)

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
  FUN_1400aad30(0x1400de130);
  return;
}


