// FUN_1400c62dc @ 1400c62dc  size=0x4a

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

INT_PTR FUN_1400c62dc(void)

{
  FARPROC pFVar1;
  INT_PTR IVar2;
  
  if (DAT_140158000 == (FARPROC)0xffffffffffffffff) {
    return 1;
  }
  pFVar1 = DAT_140158000;
  if ((DAT_140158000 == (FARPROC)0x0) &&
     (pFVar1 = FUN_1400c6070(0,"AreFileApisANSI",(uint *)&DAT_14010ac88,(uint *)&DAT_14010ac8c),
     pFVar1 == (FARPROC)0x0)) {
    return 1;
  }
  IVar2 = (*pFVar1)();
  return IVar2;
}


