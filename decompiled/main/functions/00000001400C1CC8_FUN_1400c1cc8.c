// FUN_1400c1cc8 @ 1400c1cc8  size=0x81

short * FUN_1400c1cc8(undefined1 (*param_1) [32])

{
  int iVar1;
  ulonglong uVar2;
  short *psVar3;
  
  if (((param_1 == (undefined1 (*) [32])0x0) || (uVar2 = FUN_1400b1020(param_1,0x55), 0x54 < uVar2))
     || (psVar3 = _malloc_base(uVar2 * 2 + 2), psVar3 == (short *)0x0)) {
    return (short *)0x0;
  }
  iVar1 = FUN_1400b9210(psVar3,uVar2 + 1,(longlong)param_1,uVar2 + 1);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  return psVar3;
}


