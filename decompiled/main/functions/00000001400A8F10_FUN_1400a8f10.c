// FUN_1400a8f10 @ 1400a8f10  size=0x86

DWORD FUN_1400a8f10(LPCWSTR param_1,undefined8 *param_2,LPVOID param_3)

{
  BOOL BVar1;
  DWORD DVar2;
  HANDLE pvVar3;
  
  if ((HANDLE)*param_2 != (HANDLE)0xffffffffffffffff) {
    BVar1 = FindClose((HANDLE)*param_2);
    if (BVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1400c11b8();
    }
  }
  pvVar3 = FindFirstFileExW(param_1,FindExInfoBasic,param_3,FindExSearchNameMatch,(LPVOID)0x0,0);
  *param_2 = pvVar3;
  if (pvVar3 == (HANDLE)0xffffffffffffffff) {
                    /* WARNING: Could not recover jumptable at 0x0001400a8f8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    DVar2 = GetLastError();
    return DVar2;
  }
  return 0;
}


