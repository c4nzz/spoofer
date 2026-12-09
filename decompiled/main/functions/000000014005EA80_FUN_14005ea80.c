// FUN_14005ea80 @ 14005ea80  size=0xb2

undefined8 FUN_14005ea80(byte *param_1,uint param_2)

{
  byte bVar1;
  
  bVar1 = (byte)param_2;
  if (param_2 < 0x80) {
    *param_1 = bVar1;
    param_1[1] = 0;
    return 1;
  }
  if (param_2 < 0x800) {
    *param_1 = (char)(param_2 >> 6) - 0x40;
    param_1[1] = bVar1 & 0x3f | 0x80;
    param_1[2] = 0;
    return 2;
  }
  if (param_2 < 0x10000) {
    *param_1 = (char)(param_2 >> 0xc) - 0x20;
    param_1[1] = (byte)(param_2 >> 6) & 0x3f | 0x80;
    param_1[2] = bVar1 & 0x3f | 0x80;
    param_1[3] = 0;
    return 3;
  }
  if (param_2 < 0x110000) {
    *param_1 = (char)(param_2 >> 0x12) - 0x10;
    param_1[1] = (byte)(param_2 >> 0xc) & 0x3f | 0x80;
    param_1[2] = (byte)(param_2 >> 6) & 0x3f | 0x80;
    param_1[3] = bVar1 & 0x3f | 0x80;
    param_1[4] = 0;
    return 4;
  }
  *param_1 = 0;
  return 0;
}


