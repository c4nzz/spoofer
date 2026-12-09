// FUN_14000e050 @ 14000e050  size=0x72

int * FUN_14000e050(undefined8 param_1,int *param_2,int param_3)

{
  int iVar1;
  
  if (param_3 == 0) {
    *param_2 = 0;
    *(undefined ***)(param_2 + 2) = &PTR_vftable_14013b998;
    return param_2;
  }
  iVar1 = FUN_1400a8e20(param_3);
  if (iVar1 == 0) {
    *param_2 = param_3;
    *(undefined ***)(param_2 + 2) = &PTR_vftable_14013b9a8;
    return param_2;
  }
  *param_2 = iVar1;
  *(undefined ***)(param_2 + 2) = &PTR_vftable_14013b998;
  return param_2;
}


