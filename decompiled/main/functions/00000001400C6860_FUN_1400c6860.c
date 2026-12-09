// FUN_1400c6860 @ 1400c6860  size=0x42

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1400c6860(void)

{
  FARPROC pFVar1;
  
  if (DAT_1401580c8 != (FARPROC)0xffffffffffffffff) {
    pFVar1 = DAT_1401580c8;
    if ((DAT_1401580c8 == (FARPROC)0x0) &&
       (pFVar1 = FUN_1400c6070(0x19,"RoUninitialize",(uint *)&DAT_14010ade8,(uint *)&DAT_14010adec),
       pFVar1 == (FARPROC)0x0)) {
      return;
    }
    (*pFVar1)();
  }
  return;
}


