// FUN_14008fc30 @ 14008fc30  size=0x3d

void FUN_14008fc30(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x18) != 0) {
    *(undefined8 *)(param_1 + 0x10) = 0;
    FUN_1400611d0(*(longlong *)(param_1 + 0x18));
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  FUN_140077930((int *)(param_1 + 0x50));
  *(undefined4 *)(param_1 + 8) = 0xbf800000;
  return;
}


