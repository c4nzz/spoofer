// FUN_1400d8350 @ 1400d8350  size=0x6f

undefined8 FUN_1400d8350(uint *param_1,uint param_2,uint param_3)

{
  __acrt_ptd *p_Var1;
  uint uVar2;
  
  uVar2 = param_3 & 0xfff7ffff;
  if ((param_2 & uVar2 & 0xfcf0fce0) != 0) {
    if (param_1 != (uint *)0x0) {
      uVar2 = thunk_FUN_1400d93e0(0,0);
      *param_1 = uVar2;
    }
    p_Var1 = FUN_1400c3a40();
    *(undefined4 *)p_Var1 = 0x16;
    FUN_1400c5e84();
    return 0x16;
  }
  if (param_1 == (uint *)0x0) {
    thunk_FUN_1400d93e0(param_2,uVar2);
    return 0;
  }
  uVar2 = thunk_FUN_1400d93e0(param_2,uVar2);
  *param_1 = uVar2;
  return 0;
}


