// FUN_1400aad30 @ 1400aad30  size=0x40

int FUN_1400aad30(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  
  if (DAT_14014c7f8 == -1) {
    iVar1 = FUN_1400c4e98(param_1);
  }
  else {
    iVar1 = _register_onexit_function(&DAT_14014c7f8,param_1);
  }
  lVar2 = 0;
  if (iVar1 == 0) {
    lVar2 = param_1;
  }
  return (lVar2 != 0) - 1;
}


