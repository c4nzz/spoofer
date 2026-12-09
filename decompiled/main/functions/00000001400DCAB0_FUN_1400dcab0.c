// FUN_1400dcab0 @ 1400dcab0  size=0x29

void FUN_1400dcab0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x24) & 1) != 0) {
    *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) & 0xfffffffe;
    thunk_FUN_14001e350(*(longlong **)(param_2 + 0xa0));
  }
  return;
}


