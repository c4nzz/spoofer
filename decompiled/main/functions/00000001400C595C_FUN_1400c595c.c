// FUN_1400c595c @ 1400c595c  size=0x41

void FUN_1400c595c(void)

{
  PVOID pvVar1;
  __acrt_ptd *p_Var2;
  
  if (DAT_14013bff8 == 0xffffffff) {
    pvVar1 = (PVOID)0x0;
  }
  else {
    pvVar1 = FlsGetValue(DAT_14013bff8);
  }
  if (pvVar1 == (PVOID)0xffffffffffffffff) {
LAB_1400c5998:
                    /* WARNING: Subroutine does not return */
    FUN_1400c11b8();
  }
  if (pvVar1 == (PVOID)0x0) {
    p_Var2 = FUN_1400c5820();
    if (p_Var2 == (__acrt_ptd *)0x0) goto LAB_1400c5998;
  }
  return;
}


