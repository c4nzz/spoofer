// FUN_1400c6810 @ 1400c6810  size=0x50

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

INT_PTR FUN_1400c6810(uint param_1)

{
  FARPROC pFVar1;
  INT_PTR IVar2;
  
  if (DAT_1401580c0 == (FARPROC)0xffffffffffffffff) {
    return 0;
  }
  pFVar1 = DAT_1401580c0;
  if ((DAT_1401580c0 == (FARPROC)0x0) &&
     (pFVar1 = FUN_1400c6070(0x18,"RoInitialize",(uint *)&DAT_14010add4,(uint *)"RoInitialize"),
     pFVar1 == (FARPROC)0x0)) {
    return 0;
  }
  IVar2 = (*pFVar1)((ulonglong)param_1);
  return IVar2;
}


