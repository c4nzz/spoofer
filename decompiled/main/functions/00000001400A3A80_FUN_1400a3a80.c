// FUN_1400a3a80 @ 1400a3a80  size=0x67

void FUN_1400a3a80(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)(*(longlong *)puVar1[1] + 0x10))();
    (**(code **)(*(longlong *)*puVar1 + 0x10))();
    FUN_1400611d0((longlong)puVar1);
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 8) = 0;
  }
  *(undefined4 *)(param_1 + 4) = 1;
  if ((*(char *)(param_1 + 0x5f) == '\0') && (*(longlong *)(param_1 + 0x30) != 0)) {
    *(undefined4 *)(param_1 + 4) = 2;
  }
  return;
}


