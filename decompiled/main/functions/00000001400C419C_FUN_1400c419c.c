// FUN_1400c419c @ 1400c419c  size=0x3b

void FUN_1400c419c(ulonglong param_1)

{
  byte bVar1;
  
  if (DAT_14014cbc8 != DAT_14013bd80) {
                    /* WARNING: Subroutine does not return */
    FUN_1400b0af8();
  }
  bVar1 = 0x40 - ((byte)DAT_14013bd80 & 0x3f) & 0x3f;
  DAT_14014cbc8 = (param_1 >> bVar1 | param_1 << 0x40 - bVar1) ^ DAT_14013bd80;
  return;
}


