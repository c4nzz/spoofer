// FUN_14001c240 @ 14001c240  size=0x132

byte * FUN_14001c240(byte *param_1,byte *param_2)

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
  param_2[0x10] = 0xc;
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
  pbVar1 = (byte *)0x0;
  if (*(ulonglong *)(param_2 + 0x18) < 0x10) {
    pbVar1 = param_2;
  }
  *pbVar1 = *param_1 ^ 0x50;
  pbVar1 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pbVar1 = *(byte **)param_2;
  }
  pbVar1[1] = param_1[1] ^ 0x5b;
  pbVar1 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pbVar1 = *(byte **)param_2;
  }
  pbVar1[2] = param_1[2] ^ 0x66;
  pbVar1 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pbVar1 = *(byte **)param_2;
  }
  pbVar1[3] = param_1[3] ^ 0x71;
  pbVar1 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pbVar1 = *(byte **)param_2;
  }
  pbVar1[4] = param_1[4] ^ 0x7c;
  pbVar1 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pbVar1 = *(byte **)param_2;
  }
  pbVar1[5] = param_1[5] ^ 0x87;
  pbVar1 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pbVar1 = *(byte **)param_2;
  }
  pbVar1[6] = param_1[6] ^ 0x92;
  pbVar1 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pbVar1 = *(byte **)param_2;
  }
  pbVar1[7] = param_1[7] ^ 0x9d;
  pbVar1 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pbVar1 = *(byte **)param_2;
  }
  pbVar1[8] = param_1[8] ^ 0xa8;
  pbVar1 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pbVar1 = *(byte **)param_2;
  }
  pbVar1[9] = param_1[9] ^ 0xb3;
  pbVar1 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pbVar1 = *(byte **)param_2;
  }
  pbVar1[10] = param_1[10] ^ 0xbe;
  if (*(ulonglong *)(param_2 + 0x18) < 0x10) {
    param_2[0xb] = param_1[0xb] ^ 0xc9;
    return param_2;
  }
  *(byte *)(*(longlong *)param_2 + 0xb) = param_1[0xb] ^ 0xc9;
  return param_2;
}


