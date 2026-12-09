// FUN_1400c1d4c @ 1400c1d4c  size=0xc

undefined4 FUN_1400c1d4c(void)

{
  undefined4 uVar1;
  
  uVar1 = DAT_14014cbac;
  LOCK();
  DAT_14014cbac = 1;
  UNLOCK();
  return uVar1;
}


