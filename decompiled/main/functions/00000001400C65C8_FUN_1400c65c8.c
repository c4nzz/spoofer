// FUN_1400c65c8 @ 1400c65c8  size=0x67

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1400c65c8(ushort *param_1)

{
  LCID Locale;
  FARPROC pFVar1;
  
  if (DAT_140158088 == (FARPROC)0xffffffffffffffff) {
LAB_1400c6612:
    Locale = FUN_1400c67ac(param_1,0);
                    /* WARNING: Could not recover jumptable at 0x0001400c6628. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    IsValidLocale(Locale,1);
    return;
  }
  pFVar1 = DAT_140158088;
  if (DAT_140158088 == (FARPROC)0x0) {
    pFVar1 = FUN_1400c6070(0x11,"IsValidLocaleName",(uint *)&DAT_14010ad60,
                           (uint *)"IsValidLocaleName");
    if (pFVar1 == (FARPROC)0x0) goto LAB_1400c6612;
  }
  (*pFVar1)(param_1);
  return;
}


