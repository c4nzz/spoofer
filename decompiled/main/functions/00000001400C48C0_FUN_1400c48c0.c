// FUN_1400c48c0 @ 1400c48c0  size=0xde

undefined8 FUN_1400c48c0(void)

{
  int iVar1;
  undefined8 uVar2;
  byte *pbVar3;
  undefined8 *puVar4;
  
  puVar4 = DAT_14014cdf8;
  if (DAT_14014cdf8 == (undefined8 *)0x0) {
LAB_1400c48e9:
    uVar2 = 0xffffffff;
  }
  else {
    for (; (LPCWSTR)*puVar4 != (LPCWSTR)0x0; puVar4 = puVar4 + 1) {
      iVar1 = FUN_1400d3244(0,0,(LPCWSTR)*puVar4,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
      if (iVar1 == 0) goto LAB_1400c48e9;
      pbVar3 = _calloc_base((longlong)iVar1,1);
      if (pbVar3 == (byte *)0x0) {
        pbVar3 = (byte *)0x0;
LAB_1400c4994:
        FUN_1400c5f70(pbVar3);
        goto LAB_1400c48e9;
      }
      iVar1 = FUN_1400d3244(0,0,(LPCWSTR)*puVar4,-1,(LPSTR)pbVar3,iVar1,(LPCSTR)0x0,(LPBOOL)0x0);
      if (iVar1 == 0) goto LAB_1400c4994;
      thunk_FUN_1400d3ad0(pbVar3,0);
      FUN_1400c5f70((LPVOID)0x0);
    }
    uVar2 = 0;
  }
  return uVar2;
}


