// FUN_1400a4b90 @ 1400a4b90  size=0xa3

void FUN_1400a4b90(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  
  lVar1 = FUN_14005d330();
  if (lVar1 == 0) {
    plVar3 = (longlong *)0x0;
  }
  else {
    lVar1 = FUN_14005d500();
    plVar3 = *(longlong **)(lVar1 + 0xa8);
  }
  lVar1 = FUN_14005d500();
  lVar2 = FUN_14005d9c0();
  FUN_1400a3d30();
  if ((longlong *)plVar3[2] != (longlong *)0x0) {
    (**(code **)(*(longlong *)plVar3[2] + 0x10))();
  }
  if ((longlong *)*plVar3 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*plVar3 + 0x10))();
  }
  if ((longlong *)plVar3[1] != (longlong *)0x0) {
    (**(code **)(*(longlong *)plVar3[1] + 0x10))();
  }
  *(uint *)(lVar1 + 4) = *(uint *)(lVar1 + 4) & 0xffffffe7;
  *(undefined8 *)(lVar1 + 0x98) = 0;
  *(undefined8 *)(lVar1 + 0xa8) = 0;
  FUN_140059190(lVar2);
  FUN_1400611d0((longlong)plVar3);
  return;
}


