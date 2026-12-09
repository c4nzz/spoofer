// FUN_14001c1a0 @ 14001c1a0  size=0x95

undefined8 * FUN_14001c1a0(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  puVar1 = (undefined8 *)FUN_1400aa670(0x30);
  *param_2 = puVar1;
  param_2[2] = 0x2b;
  param_2[3] = 0x2f;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(undefined8 *)((longlong)puVar1 + 0x1b) = 0;
  *(undefined8 *)((longlong)puVar1 + 0x23) = 0;
  *(undefined1 *)((longlong)puVar1 + 0x2b) = 0;
  uVar2 = 0;
  do {
    if ((ulonglong)param_2[3] < 0x10) {
      puVar1 = param_2;
    }
    else {
      puVar1 = (undefined8 *)*param_2;
    }
    *(byte *)((longlong)puVar1 + uVar2) = (char)uVar2 * '\v' + 0x56U ^ *(byte *)(uVar2 + param_1);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x2b);
  return param_2;
}


