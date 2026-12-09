// FUN_140003640 @ 140003640  size=0x73

longlong * FUN_140003640(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  
  if (param_1 != param_2) {
    plVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      plVar1 = (longlong *)*param_2;
    }
    FUN_140001840(param_1,plVar1,param_2[2]);
    plVar1 = param_2 + 4;
    if (0xf < (ulonglong)param_2[7]) {
      plVar1 = (longlong *)*plVar1;
    }
    FUN_140001840(param_1 + 4,plVar1,param_2[6]);
    plVar1 = param_2 + 8;
    if (0xf < (ulonglong)param_2[0xb]) {
      plVar1 = (longlong *)*plVar1;
    }
    FUN_140001840(param_1 + 8,plVar1,param_2[10]);
  }
  *(char *)(param_1 + 0xc) = (char)param_2[0xc];
  return param_1;
}


