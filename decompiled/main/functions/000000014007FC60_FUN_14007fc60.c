// FUN_14007fc60 @ 14007fc60  size=0xad

void FUN_14007fc60(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if ((0xffff < (uint)(param_1[0xd] + param_3)) && ((param_1[0xc] & 0x400000U) != 0)) {
    param_1[0x20] = param_1[8];
    param_1[0xd] = 0;
    if (*(int *)(*(longlong *)(param_1 + 2) + -0x20 + (longlong)*param_1 * 0x48) == 0) {
      *(int *)(*(longlong *)(param_1 + 2) + -0x28 + (longlong)*param_1 * 0x48) = param_1[8];
    }
    else {
      FUN_140075140(param_1);
    }
  }
  piVar1 = (int *)(*(longlong *)(param_1 + 2) + -0x20 + (longlong)*param_1 * 0x48);
  *piVar1 = *piVar1 + param_2;
  iVar2 = param_1[8];
  FUN_140086390(param_1 + 8,iVar2 + param_3);
  iVar3 = param_1[4];
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 10) + (longlong)iVar2 * 0x14;
  FUN_140072e00(param_1 + 4,iVar3 + param_2);
  *(longlong *)(param_1 + 0x12) = *(longlong *)(param_1 + 6) + (longlong)iVar3 * 2;
  return;
}


