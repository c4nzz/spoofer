// FUN_14003ce70 @ 14003ce70  size=0x5f

uint FUN_14003ce70(HKEY param_1,LPCWSTR param_2,LPCWSTR param_3)

{
  LSTATUS LVar1;
  uint uVar2;
  HKEY local_res20;
  
  local_res20 = (HKEY)0x0;
  LVar1 = RegOpenKeyExW(param_1,param_2,0,0xf003f,&local_res20);
  if (LVar1 == 0) {
    uVar2 = RegDeleteValueW(local_res20,param_3);
    RegCloseKey(local_res20);
    return ~uVar2 >> 0x1f;
  }
  return 0;
}


