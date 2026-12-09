// FUN_1400c6630 @ 1400c6630  size=0x87

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1400c6630(uint param_1,short *param_2,uint param_3,uint param_4)

{
  FARPROC pFVar1;
  
  if (DAT_140158098 == (FARPROC)0xffffffffffffffff) {
LAB_1400c6695:
    FUN_1400d4a90(param_1,param_2,param_3);
  }
  else {
    pFVar1 = DAT_140158098;
    if (DAT_140158098 == (FARPROC)0x0) {
      pFVar1 = FUN_1400c6070(0x13,"LCIDToLocaleName",(uint *)&DAT_14010ad98,
                             (uint *)"LCIDToLocaleName");
      if (pFVar1 == (FARPROC)0x0) goto LAB_1400c6695;
    }
    (*pFVar1)((ulonglong)param_1,param_2,param_3,param_4);
  }
  return;
}


