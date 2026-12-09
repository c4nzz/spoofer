// FUN_1400c67ac @ 1400c67ac  size=0x62

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1400c67ac(ushort *param_1,uint param_2)

{
  FARPROC pFVar1;
  
  if (DAT_1401580a0 == (FARPROC)0xffffffffffffffff) {
LAB_1400c67fb:
    FUN_1400d4b78(param_1);
  }
  else {
    pFVar1 = DAT_1401580a0;
    if (DAT_1401580a0 == (FARPROC)0x0) {
      pFVar1 = FUN_1400c6070(0x14,"LocaleNameToLCID",(uint *)&DAT_14010adb8,
                             (uint *)"LocaleNameToLCID");
      if (pFVar1 == (FARPROC)0x0) goto LAB_1400c67fb;
    }
    (*pFVar1)(param_1,(ulonglong)param_2);
  }
  return;
}


