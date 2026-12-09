// FUN_1400349e0 @ 1400349e0  size=0xbd

ulonglong FUN_1400349e0(LPCWSTR param_1,LPCWSTR param_2,BYTE *param_3)

{
  int *piVar1;
  LSTATUS LVar2;
  LSTATUS LVar3;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  HKEY local_res20;
  
  local_res20 = (HKEY)0x0;
  LVar2 = RegCreateKeyExW((HKEY)0xffffffff80000002,param_1,0,(LPWSTR)0x0,0,2,
                          (LPSECURITY_ATTRIBUTES)0x0,&local_res20,(LPDWORD)0x0);
  if (LVar2 != 0) {
    return CONCAT44(extraout_var,LVar2) & 0xffffffffffffff00;
  }
  piVar1 = (int *)(param_3 + 0x10);
  if (7 < *(ulonglong *)(param_3 + 0x18)) {
    param_3 = *(BYTE **)param_3;
  }
  LVar2 = RegSetValueExW(local_res20,param_2,0,1,param_3,*piVar1 * 2 + 2);
  LVar3 = RegCloseKey(local_res20);
  return CONCAT71((int7)(CONCAT44(extraout_var_00,LVar3) >> 8),LVar2 == 0);
}


