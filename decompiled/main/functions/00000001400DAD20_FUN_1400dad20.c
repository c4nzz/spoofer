// FUN_1400dad20 @ 1400dad20  size=0x26

void FUN_1400dad20(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_1400033b0(*(longlong **)(param_2 + 0x28));
  }
  return;
}


