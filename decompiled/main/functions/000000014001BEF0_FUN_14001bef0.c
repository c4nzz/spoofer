// FUN_14001bef0 @ 14001bef0  size=0x20f

undefined8 * FUN_14001bef0(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  char cVar3;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  puVar1 = (undefined8 *)FUN_1400aa670(0x30);
  *param_2 = puVar1;
  param_2[2] = 0x20;
  uVar2 = 0;
  param_2[3] = 0x2f;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(undefined1 *)(puVar1 + 4) = 0;
  do {
    cVar3 = (char)uVar2 * '\v';
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    *(byte *)((longlong)puVar1 + uVar2) = cVar3 + 0x54U ^ *(byte *)(uVar2 + param_1);
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    *(byte *)((longlong)puVar1 + uVar2 + 1) = cVar3 + 0x5fU ^ *(byte *)(uVar2 + 1 + param_1);
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    *(byte *)((longlong)puVar1 + uVar2 + 2) = cVar3 + 0x6aU ^ *(byte *)(uVar2 + 2 + param_1);
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    *(byte *)((longlong)puVar1 + uVar2 + 3) = cVar3 + 0x75U ^ *(byte *)(uVar2 + 3 + param_1);
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    *(byte *)((longlong)puVar1 + uVar2 + 4) = cVar3 + 0x80U ^ *(byte *)(uVar2 + 4 + param_1);
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    *(byte *)((longlong)puVar1 + uVar2 + 5) = cVar3 + 0x8bU ^ *(byte *)(uVar2 + 5 + param_1);
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    *(byte *)((longlong)puVar1 + uVar2 + 6) = cVar3 + 0x96U ^ *(byte *)(uVar2 + 6 + param_1);
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    *(byte *)((longlong)puVar1 + uVar2 + 7) = cVar3 + 0xa1U ^ *(byte *)(uVar2 + 7 + param_1);
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    *(byte *)((longlong)puVar1 + uVar2 + 8) = cVar3 + 0xacU ^ *(byte *)(uVar2 + 8 + param_1);
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    *(byte *)((longlong)puVar1 + uVar2 + 9) = cVar3 + 0xb7U ^ *(byte *)(uVar2 + 9 + param_1);
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    *(byte *)((longlong)puVar1 + uVar2 + 10) = cVar3 - 0x3eU ^ *(byte *)(uVar2 + 10 + param_1);
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    *(byte *)((longlong)puVar1 + uVar2 + 0xb) = cVar3 - 0x33U ^ *(byte *)(uVar2 + 0xb + param_1);
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    *(byte *)((longlong)puVar1 + uVar2 + 0xc) = cVar3 - 0x28U ^ *(byte *)(uVar2 + 0xc + param_1);
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    *(byte *)((longlong)puVar1 + uVar2 + 0xd) = cVar3 - 0x1dU ^ *(byte *)(uVar2 + 0xd + param_1);
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    *(byte *)((longlong)puVar1 + uVar2 + 0xe) = cVar3 - 0x12U ^ *(byte *)(uVar2 + 0xe + param_1);
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    *(byte *)((longlong)puVar1 + uVar2 + 0xf) = cVar3 - 7U ^ *(byte *)(uVar2 + 0xf + param_1);
    uVar2 = uVar2 + 0x10;
  } while (uVar2 < 0x20);
  return param_2;
}


