// FUN_14004eb70 @ 14004eb70  size=0x36f

undefined8 * FUN_14004eb70(longlong param_1,undefined8 *param_2)

{
  short sVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  puVar2 = (undefined8 *)FUN_1400aa670(0x40);
  *param_2 = puVar2;
  uVar3 = 0;
  param_2[2] = 0x1e;
  param_2[3] = 0x1f;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  *(undefined4 *)(puVar2 + 7) = 0;
  *(undefined2 *)((longlong)puVar2 + 0x3c) = 0;
  do {
    sVar1 = (short)uVar3 * 0x35;
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2) =
         (short)(uVar3 >> 1) * 0x13 + sVar1 + 0x6483U ^ *(ushort *)(param_1 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 2) =
         (short)(uVar3 + 1 >> 1) * 0x13 + sVar1 + 0x64b8U ^ *(ushort *)(param_1 + 2 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 4) =
         (short)(uVar3 + 2 >> 1) * 0x13 + sVar1 + 0x64edU ^ *(ushort *)(param_1 + 4 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 6) =
         (short)(uVar3 + 3 >> 1) * 0x13 + sVar1 + 0x6522U ^ *(ushort *)(param_1 + 6 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 8) =
         (short)(uVar3 + 4 >> 1) * 0x13 + sVar1 + 0x6557U ^ *(ushort *)(param_1 + 8 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 10) =
         (short)(uVar3 + 5 >> 1) * 0x13 + sVar1 + 0x658cU ^ *(ushort *)(param_1 + 10 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0xc) =
         (short)(uVar3 + 6 >> 1) * 0x13 + sVar1 + 0x65c1U ^ *(ushort *)(param_1 + 0xc + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0xe) =
         (short)(uVar3 + 7 >> 1) * 0x13 + sVar1 + 0x65f6U ^ *(ushort *)(param_1 + 0xe + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x10) =
         (short)(uVar3 + 8 >> 1) * 0x13 + sVar1 + 0x662bU ^ *(ushort *)(param_1 + 0x10 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x12) =
         (short)(uVar3 + 9 >> 1) * 0x13 + sVar1 + 0x6660U ^ *(ushort *)(param_1 + 0x12 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x14) =
         (short)(uVar3 + 10 >> 1) * 0x13 + sVar1 + 0x6695U ^ *(ushort *)(param_1 + 0x14 + uVar3 * 2)
    ;
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x16) =
         (short)(uVar3 + 0xb >> 1) * 0x13 + sVar1 + 0x66caU ^
         *(ushort *)(param_1 + 0x16 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x18) =
         (short)(uVar3 + 0xc >> 1) * 0x13 + sVar1 + 0x66ffU ^
         *(ushort *)(param_1 + 0x18 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x1a) =
         (short)(uVar3 + 0xd >> 1) * 0x13 + sVar1 + 0x6734U ^
         *(ushort *)(param_1 + 0x1a + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x1c) =
         (short)(uVar3 + 0xe >> 1) * 0x13 + sVar1 + 0x6769U ^
         *(ushort *)(param_1 + 0x1c + uVar3 * 2);
    uVar3 = uVar3 + 0xf;
  } while (uVar3 < 0x1e);
  return param_2;
}


