// FUN_140072bc0 @ 140072bc0  size=0x46

void FUN_140072bc0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[1];
  if (iVar1 < param_2) {
    if (iVar1 == 0) {
      iVar1 = 8;
    }
    else {
      iVar1 = iVar1 / 2 + iVar1;
    }
    iVar2 = param_2;
    if (param_2 < iVar1) {
      iVar2 = iVar1;
    }
    FUN_140072630(param_1,iVar2);
  }
  *param_1 = param_2;
  return;
}


