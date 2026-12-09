// FUN_1400c68a4 @ 1400c68a4  size=0x5c

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1400c68a4(undefined8 param_1,uint param_2)

{
  FARPROC pFVar1;
  
  if (DAT_1401580f8 == (FARPROC)0xffffffffffffffff) {
LAB_1400c68fb:
                    /* WARNING: Subroutine does not return */
    FUN_1400c11b8();
  }
  pFVar1 = DAT_1401580f8;
  if (DAT_1401580f8 == (FARPROC)0x0) {
    pFVar1 = FUN_1400c6070(0x1f,"SystemFunction036",(uint *)&DAT_14010ae60,
                           (uint *)"SystemFunction036");
    if (pFVar1 == (FARPROC)0x0) goto LAB_1400c68fb;
  }
  (*pFVar1)(param_1,(ulonglong)param_2);
  return;
}


