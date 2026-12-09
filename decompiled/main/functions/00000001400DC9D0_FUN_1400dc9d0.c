// FUN_1400dc9d0 @ 1400dc9d0  size=0x26

void FUN_1400dc9d0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_14001e350(*(longlong **)(param_2 + 0x38));
  }
  return;
}


