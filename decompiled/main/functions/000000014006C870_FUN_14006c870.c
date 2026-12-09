// FUN_14006c870 @ 14006c870  size=0x30

void FUN_14006c870(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  
  lVar2 = DAT_14014c000;
  *(uint *)(DAT_14014c000 + 0x1f00) = *(uint *)(DAT_14014c000 + 0x1f00) | 0x10;
  uVar1 = *param_2;
  *(undefined8 *)(lVar2 + 0x1f4c) = *param_1;
  *(undefined8 *)(lVar2 + 0x1f54) = uVar1;
  *(undefined8 *)(lVar2 + 0x1f60) = param_3;
  *(undefined8 *)(lVar2 + 0x1f68) = param_4;
  return;
}


