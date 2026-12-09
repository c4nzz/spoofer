// FUN_1400c53a0 @ 1400c53a0  size=0x2b

uint FUN_1400c53a0(uint param_1)

{
  uint uVar1;
  __acrt_ptd *p_Var2;
  
  if (param_1 < 2) {
    LOCK();
    UNLOCK();
    uVar1 = DAT_14014ce54;
    DAT_14014ce54 = param_1;
  }
  else {
    p_Var2 = FUN_1400c3a40();
    *(undefined4 *)p_Var2 = 0x16;
    FUN_1400c5e84();
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


