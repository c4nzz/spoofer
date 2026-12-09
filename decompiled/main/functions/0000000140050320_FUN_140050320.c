// FUN_140050320 @ 140050320  size=0x49f

undefined8 * FUN_140050320(longlong param_1,undefined8 *param_2)

{
  short sVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  puVar2 = (undefined8 *)FUN_1400aa670(0x60);
  *param_2 = puVar2;
  uVar3 = 0;
  param_2[2] = 0x2a;
  param_2[3] = 0x2f;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  *(undefined4 *)(puVar2 + 10) = 0;
  *(undefined2 *)((longlong)puVar2 + 0x54) = 0;
  do {
    sVar1 = (short)uVar3 * 0x35;
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2) =
         (short)(uVar3 >> 1) * 0x13 + sVar1 + 0x6747U ^ *(ushort *)(param_1 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 2) =
         (short)(uVar3 + 1 >> 1) * 0x13 + sVar1 + 0x677cU ^ *(ushort *)(param_1 + 2 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 4) =
         (short)(uVar3 + 2 >> 1) * 0x13 + sVar1 + 0x67b1U ^ *(ushort *)(param_1 + 4 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 6) =
         (short)(uVar3 + 3 >> 1) * 0x13 + sVar1 + 0x67e6U ^ *(ushort *)(param_1 + 6 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 8) =
         (short)(uVar3 + 4 >> 1) * 0x13 + sVar1 + 0x681bU ^ *(ushort *)(param_1 + 8 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 10) =
         (short)(uVar3 + 5 >> 1) * 0x13 + sVar1 + 0x6850U ^ *(ushort *)(param_1 + 10 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0xc) =
         (short)(uVar3 + 6 >> 1) * 0x13 + sVar1 + 0x6885U ^ *(ushort *)(param_1 + 0xc + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0xe) =
         (short)(uVar3 + 7 >> 1) * 0x13 + sVar1 + 0x68baU ^ *(ushort *)(param_1 + 0xe + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x10) =
         (short)(uVar3 + 8 >> 1) * 0x13 + sVar1 + 0x68efU ^ *(ushort *)(param_1 + 0x10 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x12) =
         (short)(uVar3 + 9 >> 1) * 0x13 + sVar1 + 0x6924U ^ *(ushort *)(param_1 + 0x12 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x14) =
         (short)(uVar3 + 10 >> 1) * 0x13 + sVar1 + 0x6959U ^ *(ushort *)(param_1 + 0x14 + uVar3 * 2)
    ;
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x16) =
         (short)(uVar3 + 0xb >> 1) * 0x13 + sVar1 + 0x698eU ^
         *(ushort *)(param_1 + 0x16 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x18) =
         (short)(uVar3 + 0xc >> 1) * 0x13 + sVar1 + 0x69c3U ^
         *(ushort *)(param_1 + 0x18 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x1a) =
         (short)(uVar3 + 0xd >> 1) * 0x13 + sVar1 + 0x69f8U ^
         *(ushort *)(param_1 + 0x1a + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x1c) =
         (short)(uVar3 + 0xe >> 1) * 0x13 + sVar1 + 0x6a2dU ^
         *(ushort *)(param_1 + 0x1c + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x1e) =
         (short)(uVar3 + 0xf >> 1) * 0x13 + sVar1 + 0x6a62U ^
         *(ushort *)(param_1 + 0x1e + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x20) =
         (short)(uVar3 + 0x10 >> 1) * 0x13 + sVar1 + 0x6a97U ^
         *(ushort *)(param_1 + 0x20 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x22) =
         (short)(uVar3 + 0x11 >> 1) * 0x13 + sVar1 + 0x6accU ^
         *(ushort *)(param_1 + 0x22 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x24) =
         (short)(uVar3 + 0x12 >> 1) * 0x13 + sVar1 + 0x6b01U ^
         *(ushort *)(param_1 + 0x24 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x26) =
         (short)(uVar3 + 0x13 >> 1) * 0x13 + sVar1 + 0x6b36U ^
         *(ushort *)(param_1 + 0x26 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x28) =
         (short)(uVar3 + 0x14 >> 1) * 0x13 + sVar1 + 0x6b6bU ^
         *(ushort *)(param_1 + 0x28 + uVar3 * 2);
    uVar3 = uVar3 + 0x15;
  } while (uVar3 < 0x2a);
  return param_2;
}


