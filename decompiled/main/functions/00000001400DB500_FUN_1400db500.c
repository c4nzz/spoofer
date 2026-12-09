// FUN_1400db500 @ 1400db500  size=0x29

void FUN_1400db500(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 0x10) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xffffffef;
    thunk_FUN_140003190((longlong *)(param_2 + 0x940));
  }
  return;
}


