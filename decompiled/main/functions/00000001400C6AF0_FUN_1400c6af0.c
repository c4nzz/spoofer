// FUN_1400c6af0 @ 1400c6af0  size=0x42

bool FUN_1400c6af0(void)

{
  FARPROC pFVar1;
  bool bVar2;
  
  if (DAT_140158018 == -1) {
    pFVar1 = (FARPROC)0x0;
  }
  else {
    bVar2 = DAT_140158018 == 0;
    if (!bVar2) goto LAB_1400c6b2a;
    pFVar1 = FUN_1400c6070(3,"FlsGetValue2",(uint *)&DAT_14010acd8,(uint *)"FlsGetValue2");
  }
  bVar2 = pFVar1 == (FARPROC)0x0;
LAB_1400c6b2a:
  return !bVar2;
}


