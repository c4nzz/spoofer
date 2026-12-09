// FUN_140067800 @ 140067800  size=0x2e

void FUN_140067800(void)

{
  int iVar1;
  float *in_RDX;
  undefined1 (*in_R8) [32];
  float *in_R9;
  
  iVar1 = *(int *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0x108);
  if (iVar1 < 2) {
    FUN_14005bb00((undefined1 (*) [32])"Calling PopID() too many times!",in_RDX,in_R8,in_R9);
    return;
  }
  *(int *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0x108) = iVar1 + -1;
  return;
}


