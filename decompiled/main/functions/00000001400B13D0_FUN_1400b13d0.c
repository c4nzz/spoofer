// FUN_1400b13d0 @ 1400b13d0  size=0x31

undefined8 FUN_1400b13d0(longlong param_1,longlong param_2,ulonglong param_3)

{
  __acrt_ptd *p_Var1;
  
  if (((param_1 == 0) || (param_2 == 0)) || (0x7fffffff < param_3)) {
    p_Var1 = FUN_1400c3a40();
    *(undefined4 *)p_Var1 = 0x16;
    FUN_1400c5e84();
  }
  return 0x7fffffff;
}


