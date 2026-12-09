// FUN_1400dc630 @ 1400dc630  size=0x29

void FUN_1400dc630(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x4c) & 2) != 0) {
    *(uint *)(param_2 + 0x4c) = *(uint *)(param_2 + 0x4c) & 0xfffffffd;
    FUN_140003200((longlong *)(param_2 + 0xe0));
  }
  return;
}


