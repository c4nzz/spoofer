// FUN_140024e20 @ 140024e20  size=0x20f

undefined8 * FUN_140024e20(longlong param_1,undefined8 *param_2)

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
    cVar3 = (char)uVar2 * '\a';
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    *(byte *)((longlong)puVar1 + uVar2) = cVar3 + 0x3dU ^ *(byte *)(uVar2 + param_1);
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    *(byte *)((longlong)puVar1 + uVar2 + 1) = cVar3 + 0x44U ^ *(byte *)(uVar2 + 1 + param_1);
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    *(byte *)((longlong)puVar1 + uVar2 + 2) = cVar3 + 0x4bU ^ *(byte *)(uVar2 + 2 + param_1);
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    *(byte *)((longlong)puVar1 + uVar2 + 3) = cVar3 + 0x52U ^ *(byte *)(uVar2 + 3 + param_1);
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    *(byte *)((longlong)puVar1 + uVar2 + 4) = cVar3 + 0x59U ^ *(byte *)(uVar2 + 4 + param_1);
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    *(byte *)((longlong)puVar1 + uVar2 + 5) = cVar3 + 0x60U ^ *(byte *)(uVar2 + 5 + param_1);
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    *(byte *)((longlong)puVar1 + uVar2 + 6) = cVar3 + 0x67U ^ *(byte *)(uVar2 + 6 + param_1);
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    *(byte *)((longlong)puVar1 + uVar2 + 7) = cVar3 + 0x6eU ^ *(byte *)(uVar2 + 7 + param_1);
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    *(byte *)((longlong)puVar1 + uVar2 + 8) = cVar3 + 0x75U ^ *(byte *)(uVar2 + 8 + param_1);
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    *(byte *)((longlong)puVar1 + uVar2 + 9) = cVar3 + 0x7cU ^ *(byte *)(uVar2 + 9 + param_1);
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    *(byte *)((longlong)puVar1 + uVar2 + 10) = cVar3 + 0x83U ^ *(byte *)(uVar2 + 10 + param_1);
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    *(byte *)((longlong)puVar1 + uVar2 + 0xb) = cVar3 + 0x8aU ^ *(byte *)(uVar2 + 0xb + param_1);
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    *(byte *)((longlong)puVar1 + uVar2 + 0xc) = cVar3 + 0x91U ^ *(byte *)(uVar2 + 0xc + param_1);
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    *(byte *)((longlong)puVar1 + uVar2 + 0xd) = cVar3 + 0x98U ^ *(byte *)(uVar2 + 0xd + param_1);
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    *(byte *)((longlong)puVar1 + uVar2 + 0xe) = cVar3 + 0x9fU ^ *(byte *)(uVar2 + 0xe + param_1);
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    *(byte *)((longlong)puVar1 + uVar2 + 0xf) = cVar3 + 0xa6U ^ *(byte *)(uVar2 + 0xf + param_1);
    uVar2 = uVar2 + 0x10;
  } while (uVar2 < 0x20);
  return param_2;
}


