// FUN_14007c130 @ 14007c130  size=0xf5

void FUN_14007c130(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  uint uVar6;
  
  if (param_2 == 0xffffffff) {
    param_2 = *(uint *)(*(longlong *)(param_1 + 0xe) + 0x24);
  }
  if (param_3 == 0xffffffff) {
    param_3 = *(uint *)(*(longlong *)(param_1 + 0xe) + 0x28);
  }
  uVar1 = param_2;
  if ((int)param_2 < (int)param_3) {
    uVar1 = param_2 * 2;
  }
  uVar6 = param_3 * 2;
  if ((int)param_2 < (int)param_3) {
    uVar6 = param_3;
  }
  uVar2 = (param_1[2] - 1) + *(int *)(*(longlong *)(param_1 + 0x28) + 0xa8);
  uVar2 = (int)uVar2 >> 1 | uVar2;
  uVar2 = uVar2 | (int)uVar2 >> 2;
  uVar2 = uVar2 | (int)uVar2 >> 4;
  uVar2 = uVar2 | (int)uVar2 >> 8;
  uVar2 = ((int)uVar2 >> 0x10 | uVar2) + 1;
  if ((int)uVar2 <= (int)uVar1) {
    uVar2 = uVar1;
  }
  uVar3 = (param_1[2] - 1) + *(int *)(*(longlong *)(param_1 + 0x28) + 0xac);
  uVar3 = (int)uVar3 >> 1 | uVar3;
  uVar3 = uVar3 | (int)uVar3 >> 2;
  uVar3 = uVar3 | (int)uVar3 >> 4;
  uVar3 = uVar3 | (int)uVar3 >> 8;
  puVar4 = (undefined8 *)(ulonglong)param_1[3];
  uVar3 = ((int)uVar3 >> 0x10 | uVar3) + 1;
  if ((int)uVar3 <= (int)uVar6) {
    uVar3 = uVar6;
  }
  if ((int)param_1[3] <= (int)uVar2) {
    puVar4 = (undefined8 *)(ulonglong)uVar2;
    if ((int)param_1[5] < (int)uVar2) {
      puVar4 = (undefined8 *)(ulonglong)param_1[5];
    }
  }
  uVar5 = (ulonglong)param_1[4];
  if ((int)param_1[4] <= (int)uVar3) {
    uVar5 = (ulonglong)uVar3;
    if ((int)param_1[6] < (int)uVar3) {
      uVar5 = (ulonglong)param_1[6];
    }
  }
  if (((uint)puVar4 != param_2) || ((uint)uVar5 != param_3)) {
    FUN_14007c230(param_1,puVar4,uVar5,(uint *)(ulonglong)uVar1);
  }
  return;
}


