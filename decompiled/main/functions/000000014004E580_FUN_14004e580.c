// FUN_14004e580 @ 14004e580  size=0x87

ushort * FUN_14004e580(ushort *param_1,ushort *param_2)

{
  ushort *puVar1;
  
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 4;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 7;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  *param_2 = *param_1 ^ 0x4164;
  puVar1 = param_2;
  if (7 < *(ulonglong *)(param_2 + 0xc)) {
    puVar1 = *(ushort **)param_2;
  }
  puVar1[1] = param_1[1] ^ 0x4199;
  puVar1 = param_2;
  if (7 < *(ulonglong *)(param_2 + 0xc)) {
    puVar1 = *(ushort **)param_2;
  }
  puVar1[2] = param_1[2] ^ 0x41e1;
  if (*(ulonglong *)(param_2 + 0xc) < 8) {
    param_2[3] = param_1[3] ^ 0x4216;
    return param_2;
  }
  *(ushort *)(*(longlong *)param_2 + 6) = param_1[3] ^ 0x4216;
  return param_2;
}


