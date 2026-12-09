// FUN_1400c6224 @ 1400c6224  size=0x5c

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

INT_PTR FUN_1400c6224(undefined8 param_1)

{
  FARPROC pFVar1;
  INT_PTR IVar2;
  
  if (DAT_1401580d0 == (FARPROC)0xffffffffffffffff) {
    return 0xc0000225;
  }
  pFVar1 = DAT_1401580d0;
  if ((DAT_1401580d0 == (FARPROC)0x0) &&
     (pFVar1 = FUN_1400c6070(0x1a,"AppPolicyGetProcessTerminationMethod",(uint *)&DAT_14010ae00,
                             (uint *)&DAT_14010ae04), pFVar1 == (FARPROC)0x0)) {
    return 0xc0000225;
  }
  IVar2 = (*pFVar1)(0xfffffffffffffffa,param_1);
  return IVar2;
}


