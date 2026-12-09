// FUN_14004e6a0 @ 14004e6a0  size=0x159

ushort * FUN_14004e6a0(ushort *param_1,ushort *param_2)

{
  undefined8 *puVar1;
  ushort *puVar2;
  
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  puVar1 = (undefined8 *)FUN_1400aa670(0x20);
  *(undefined8 **)param_2 = puVar1;
  param_2[8] = 9;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0xf;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  *puVar1 = 0;
  *(undefined4 *)(puVar1 + 1) = 0;
  *(undefined8 *)((longlong)puVar1 + 0xc) = 0;
  puVar2 = param_2;
  if (7 < *(ulonglong *)(param_2 + 0xc)) {
    puVar2 = *(ushort **)param_2;
  }
  *puVar2 = *param_1 ^ 0x44ea;
  puVar2 = param_2;
  if (7 < *(ulonglong *)(param_2 + 0xc)) {
    puVar2 = *(ushort **)param_2;
  }
  puVar2[1] = param_1[1] ^ 0x451f;
  puVar2 = param_2;
  if (7 < *(ulonglong *)(param_2 + 0xc)) {
    puVar2 = *(ushort **)param_2;
  }
  puVar2[2] = param_1[2] ^ 0x4567;
  puVar2 = param_2;
  if (7 < *(ulonglong *)(param_2 + 0xc)) {
    puVar2 = *(ushort **)param_2;
  }
  puVar2[3] = param_1[3] ^ 0x459c;
  puVar2 = param_2;
  if (7 < *(ulonglong *)(param_2 + 0xc)) {
    puVar2 = *(ushort **)param_2;
  }
  puVar2[4] = param_1[4] ^ 0x45e4;
  puVar2 = param_2;
  if (7 < *(ulonglong *)(param_2 + 0xc)) {
    puVar2 = *(ushort **)param_2;
  }
  puVar2[5] = param_1[5] ^ 0x4619;
  puVar2 = param_2;
  if (7 < *(ulonglong *)(param_2 + 0xc)) {
    puVar2 = *(ushort **)param_2;
  }
  puVar2[6] = param_1[6] ^ 0x4661;
  puVar2 = param_2;
  if (7 < *(ulonglong *)(param_2 + 0xc)) {
    puVar2 = *(ushort **)param_2;
  }
  puVar2[7] = param_1[7] ^ 0x4696;
  if (*(ulonglong *)(param_2 + 0xc) < 8) {
    param_2[8] = param_1[8] ^ 0x46de;
    return param_2;
  }
  *(ushort *)(*(longlong *)param_2 + 0x10) = param_1[8] ^ 0x46de;
  return param_2;
}


