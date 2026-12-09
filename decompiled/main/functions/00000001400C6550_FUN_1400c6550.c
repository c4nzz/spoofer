// FUN_1400c6550 @ 1400c6550  size=0x70

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1400c6550(short *param_1,uint param_2)

{
  LCID LVar1;
  FARPROC pFVar2;
  
  if (DAT_140158070 == (FARPROC)0xffffffffffffffff) {
LAB_1400c659f:
    LVar1 = GetUserDefaultLCID();
    FUN_1400c6630(LVar1,param_1,param_2,0);
  }
  else {
    pFVar2 = DAT_140158070;
    if (DAT_140158070 == (FARPROC)0x0) {
      pFVar2 = FUN_1400c6070(0xe,"GetUserDefaultLocaleName",(uint *)&DAT_14010ad38,
                             (uint *)"GetUserDefaultLocaleName");
      if (pFVar2 == (FARPROC)0x0) goto LAB_1400c659f;
    }
    (*pFVar2)(param_1,(ulonglong)param_2);
  }
  return;
}


