// FUN_14007fa00 @ 14007fa00  size=0xf7

void FUN_14007fa00(longlong param_1,undefined8 *param_2,undefined8 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  short sVar6;
  longlong lVar7;
  
  sVar6 = *(short *)(param_1 + 0x34);
  uVar1 = *(undefined4 *)param_3;
  uVar2 = *(undefined4 *)((longlong)param_2 + 4);
  uVar3 = *(undefined4 *)param_2;
  uVar5 = **(undefined8 **)(param_1 + 0x38);
  uVar4 = *(undefined4 *)((longlong)param_3 + 4);
  **(short **)(param_1 + 0x48) = sVar6;
  *(short *)(*(longlong *)(param_1 + 0x48) + 2) = sVar6 + 1;
  *(short *)(*(longlong *)(param_1 + 0x48) + 4) = sVar6 + 2;
  *(short *)(*(longlong *)(param_1 + 0x48) + 6) = sVar6;
  *(short *)(*(longlong *)(param_1 + 0x48) + 8) = sVar6 + 2;
  *(short *)(*(longlong *)(param_1 + 0x48) + 10) = sVar6 + 3;
  **(undefined8 **)(param_1 + 0x40) = *param_2;
  *(undefined8 *)(*(longlong *)(param_1 + 0x40) + 8) = uVar5;
  *(undefined4 *)(*(longlong *)(param_1 + 0x40) + 0x10) = param_4;
  lVar7 = *(longlong *)(param_1 + 0x40);
  *(undefined4 *)(lVar7 + 0x14) = uVar1;
  *(undefined4 *)(lVar7 + 0x18) = uVar2;
  *(undefined8 *)(*(longlong *)(param_1 + 0x40) + 0x1c) = uVar5;
  *(undefined4 *)(*(longlong *)(param_1 + 0x40) + 0x24) = param_4;
  *(undefined8 *)(*(longlong *)(param_1 + 0x40) + 0x28) = *param_3;
  *(undefined8 *)(*(longlong *)(param_1 + 0x40) + 0x30) = uVar5;
  *(undefined4 *)(*(longlong *)(param_1 + 0x40) + 0x38) = param_4;
  lVar7 = *(longlong *)(param_1 + 0x40);
  *(undefined4 *)(lVar7 + 0x3c) = uVar3;
  *(undefined4 *)(lVar7 + 0x40) = uVar4;
  *(undefined8 *)(*(longlong *)(param_1 + 0x40) + 0x44) = uVar5;
  *(undefined4 *)(*(longlong *)(param_1 + 0x40) + 0x4c) = param_4;
  *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + 0x50;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 4;
  *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0xc;
  return;
}


