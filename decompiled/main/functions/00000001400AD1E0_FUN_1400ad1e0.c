// FUN_1400ad1e0 @ 1400ad1e0  size=0x59

PVOID FUN_1400ad1e0(void)

{
  DWORD dwErrCode;
  PVOID pvVar1;
  
  if (DAT_14013be00 == 0xffffffff) {
    return (PVOID)0x0;
  }
  dwErrCode = GetLastError();
  pvVar1 = FlsGetValue(DAT_14013be00);
  SetLastError(dwErrCode);
  if (pvVar1 == (PVOID)0xffffffffffffffff) {
    pvVar1 = (PVOID)0x0;
  }
  return pvVar1;
}


