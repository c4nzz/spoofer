// FUN_1400c59a0 @ 1400c59a0  size=0x90

__acrt_ptd * FUN_1400c59a0(void)

{
  DWORD dwErrCode;
  __acrt_ptd *p_Var1;
  __acrt_ptd *p_Var2;
  
  p_Var2 = (__acrt_ptd *)0x0;
  if (DAT_14014ce5c == '\0') {
    dwErrCode = GetLastError();
    if (DAT_14013bff8 == 0xffffffff) {
      p_Var1 = (__acrt_ptd *)0x0;
    }
    else {
      p_Var1 = FlsGetValue(DAT_14013bff8);
    }
    if (p_Var1 != (__acrt_ptd *)0xffffffffffffffff) {
      if (p_Var1 == (__acrt_ptd *)0x0) {
        p_Var1 = FUN_1400c5820();
      }
      p_Var2 = p_Var1;
    }
    SetLastError(dwErrCode);
  }
  else {
    if (DAT_14013bff8 == 0xffffffff) {
      p_Var1 = (__acrt_ptd *)0x0;
    }
    else {
      p_Var1 = (__acrt_ptd *)FUN_1400c64a8();
    }
    if (p_Var1 != (__acrt_ptd *)0xffffffffffffffff) {
      if (p_Var1 == (__acrt_ptd *)0x0) {
        p_Var1 = FUN_1400c5820();
      }
      p_Var2 = p_Var1;
    }
  }
  return p_Var2;
}


