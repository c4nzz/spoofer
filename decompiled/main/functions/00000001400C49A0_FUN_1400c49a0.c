// FUN_1400c49a0 @ 1400c49a0  size=0xba

undefined8 FUN_1400c49a0(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 (*pauVar3) [32];
  undefined8 *puVar4;
  
  puVar4 = DAT_14014cdf0;
  if (DAT_14014cdf0 == (undefined8 *)0x0) {
LAB_1400c49c3:
    uVar2 = 0xffffffff;
  }
  else {
    for (; (LPCSTR)*puVar4 != (LPCSTR)0x0; puVar4 = puVar4 + 1) {
      iVar1 = FUN_1400d0148(0,0,(LPCSTR)*puVar4,-1,(LPWSTR)0x0,0);
      if (iVar1 == 0) goto LAB_1400c49c3;
      pauVar3 = _calloc_base((longlong)iVar1,2);
      if (pauVar3 == (undefined1 (*) [32])0x0) {
        pauVar3 = (undefined1 (*) [32])0x0;
LAB_1400c4a50:
        FUN_1400c5f70(pauVar3);
        goto LAB_1400c49c3;
      }
      iVar1 = FUN_1400d0148(0,0,(LPCSTR)*puVar4,-1,(LPWSTR)pauVar3,iVar1);
      if (iVar1 == 0) goto LAB_1400c4a50;
      thunk_FUN_1400d3e28(pauVar3,0);
      FUN_1400c5f70((LPVOID)0x0);
    }
    uVar2 = 0;
  }
  return uVar2;
}


