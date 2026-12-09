// FUN_1400c50f0 @ 1400c50f0  size=0x20

undefined8 FUN_1400c50f0(void)

{
  byte bVar1;
  
  bVar1 = (byte)DAT_14013bd80 & 0x3f;
  return CONCAT71((int7)(DAT_14013bd80 >> 8),
                  (DAT_14014ce48 ^ DAT_14013bd80) >> bVar1 != 0 ||
                  (DAT_14014ce48 ^ DAT_14013bd80) << 0x40 - bVar1 != 0);
}


