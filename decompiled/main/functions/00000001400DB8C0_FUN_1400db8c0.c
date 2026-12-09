// FUN_1400db8c0 @ 1400db8c0  size=0x26

void FUN_1400db8c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    thunk_FUN_1400070c0(*(longlong **)(param_2 + 0x38));
  }
  return;
}


