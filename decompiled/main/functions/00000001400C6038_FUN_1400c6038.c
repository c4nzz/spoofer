// FUN_1400c6038 @ 1400c6038  size=0x38

FARPROC FUN_1400c6038(void)

{
  FARPROC pFVar1;
  
  if (DAT_140158008 == (FARPROC)0xffffffffffffffff) {
    return (FARPROC)0x0;
  }
  if (DAT_140158008 == (FARPROC)0x0) {
    pFVar1 = FUN_1400c6070(1,"CompareStringEx",(uint *)&DAT_14010aca0,(uint *)"CompareStringEx");
    return pFVar1;
  }
  return DAT_140158008;
}


