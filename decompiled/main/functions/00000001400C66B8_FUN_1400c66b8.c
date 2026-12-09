// FUN_1400c66b8 @ 1400c66b8  size=0xf2

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1400c66b8(ushort *param_1,uint param_2,LPCWSTR param_3,uint param_4,LPWSTR param_5,
                  int param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  LCID Locale;
  FARPROC pFVar1;
  
  if (DAT_140158090 == (FARPROC)0xffffffffffffffff) {
LAB_1400c6763:
    Locale = FUN_1400c67ac(param_1,0);
    LCMapStringW(Locale,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    pFVar1 = DAT_140158090;
    if (DAT_140158090 == (FARPROC)0x0) {
      pFVar1 = FUN_1400c6070(0x12,"LCMapStringEx",(uint *)&DAT_14010ad80,(uint *)"LCMapStringEx");
      if (pFVar1 == (FARPROC)0x0) goto LAB_1400c6763;
    }
    (*pFVar1)(param_1,(ulonglong)param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  return;
}


