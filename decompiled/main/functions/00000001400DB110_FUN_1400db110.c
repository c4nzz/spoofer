// FUN_1400db110 @ 1400db110  size=0x29

void FUN_1400db110(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 8) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xfffffff7;
    FUN_14000a440((longlong *)(param_2 + 0xd60));
  }
  return;
}


