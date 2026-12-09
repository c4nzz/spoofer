// FUN_1400daf00 @ 1400daf00  size=0x26

void FUN_1400daf00(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    thunk_FUN_140007190(*(longlong **)(param_2 + 0x28));
  }
  return;
}


