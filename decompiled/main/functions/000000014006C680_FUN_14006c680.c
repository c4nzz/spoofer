// FUN_14006c680 @ 14006c680  size=0xa7

void FUN_14006c680(undefined4 param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  lVar3 = DAT_14014c000;
  *(undefined4 *)(DAT_14014c000 + 0x202c) = param_1;
  *(int *)(lVar3 + 0x203c) = param_2;
  FUN_14006c4b0(param_3);
  *(undefined4 *)(*(longlong *)(lVar3 + 0x2030) + 0x408 + (longlong)param_2 * 4) = param_1;
  uVar2 = param_4[1];
  puVar1 = (undefined8 *)(*(longlong *)(lVar3 + 0x2030) + ((longlong)param_2 + 0x41) * 0x10);
  *puVar1 = *param_4;
  puVar1[1] = uVar2;
  *(undefined4 *)
   (*(longlong *)(*(longlong *)(DAT_14014c000 + 0x2030) + 0x3f0) + 0x430 +
   (longlong)*(int *)(DAT_14014c000 + 0x203c) * 8) = 0x7f7fffff;
  *(undefined4 *)
   (*(longlong *)(*(longlong *)(DAT_14014c000 + 0x2030) + 0x3f0) + 0x434 +
   (longlong)*(int *)(DAT_14014c000 + 0x203c) * 8) = 0x7f7fffff;
  return;
}


