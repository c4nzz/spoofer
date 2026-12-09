// FUN_14007c740 @ 14007c740  size=0x61

void FUN_14007c740(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar3 = *(undefined8 **)(param_1 + 0x98);
  puVar1 = puVar3 + *(int *)(param_1 + 0x90);
  if (*(int *)(param_1 + 0x90) != 0) {
    do {
      puVar2 = (undefined8 *)*puVar3;
      if (puVar2[3] == param_1) {
        *puVar2 = *(undefined8 *)(param_1 + 0x5c);
        puVar2[1] = *(longlong *)(param_1 + 0xa0) + 0xfc;
        puVar2[2] = *(longlong *)(param_1 + 0xa0) + 0x3dc;
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 != puVar1);
  }
  return;
}


