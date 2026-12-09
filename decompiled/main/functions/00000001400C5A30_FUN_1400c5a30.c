// FUN_1400c5a30 @ 1400c5a30  size=0x5b

__acrt_ptd * FUN_1400c5a30(undefined8 param_1,longlong param_2)

{
  __acrt_ptd *p_Var1;
  __acrt_ptd *p_Var2;
  
  p_Var2 = (__acrt_ptd *)0x0;
  if (DAT_14013bff8 == 0xffffffff) {
    p_Var1 = (__acrt_ptd *)0x0;
  }
  else {
    p_Var1 = FlsGetValue(DAT_14013bff8);
  }
  if (p_Var1 != (__acrt_ptd *)0xffffffffffffffff) {
    if ((p_Var1 == (__acrt_ptd *)0x0) && (p_Var1 = FUN_1400c5820(), p_Var1 == (__acrt_ptd *)0x0)) {
      return (__acrt_ptd *)0x0;
    }
    p_Var2 = p_Var1 + param_2 * 0x3c8;
  }
  return p_Var2;
}


