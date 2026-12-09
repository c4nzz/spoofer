// FUN_14004f2f0 @ 14004f2f0  size=0x3cf

undefined8 * FUN_14004f2f0(longlong param_1,undefined8 *param_2)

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
         (short)(uVar3 >> 1) * 0x13 + sVar1 + 0x6326U ^ *(ushort *)(param_1 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 2) =
         (short)(uVar3 + 1 >> 1) * 0x13 + sVar1 + 0x635bU ^ *(ushort *)(param_1 + 2 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 4) =
         (short)(uVar3 + 2 >> 1) * 0x13 + sVar1 + 0x6390U ^ *(ushort *)(param_1 + 4 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 6) =
         (short)(uVar3 + 3 >> 1) * 0x13 + sVar1 + 0x63c5U ^ *(ushort *)(param_1 + 6 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 8) =
         (short)(uVar3 + 4 >> 1) * 0x13 + sVar1 + 0x63faU ^ *(ushort *)(param_1 + 8 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 10) =
         (short)(uVar3 + 5 >> 1) * 0x13 + sVar1 + 0x642fU ^ *(ushort *)(param_1 + 10 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0xc) =
         (short)(uVar3 + 6 >> 1) * 0x13 + sVar1 + 0x6464U ^ *(ushort *)(param_1 + 0xc + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0xe) =
         (short)(uVar3 + 7 >> 1) * 0x13 + sVar1 + 0x6499U ^ *(ushort *)(param_1 + 0xe + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x10) =
         (short)(uVar3 + 8 >> 1) * 0x13 + sVar1 + 0x64ceU ^ *(ushort *)(param_1 + 0x10 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x12) =
         (short)(uVar3 + 9 >> 1) * 0x13 + sVar1 + 0x6503U ^ *(ushort *)(param_1 + 0x12 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x14) =
         (short)(uVar3 + 10 >> 1) * 0x13 + sVar1 + 0x6538U ^ *(ushort *)(param_1 + 0x14 + uVar3 * 2)
    ;
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x16) =
         (short)(uVar3 + 0xb >> 1) * 0x13 + sVar1 + 0x656dU ^
         *(ushort *)(param_1 + 0x16 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x18) =
         (short)(uVar3 + 0xc >> 1) * 0x13 + sVar1 + 0x65a2U ^
         *(ushort *)(param_1 + 0x18 + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x1a) =
         (short)(uVar3 + 0xd >> 1) * 0x13 + sVar1 + 0x65d7U ^
         *(ushort *)(param_1 + 0x1a + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x1c) =
         (short)(uVar3 + 0xe >> 1) * 0x13 + sVar1 + 0x660cU ^
         *(ushort *)(param_1 + 0x1c + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x1e) =
         (short)(uVar3 + 0xf >> 1) * 0x13 + sVar1 + 0x6641U ^
         *(ushort *)(param_1 + 0x1e + uVar3 * 2);
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    *(ushort *)((longlong)puVar2 + uVar3 * 2 + 0x20) =
         (short)(uVar3 + 0x10 >> 1) * 0x13 + sVar1 + 0x6676U ^
         *(ushort *)(param_1 + 0x20 + uVar3 * 2);
    uVar3 = uVar3 + 0x11;
  } while (uVar3 < 0x22);
  return param_2;
}


