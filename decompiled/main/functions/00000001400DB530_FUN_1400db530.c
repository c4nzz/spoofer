// FUN_1400db530 @ 1400db530  size=0x29

void FUN_1400db530(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 0x40) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xffffffbf;
    thunk_FUN_140003190((longlong *)(param_2 + 0x968));
  }
  return;
}


