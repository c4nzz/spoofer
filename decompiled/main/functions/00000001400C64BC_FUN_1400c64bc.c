// FUN_1400c64bc @ 1400c64bc  size=0x94

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1400c64bc(ushort *param_1,uint param_2,LPWSTR param_3,uint param_4)

{
  LCID Locale;
  FARPROC pFVar1;
  
  if (DAT_140158050 == (FARPROC)0xffffffffffffffff) {
LAB_1400c6521:
    Locale = FUN_1400c67ac(param_1,0);
    GetLocaleInfoW(Locale,param_2,param_3,param_4);
  }
  else {
    pFVar1 = DAT_140158050;
    if (DAT_140158050 == (FARPROC)0x0) {
      pFVar1 = FUN_1400c6070(10,"GetLocaleInfoEx",(uint *)&DAT_14010ad08,(uint *)"GetLocaleInfoEx");
      if (pFVar1 == (FARPROC)0x0) goto LAB_1400c6521;
    }
    (*pFVar1)(param_1,(ulonglong)param_2,param_3,param_4);
  }
  return;
}


