// FUN_14007afb0 @ 14007afb0  size=0x128

void FUN_14007afb0(longlong param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  uint *puVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  
  puVar5 = *(undefined8 **)(param_1 + 0x48);
  puVar1 = puVar5 + *(int *)(param_1 + 0x40);
  if (*(int *)(param_1 + 0x40) != 0) {
    do {
      puVar3 = (uint *)*puVar5;
      uVar2 = puVar3[1];
      if (uVar2 == 2) {
        if ((DAT_14014c000 != 0) && ((*(uint *)(DAT_14014c000 + 0x28bc) & 0x100) != 0)) {
          FUN_14005a440(0x140102060,(ulonglong)*puVar3,(ulonglong)puVar3[9],(ulonglong)puVar3[10]);
        }
      }
      else if (uVar2 == 4) {
        if ((DAT_14014c000 != 0) && ((*(uint *)(DAT_14014c000 + 0x28bc) & 0x100) != 0)) {
          FUN_140024a10(*(undefined8 *)(puVar3 + 6));
          FUN_14005a440(0x140102090,(ulonglong)*puVar3,(ulonglong)puVar3[9],(ulonglong)puVar3[10]);
        }
      }
      else if (((uVar2 == 3) && (DAT_14014c000 != 0)) &&
              ((*(uint *)(DAT_14014c000 + 0x28bc) & 0x100) != 0)) {
        uVar4 = FUN_140024a10(*(undefined8 *)(puVar3 + 6));
        FUN_14005a440(0x1401020e0,(ulonglong)*puVar3,(ulonglong)puVar3[0x12],uVar4);
      }
      puVar5 = puVar5 + 1;
    } while (puVar5 != puVar1);
  }
  return;
}


