// FUN_1400c4fec @ 1400c4fec  size=0x40

undefined8 FUN_1400c4fec(void)

{
  uint uVar1;
  ulonglong uVar2;
  
  LOCK();
  uVar1 = *DAT_14014d498;
  uVar2 = (ulonglong)uVar1;
  *DAT_14014d498 = *DAT_14014d498 - 1;
  UNLOCK();
  if ((uVar1 == 1) && (DAT_14014d498 != (uint *)&DAT_14013c4a0)) {
    uVar2 = FUN_1400c5f70(DAT_14014d498);
    DAT_14014d498 = (uint *)&DAT_14013c4a0;
  }
  return CONCAT71((int7)(uVar2 >> 8),1);
}


