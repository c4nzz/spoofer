// FUN_14004eee0 @ 14004eee0  size=0x40c

undefined8 * FUN_14004eee0(longlong param_1,undefined8 *param_2)

{
  short sVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  puVar2 = (undefined8 *)FUN_1400aa670(0x50);
  *param_2 = puVar2;
  uVar3 = 0;
  param_2[2] = 0x22;
  param_2[3] = 0x27;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  *(undefined4 *)(puVar2 + 8) = 0;
  *(undefined2 *)((longlong)puVar2 + 0x44) = 0;
  do {
    sVar1 = (short)uVar3 * 0x35;
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2) =
         (short)(uVar3 >> 1) * 0x13 + sVar1 + 0x40e6U ^ *(ushort *)(param_1 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 2) =
         (short)(uVar3 + 1 >> 1) * 0x13 + sVar1 + 0x411bU ^ *(ushort *)(param_1 + 2 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 4) =
         (short)(uVar3 + 2 >> 1) * 0x13 + sVar1 + 0x4150U ^ *(ushort *)(param_1 + 4 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 6) =
         (short)(uVar3 + 3 >> 1) * 0x13 + sVar1 + 0x4185U ^ *(ushort *)(param_1 + 6 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 8) =
         (short)(uVar3 + 4 >> 1) * 0x13 + sVar1 + 0x41baU ^ *(ushort *)(param_1 + 8 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 10) =
         (short)(uVar3 + 5 >> 1) * 0x13 + sVar1 + 0x41efU ^ *(ushort *)(param_1 + 10 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0xc) =
         (short)(uVar3 + 6 >> 1) * 0x13 + sVar1 + 0x4224U ^ *(ushort *)(param_1 + 0xc + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0xe) =
         (short)(uVar3 + 7 >> 1) * 0x13 + sVar1 + 0x4259U ^ *(ushort *)(param_1 + 0xe + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x10) =
         (short)(uVar3 + 8 >> 1) * 0x13 + sVar1 + 0x428eU ^ *(ushort *)(param_1 + 0x10 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x12) =
         (short)(uVar3 + 9 >> 1) * 0x13 + sVar1 + 0x42c3U ^ *(ushort *)(param_1 + 0x12 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x14) =
         (short)(uVar3 + 10 >> 1) * 0x13 + sVar1 + 0x42f8U ^ *(ushort *)(param_1 + 0x14 + uVar3 * 2)
    ;
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x16) =
         (short)(uVar3 + 0xb >> 1) * 0x13 + sVar1 + 0x432dU ^
         *(ushort *)(param_1 + 0x16 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x18) =
         (short)(uVar3 + 0xc >> 1) * 0x13 + sVar1 + 0x4362U ^
         *(ushort *)(param_1 + 0x18 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x1a) =
         (short)(uVar3 + 0xd >> 1) * 0x13 + sVar1 + 0x4397U ^
         *(ushort *)(param_1 + 0x1a + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x1c) =
         (short)(uVar3 + 0xe >> 1) * 0x13 + sVar1 + 0x43ccU ^
         *(ushort *)(param_1 + 0x1c + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x1e) =
         (short)(uVar3 + 0xf >> 1) * 0x13 + sVar1 + 0x4401U ^
         *(ushort *)(param_1 + 0x1e + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x20) =
         (short)(uVar3 + 0x10 >> 1) * 0x13 + sVar1 + 0x4436U ^
         *(ushort *)(param_1 + 0x20 + uVar3 * 2);
    uVar3 = uVar3 + 0x11;
  } while (uVar3 < 0x22);
  return param_2;
}


