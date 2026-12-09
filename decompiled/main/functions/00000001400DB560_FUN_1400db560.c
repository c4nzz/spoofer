// FUN_1400db560 @ 1400db560  size=0x2e

void FUN_1400db560(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 0x100) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfffffeff;
    thunk_FUN_140003190((longlong *)(param_2 + 0x990));
  }
  return;
}


