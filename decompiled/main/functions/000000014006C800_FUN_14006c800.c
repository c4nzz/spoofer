// FUN_14006c800 @ 14006c800  size=0x3c

void FUN_14006c800(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  int iVar3;
  
  lVar2 = DAT_14014c000;
  *(uint *)(DAT_14014c000 + 0x1f00) = *(uint *)(DAT_14014c000 + 0x1f00) | 1;
  *(undefined8 *)(lVar2 + 0x1f10) = *param_1;
  uVar1 = *param_3;
  iVar3 = 1;
  if (param_2 != 0) {
    iVar3 = param_2;
  }
  *(int *)(lVar2 + 0x1f04) = iVar3;
  *(undefined8 *)(lVar2 + 0x1f18) = uVar1;
  return;
}


