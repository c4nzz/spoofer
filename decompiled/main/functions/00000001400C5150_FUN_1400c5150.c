// FUN_1400c5150 @ 1400c5150  size=0x24

void FUN_1400c5150(ulonglong param_1)

{
  byte bVar1;
  
  bVar1 = 0x40 - ((byte)DAT_14013bd80 & 0x3f) & 0x3f;
  DAT_14014ce48 = (param_1 >> bVar1 | param_1 << 0x40 - bVar1) ^ DAT_14013bd80;
  return;
}


