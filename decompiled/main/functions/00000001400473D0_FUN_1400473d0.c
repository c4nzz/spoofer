// FUN_1400473d0 @ 1400473d0  size=0x5f

void FUN_1400473d0(longlong *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *(undefined8 *)puVar1[1] = 0;
  puVar1 = (undefined8 *)*puVar1;
  while (puVar1 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)*puVar1;
    FUN_1400aa6c0();
  }
  FUN_1400aa6c0();
  return;
}


