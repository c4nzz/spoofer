// FUN_1400980d0 @ 1400980d0  size=0xb0

void FUN_1400980d0(int param_1)

{
  longlong lVar1;
  
  lVar1 = DAT_14014c000;
  if ((((param_1 == 0) || (*(int *)(DAT_14014c000 + 0x24ec) != param_1)) ||
      (*(int *)(DAT_14014c000 + 0x1540) != param_1)) || (*(char *)(DAT_14014c000 + 0x254b) == '\0'))
  {
    return;
  }
  *(int *)(DAT_14014c000 + 0x2570) = *(int *)(DAT_14014c000 + 0x24ec);
  *(undefined1 *)(lVar1 + 0x254b) = 0;
  *(int *)(lVar1 + 0x2574) = *(int *)(lVar1 + 4) + 1;
  if ((*(uint *)(lVar1 + 0x24e8) & 0x200) == 0) {
    FUN_140072bc0((int *)(lVar1 + 0x2578),*(int *)(lVar1 + 0x24f0) + 1);
    FUN_1400d9b40(*(undefined8 **)(lVar1 + 0x2580),*(undefined8 **)(lVar1 + 0x2508),
                  (longlong)(*(int *)(lVar1 + 0x24f0) + 1));
    return;
  }
  FUN_140072bc0((int *)(lVar1 + 0x2578),0);
  return;
}


