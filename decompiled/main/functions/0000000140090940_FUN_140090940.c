// FUN_140090940 @ 140090940  size=0x70

void FUN_140090940(uint param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4)

{
  uint *puVar1;
  uint uVar2;
  ulonglong uVar3;
  
  puVar1 = *(uint **)(DAT_14014c000 + 9000);
  if ((param_1 == 0xffffffff) && (puVar1[0x1d] != 0xffffffff)) {
    param_1 = puVar1[0x1d];
  }
  uVar2 = 0xffffffff;
  if (param_1 != puVar1[0x1b]) {
    uVar2 = param_1;
  }
  if ((puVar1[1] & 7) == 0) {
    return;
  }
  *(short *)((longlong)puVar1 + 0x222) = (short)uVar2;
  *(short *)((longlong)puVar1 + 0x7a) = (short)puVar1[0x1e];
  *(undefined1 *)(puVar1 + 0x8f) = 1;
  uVar3 = (ulonglong)*puVar1;
  uVar2 = FUN_14005e740((byte *)"##ContextMenu",0,*puVar1);
  FUN_140066e90(uVar2,0,uVar3,param_4);
  return;
}


