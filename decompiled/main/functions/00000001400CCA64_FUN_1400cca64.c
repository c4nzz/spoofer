// FUN_1400cca64 @ 1400cca64  size=0x2f

undefined8 FUN_1400cca64(undefined4 *param_1)

{
  __acrt_ptd *p_Var1;
  undefined8 uVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    p_Var1 = FUN_1400c3a40();
    *(undefined4 *)p_Var1 = 0x16;
    FUN_1400c5e84();
    uVar2 = 0x16;
  }
  else {
    *param_1 = DAT_14014d37c;
    uVar2 = 0;
  }
  return uVar2;
}


