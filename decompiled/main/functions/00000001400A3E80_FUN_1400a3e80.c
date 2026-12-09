// FUN_1400a3e80 @ 1400a3e80  size=0x33

void FUN_1400a3e80(void)

{
  longlong lVar1;
  
  lVar1 = FUN_14005d330();
  if (lVar1 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = FUN_14005d500();
    lVar1 = *(longlong *)(lVar1 + 0xa8);
  }
  if (*(longlong *)(lVar1 + 0x28) == 0) {
    FUN_1400a3760();
    return;
  }
  return;
}


