// FUN_14001e600 @ 14001e600  size=0x6d

void FUN_14001e600(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)*param_1;
  *(undefined8 *)puVar1[1] = 0;
  puVar1 = (undefined8 *)*puVar1;
  while (puVar1 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)*puVar1;
    FUN_140003190(puVar1 + 2);
    FUN_1400aa6c0();
    puVar1 = puVar2;
  }
  FUN_1400aa6c0();
  return;
}


