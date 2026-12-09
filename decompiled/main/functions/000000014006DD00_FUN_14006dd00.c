// FUN_14006dd00 @ 14006dd00  size=0x5b

void FUN_14006dd00(float param_1)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  
  lVar2 = DAT_14014c000;
  *(undefined1 *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0xce) = 1;
  lVar1 = *(longlong *)(lVar2 + 0x14c0);
  if (param_1 == 0.0) {
    param_1 = *(float *)(lVar2 + 0xcf4);
  }
  fVar3 = *(float *)(lVar1 + 0x15c) - param_1;
  *(float *)(lVar1 + 0x15c) = fVar3;
  *(float *)(lVar1 + 0x118) = fVar3 + *(float *)(lVar1 + 0x28) + *(float *)(lVar1 + 0x160);
  return;
}


