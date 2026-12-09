// FUN_14006c840 @ 14006c840  size=0x2e

void FUN_14006c840(undefined8 *param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = DAT_14014c000;
  *(uint *)(DAT_14014c000 + 0x1f00) = *(uint *)(DAT_14014c000 + 0x1f00) | 2;
  *(undefined8 *)(lVar1 + 0x1f20) = *param_1;
  iVar2 = 1;
  if (param_2 != 0) {
    iVar2 = param_2;
  }
  *(int *)(lVar1 + 0x1f08) = iVar2;
  return;
}


