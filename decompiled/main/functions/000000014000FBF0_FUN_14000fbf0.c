// FUN_14000fbf0 @ 14000fbf0  size=0x109

ulonglong FUN_14000fbf0(HKEY param_1,LPCWSTR param_2,LPCWSTR param_3,BYTE *param_4)

{
  int *piVar1;
  LSTATUS LVar2;
  LSTATUS LVar3;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  ulonglong uVar4;
  undefined4 extraout_var_01;
  LPCWSTR lpSubKey;
  DWORD local_res10 [6];
  HKEY local_38 [3];
  
  local_38[0] = (HKEY)0x0;
  lpSubKey = param_2;
  if (7 < *(ulonglong *)(param_2 + 0xc)) {
    lpSubKey = *(LPCWSTR *)param_2;
  }
  LVar2 = RegOpenKeyExW(param_1,lpSubKey,0,0x102,local_38);
  uVar4 = CONCAT44(extraout_var,LVar2);
  if (LVar2 != 0) {
    local_res10[0] = 0;
    if (7 < *(ulonglong *)(param_2 + 0xc)) {
      param_2 = *(LPCWSTR *)param_2;
    }
    LVar2 = RegCreateKeyExW(param_1,param_2,0,(LPWSTR)0x0,0,0x102,(LPSECURITY_ATTRIBUTES)0x0,
                            local_38,local_res10);
    uVar4 = CONCAT44(extraout_var_00,LVar2);
    if (LVar2 != 0) goto LAB_14000fcee;
  }
  if (local_38[0] != (HKEY)0x0) {
    piVar1 = (int *)(param_4 + 0x10);
    if (7 < *(ulonglong *)(param_4 + 0x18)) {
      param_4 = *(BYTE **)param_4;
    }
    if (7 < *(ulonglong *)(param_3 + 0xc)) {
      param_3 = *(LPCWSTR *)param_3;
    }
    LVar2 = RegSetValueExW(local_38[0],param_3,0,1,param_4,*piVar1 * 2 + 2);
    LVar3 = RegCloseKey(local_38[0]);
    return CONCAT71((int7)(CONCAT44(extraout_var_01,LVar3) >> 8),LVar2 == 0);
  }
LAB_14000fcee:
  return uVar4 & 0xffffffffffffff00;
}


