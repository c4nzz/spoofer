// FUN_14007df50 @ 14007df50  size=0x3c

void FUN_14007df50(undefined8 param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0x90) == 0) {
    *(undefined8 *)(param_2 + 0x90) = 0;
    return;
  }
  FUN_1400611d0(*(longlong *)(param_2 + 0x90));
  *(undefined8 *)(param_2 + 0x90) = 0;
  return;
}


