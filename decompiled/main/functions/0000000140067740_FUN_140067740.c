// FUN_140067740 @ 140067740  size=0xc0

void FUN_140067740(void)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  float *in_RDX;
  undefined1 (*in_R8) [32];
  float *in_R9;
  longlong local_18;
  undefined8 uStack_10;
  
  lVar4 = DAT_14014c000;
  iVar1 = *(int *)(DAT_14014c000 + 0x1fa8);
  if (iVar1 < 1) {
    FUN_14005bb00((undefined1 (*) [32])"Calling PopFont() too many times!",in_RDX,in_R8,in_R9);
    return;
  }
  lVar2 = *(longlong *)(*(longlong *)(DAT_14014c000 + 0x1fb0) + -0x10 + (longlong)iVar1 * 0x10);
  *(undefined4 *)(DAT_14014c000 + 0x11d4) =
       *(undefined4 *)(*(longlong *)(DAT_14014c000 + 0x1fb0) + -8 + (longlong)iVar1 * 0x10);
  *(longlong *)(lVar4 + 0x11c0) = lVar2;
  FUN_14006dd60();
  if (lVar2 != 0) {
    lVar3 = *(longlong *)(lVar2 + 8);
    *(longlong *)(lVar4 + 0x1200) = lVar3;
    *(longlong *)(lVar4 + 0x1208) = lVar2;
    FUN_14007c740(lVar3);
    if (*(longlong *)(lVar4 + 0x14c0) != 0) {
      local_18 = *(longlong *)(lVar3 + 0x28);
      uStack_10 = *(undefined8 *)(lVar3 + 0x30);
      FUN_140086160(*(int **)(*(longlong *)(lVar4 + 0x14c0) + 0x2c8),&local_18);
    }
  }
  *(int *)(lVar4 + 0x1fa8) = *(int *)(lVar4 + 0x1fa8) + -1;
  return;
}


