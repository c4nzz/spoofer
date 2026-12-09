// FUN_1400cc10c @ 1400cc10c  size=0xbd

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_1400cc10c(LPCWSTR param_1,uint param_2)

{
  undefined4 uVar1;
  BOOL BVar2;
  DWORD DVar3;
  __acrt_ptd *p_Var4;
  undefined1 auStack_58 [32];
  ulonglong local_38 [4];
  undefined4 local_18;
  ulonglong local_10;
  
  local_10 = DAT_14013bd80 ^ (ulonglong)auStack_58;
  if ((param_1 == (LPCWSTR)0x0) || ((param_2 & 0xfffffff9) != 0)) {
    p_Var4 = FUN_1400c3a1c();
    *(undefined4 *)p_Var4 = 0;
    p_Var4 = FUN_1400c3a40();
    *(undefined4 *)p_Var4 = 0x16;
    FUN_1400c5e84();
    uVar1 = 0x16;
  }
  else {
    local_38[0] = 0;
    local_38[1] = 0;
    local_18 = 0;
    local_38[2] = 0;
    local_38[3] = 0;
    BVar2 = GetFileAttributesExW(param_1,GetFileExInfoStandard,local_38);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
      FUN_1400c39d0(DVar3);
    }
    else {
      if ((((local_38[0] & 0x10) != 0) || ((local_38[0] & 1) == 0)) || ((param_2 >> 1 & 1) == 0)) {
        return 0;
      }
      p_Var4 = FUN_1400c3a1c();
      *(undefined4 *)p_Var4 = 5;
      p_Var4 = FUN_1400c3a40();
      *(undefined4 *)p_Var4 = 0xd;
    }
    p_Var4 = FUN_1400c3a40();
    uVar1 = *(undefined4 *)p_Var4;
  }
  return uVar1;
}


