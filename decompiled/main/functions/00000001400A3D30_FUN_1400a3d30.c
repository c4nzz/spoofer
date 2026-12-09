// FUN_1400a3d30 @ 1400a3d30  size=0x14e

void FUN_1400a3d30(void)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  lVar2 = FUN_14005d330();
  if (lVar2 == 0) {
    plVar3 = (longlong *)0x0;
  }
  else {
    lVar2 = FUN_14005d500();
    plVar3 = *(longlong **)(lVar2 + 0xa8);
  }
  if (*plVar3 != 0) {
    lVar2 = FUN_14005d9c0();
    plVar4 = *(longlong **)(lVar2 + 0x78);
    plVar1 = plVar4 + *(int *)(lVar2 + 0x70);
    if (*(int *)(lVar2 + 0x70) != 0) {
      do {
        if (*(short *)(*plVar4 + 0x5c) == 1) {
          FUN_1400a3a80(*plVar4);
        }
        plVar4 = plVar4 + 1;
      } while (plVar4 != plVar1);
    }
    if ((longlong *)plVar3[9] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar3[9] + 0x10))();
      plVar3[9] = 0;
    }
    if ((longlong *)plVar3[10] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar3[10] + 0x10))();
      plVar3[10] = 0;
    }
    if ((longlong *)plVar3[4] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar3[4] + 0x10))();
      plVar3[4] = 0;
    }
    if ((longlong *)plVar3[3] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar3[3] + 0x10))();
      plVar3[3] = 0;
    }
    if ((longlong *)plVar3[0xc] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar3[0xc] + 0x10))();
      plVar3[0xc] = 0;
    }
    if ((longlong *)plVar3[0xd] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar3[0xd] + 0x10))();
      plVar3[0xd] = 0;
    }
    if ((longlong *)plVar3[0xb] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar3[0xb] + 0x10))();
      plVar3[0xb] = 0;
    }
    if ((longlong *)plVar3[8] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar3[8] + 0x10))();
      plVar3[8] = 0;
    }
    if ((longlong *)plVar3[7] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar3[7] + 0x10))();
      plVar3[7] = 0;
    }
    if ((longlong *)plVar3[6] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar3[6] + 0x10))();
      plVar3[6] = 0;
    }
    if ((longlong *)plVar3[5] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar3[5] + 0x10))();
      plVar3[5] = 0;
    }
  }
  return;
}


