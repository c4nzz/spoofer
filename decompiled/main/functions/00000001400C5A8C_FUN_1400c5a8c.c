// FUN_1400c5a8c @ 1400c5a8c  size=0x44

ulonglong FUN_1400c5a8c(void)

{
  undefined4 uVar1;
  undefined4 extraout_var;
  ulonglong uVar2;
  __acrt_ptd *p_Var3;
  undefined4 extraout_var_00;
  
  DAT_14014ce5c = FUN_1400c6af0();
  DAT_14013bff8 = FlsAlloc(FUN_1400c5708);
  uVar2 = CONCAT44(extraout_var,DAT_14013bff8);
  if (DAT_14013bff8 != 0xffffffff) {
    p_Var3 = FUN_1400c59a0();
    if (p_Var3 != (__acrt_ptd *)0x0) {
      return CONCAT71((int7)((ulonglong)p_Var3 >> 8),1);
    }
    uVar1 = FUN_1400c5ad0();
    uVar2 = CONCAT44(extraout_var_00,uVar1);
  }
  return uVar2 & 0xffffffffffffff00;
}


