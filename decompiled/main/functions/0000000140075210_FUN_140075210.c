// FUN_140075210 @ 140075210  size=0xda

void FUN_140075210(longlong param_1,int *param_2,int *param_3)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  
  iVar3 = *param_3;
  if ((iVar3 != 0) &&
     (((iVar3 != 1 || (*(int *)(*(longlong *)(param_3 + 2) + 0x28) != 0)) ||
      (*(longlong *)(*(longlong *)(param_3 + 2) + 0x30) != 0)))) {
    if (0 < param_3[0x30]) {
      lVar4 = *(longlong *)(param_3 + 2);
      lVar2 = lVar4 + (longlong)iVar3 * 0x48;
      do {
        if (((*(longlong *)(lVar4 + 0x30) != 0) && (*(int *)(lVar4 + 0x44) != -1)) &&
           (0 < *(int *)(lVar4 + 0x40))) {
          *(longlong *)(lVar4 + 0x38) =
               (longlong)*(int *)(lVar4 + 0x44) + *(longlong *)(param_3 + 0x32);
        }
        lVar4 = lVar4 + 0x48;
      } while (lVar4 != lVar2);
    }
    iVar3 = param_2[1];
    if (*param_2 == iVar3) {
      iVar1 = *param_2 + 1;
      if (iVar3 == 0) {
        iVar3 = 8;
      }
      else {
        iVar3 = iVar3 / 2 + iVar3;
      }
      if (iVar1 < iVar3) {
        iVar1 = iVar3;
      }
      FUN_140072800(param_2,iVar1);
    }
    *(int **)(*(longlong *)(param_2 + 2) + (longlong)*param_2 * 8) = param_3;
    *param_2 = *param_2 + 1;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3[8];
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3[4];
  }
  return;
}


