// FUN_14005bab0 @ 14005bab0  size=0x4d

void FUN_14005bab0(void)

{
  longlong lVar1;
  float *in_RDX;
  undefined1 (*in_R8) [32];
  float *in_R9;
  
  lVar1 = *(longlong *)(DAT_14014c000 + 0x14c0);
  *(undefined1 *)(lVar1 + 0x159) = 0;
  if (((*(float *)(lVar1 + 0x130) < *(float *)(lVar1 + 0x118)) ||
      (*(float *)(lVar1 + 0x134) < *(float *)(lVar1 + 0x11c))) && (*(char *)(lVar1 + 0xd1) == '\0'))
  {
    FUN_14005bb00((undefined1 (*) [32])
                  "Code uses SetCursorPos()/SetCursorScreenPos() to extend window/parent boundaries.\nPlease submit an item e.g. Dummy() afterwards in order to grow window/parent boundaries."
                  ,in_RDX,in_R8,in_R9);
    return;
  }
  return;
}


