// FUN_140009d00 @ 140009d00  size=0x61

ulonglong * FUN_140009d00(ulonglong *param_1,ulonglong param_2)

{
  undefined1 (*pauVar1) [32];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    FUN_14000ae40(param_1,param_2);
    pauVar1 = (undefined1 (*) [32])*param_1;
    FUN_1400da1f0(pauVar1,0,param_2);
    param_1[1] = (ulonglong)(*pauVar1 + param_2);
  }
  return param_1;
}


