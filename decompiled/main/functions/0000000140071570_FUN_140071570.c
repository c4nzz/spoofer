// FUN_140071570 @ 140071570  size=0x7c

void FUN_140071570(longlong param_1)

{
  uint *puVar1;
  longlong lVar2;
  uint *puVar3;
  
  puVar1 = (uint *)0x0;
  if (*(longlong *)(param_1 + 0x2798) != 0) {
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x2798) + 4);
  }
  while (puVar1 != (uint *)0x0) {
    if ((*(byte *)((longlong)puVar1 + 0xe) & 4) != 0) {
      lVar2 = FUN_14005cbe0(*puVar1);
      if (lVar2 != 0) {
        FUN_140054860(lVar2,(longlong)puVar1);
      }
      *(byte *)((longlong)puVar1 + 0xe) = *(byte *)((longlong)puVar1 + 0xe) & 0xfb;
    }
    puVar3 = (uint *)((longlong)(int)puVar1[-1] + (longlong)puVar1);
    puVar1 = (uint *)0x0;
    if (puVar3 != (uint *)(*(longlong *)(param_1 + 0x2798) + 4 +
                          (longlong)*(int *)(param_1 + 0x2790))) {
      puVar1 = puVar3;
    }
  }
  return;
}


