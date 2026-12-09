// FUN_140064480 @ 140064480  size=0x32

void FUN_140064480(void)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(DAT_14014c000 + 0x14c0);
  if ((*(longlong *)(DAT_14014c000 + 9000) == 0) && (*(longlong *)(lVar1 + 0x1c8) == 0)) {
    *(undefined1 *)(lVar1 + 0x178) = 1;
    return;
  }
  *(undefined1 *)(lVar1 + 0x178) = 0;
  return;
}


