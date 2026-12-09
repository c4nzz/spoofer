// FUN_1400c3ce0 @ 1400c3ce0  size=0x37

ulonglong FUN_1400c3ce0(void)

{
  byte bVar1;
  ulonglong uVar2;
  
  __acrt_lock(0);
  bVar1 = (byte)DAT_14013bd80 & 0x3f;
  uVar2 = DAT_14014cbb8 ^ DAT_14013bd80;
  __acrt_unlock(0);
  return uVar2 >> bVar1 | uVar2 << 0x40 - bVar1;
}


