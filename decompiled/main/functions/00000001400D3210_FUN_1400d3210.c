// FUN_1400d3210 @ 1400d3210  size=0x33

void FUN_1400d3210(int param_1)

{
  __acrt_ptd *p_Var1;
  
  if (param_1 == 1) {
    p_Var1 = FUN_1400c3a40();
    *(undefined4 *)p_Var1 = 0x21;
  }
  else if ((param_1 == 2) || (param_1 == 3)) {
    p_Var1 = FUN_1400c3a40();
    *(undefined4 *)p_Var1 = 0x22;
    return;
  }
  return;
}


