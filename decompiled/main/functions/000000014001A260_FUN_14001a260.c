// FUN_14001a260 @ 14001a260  size=0x17f

byte * FUN_14001a260(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  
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
  param_2[0x10] = 0xf;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  param_2[0x18] = 0xf;
  param_2[0x19] = 0;
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  param_2[0x1c] = 0;
  param_2[0x1d] = 0;
  param_2[0x1e] = 0;
  param_2[0x1f] = 0;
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
  pbVar1 = (byte *)0x0;
  if (*(ulonglong *)(param_2 + 0x18) < 0x10) {
    pbVar1 = param_2;
  }
  *pbVar1 = *param_1 ^ 0x46;
  pbVar1 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pbVar1 = *(byte **)param_2;
  }
  pbVar1[1] = param_1[1] ^ 0x51;
  pbVar1 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pbVar1 = *(byte **)param_2;
  }
  pbVar1[2] = param_1[2] ^ 0x5c;
  pbVar1 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pbVar1 = *(byte **)param_2;
  }
  pbVar1[3] = param_1[3] ^ 0x67;
  pbVar1 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pbVar1 = *(byte **)param_2;
  }
  pbVar1[4] = param_1[4] ^ 0x72;
  pbVar1 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pbVar1 = *(byte **)param_2;
  }
  pbVar1[5] = param_1[5] ^ 0x7d;
  pbVar1 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pbVar1 = *(byte **)param_2;
  }
  pbVar1[6] = param_1[6] ^ 0x88;
  pbVar1 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pbVar1 = *(byte **)param_2;
  }
  pbVar1[7] = param_1[7] ^ 0x93;
  pbVar1 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pbVar1 = *(byte **)param_2;
  }
  pbVar1[8] = param_1[8] ^ 0x9e;
  pbVar1 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pbVar1 = *(byte **)param_2;
  }
  pbVar1[9] = param_1[9] ^ 0xa9;
  pbVar1 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pbVar1 = *(byte **)param_2;
  }
  pbVar1[10] = param_1[10] ^ 0xb4;
  pbVar1 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pbVar1 = *(byte **)param_2;
  }
  pbVar1[0xb] = param_1[0xb] ^ 0xbf;
  pbVar1 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pbVar1 = *(byte **)param_2;
  }
  pbVar1[0xc] = param_1[0xc] ^ 0xca;
  pbVar1 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pbVar1 = *(byte **)param_2;
  }
  pbVar1[0xd] = param_1[0xd] ^ 0xd5;
  if (*(ulonglong *)(param_2 + 0x18) < 0x10) {
    param_2[0xe] = param_1[0xe] ^ 0xe0;
    return param_2;
  }
  *(byte *)(*(longlong *)param_2 + 0xe) = param_1[0xe] ^ 0xe0;
  return param_2;
}


