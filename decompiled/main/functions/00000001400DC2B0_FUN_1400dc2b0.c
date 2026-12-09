// FUN_1400dc2b0 @ 1400dc2b0  size=0x26

void FUN_1400dc2b0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x24) & 1) != 0) {
    *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) & 0xfffffffe;
    FUN_1400033b0(*(longlong **)(param_2 + 0x28));
  }
  return;
}


