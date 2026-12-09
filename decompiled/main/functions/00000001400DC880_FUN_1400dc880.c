// FUN_1400dc880 @ 1400dc880  size=0x33

void FUN_1400dc880(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0xa8) & 1) != 0) {
    *(uint *)(param_2 + 0xa8) = *(uint *)(param_2 + 0xa8) & 0xfffffffe;
    FUN_14001e5b0((undefined8 *)(*(longlong *)(param_2 + 0x90) + 0x10));
  }
  return;
}


