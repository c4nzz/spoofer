// FUN_14000fad0 @ 14000fad0  size=0x90

ulonglong FUN_14000fad0(HKEY param_1,LPCWSTR param_2,LPCWSTR param_3,undefined4 param_4)

{
  LSTATUS LVar1;
  LSTATUS LVar2;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  HKEY local_res10 [2];
  undefined4 local_res20 [2];
  
  local_res10[0] = (HKEY)0x0;
  if (7 < *(ulonglong *)(param_2 + 0xc)) {
    param_2 = *(LPCWSTR *)param_2;
  }
  local_res20[0] = param_4;
  LVar1 = RegOpenKeyExW(param_1,param_2,0,0x102,local_res10);
  if (LVar1 != 0) {
    return CONCAT44(extraout_var,LVar1) & 0xffffffffffffff00;
  }
  if (7 < *(ulonglong *)(param_3 + 0xc)) {
    param_3 = *(LPCWSTR *)param_3;
  }
  LVar1 = RegSetValueExW(local_res10[0],param_3,0,4,(BYTE *)local_res20,4);
  LVar2 = RegCloseKey(local_res10[0]);
  return CONCAT71((int7)(CONCAT44(extraout_var_00,LVar2) >> 8),LVar1 == 0);
}


