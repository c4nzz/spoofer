// FUN_1400dc370 @ 1400dc370  size=0x26

void FUN_1400dc370(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x38) & 1) != 0) {
    *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) & 0xfffffffe;
    FUN_1400033b0(*(longlong **)(param_2 + 0x68));
  }
  return;
}


