// FUN_140071720 @ 140071720  size=0x63

void FUN_140071720(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  
  plVar3 = *(longlong **)(param_1 + 0x1468);
  plVar1 = plVar3 + *(int *)(param_1 + 0x1460);
  if (*(int *)(param_1 + 0x1460) != 0) {
    do {
      lVar2 = *plVar3;
      plVar3 = plVar3 + 1;
      *(undefined4 *)(lVar2 + 0x2c4) = 0xffffffff;
    } while (plVar3 != plVar1);
  }
  if (*(longlong *)(param_1 + 0x2798) != 0) {
    *(undefined8 *)(param_1 + 0x2790) = 0;
    FUN_1400611d0(*(longlong *)(param_1 + 0x2798));
    *(undefined8 *)(param_1 + 0x2798) = 0;
  }
  return;
}


