// FUN_1400a8ed0 @ 1400a8ed0  size=0x20

DWORD FUN_1400a8ed0(HANDLE param_1,LPWIN32_FIND_DATAW param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  
  BVar1 = FindNextFileW(param_1,param_2);
  if (BVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001400a8ee9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    DVar2 = GetLastError();
    return DVar2;
  }
  return 0;
}


