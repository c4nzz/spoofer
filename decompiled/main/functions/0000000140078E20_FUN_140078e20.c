// FUN_140078e20 @ 140078e20  size=0x8f

void FUN_140078e20(longlong param_1,int param_2,undefined8 param_3,ulonglong param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  
  lVar1 = *(longlong *)(param_1 + 0xa0);
  uVar4 = 0;
  if (0 < *(int *)(lVar1 + 0xc0)) {
    do {
      uVar2 = uVar4 & 0x1f;
      uVar3 = uVar4;
      if ((int)uVar4 < 0) {
        uVar3 = uVar4 + 0x1f;
        uVar2 = uVar2 - 0x20;
      }
      puVar5 = (undefined8 *)
               ((longlong)(int)uVar2 * 0x68 +
               *(longlong *)(*(longlong *)(lVar1 + 0xd0) + (longlong)((int)uVar3 >> 5) * 8));
      if (((*(int *)(puVar5 + 10) + param_2 <= *(int *)(*(longlong *)(param_1 + 0xa0) + 0xa4)) &&
          ((*(uint *)((longlong)puVar5 + 0x4c) & 0x4000000) == 0)) &&
         ((*(byte *)((undefined8 *)puVar5[0xb] + 2) & 8) == 0)) {
        FUN_1400785c0(param_1,(undefined8 *)puVar5[0xb],puVar5,param_4);
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < *(int *)(lVar1 + 0xc0));
  }
  return;
}


