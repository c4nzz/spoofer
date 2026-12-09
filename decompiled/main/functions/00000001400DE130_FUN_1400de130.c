// FUN_1400de130 @ 1400de130  size=0x46

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1400de130(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  LOCK();
  _DAT_14013bcb0 = _DAT_14013bcb0 + -1;
  UNLOCK();
  if (_DAT_14013bcb0 < 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)&DAT_14014c410;
    do {
      DeleteCriticalSection(lpCriticalSection);
      lpCriticalSection = lpCriticalSection + 1;
    } while (lpCriticalSection != (LPCRITICAL_SECTION)&DAT_14014c550);
  }
  return;
}


