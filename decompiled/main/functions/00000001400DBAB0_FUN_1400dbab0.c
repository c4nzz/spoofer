// FUN_1400dbab0 @ 1400dbab0  size=0x30

void FUN_1400dbab0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_14001e5b0((undefined8 *)(*(longlong *)(param_2 + 0xa0) + 0xb0));
  }
  return;
}


