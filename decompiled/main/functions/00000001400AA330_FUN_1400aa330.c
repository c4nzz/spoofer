// FUN_1400aa330 @ 1400aa330  size=0x3a

void FUN_1400aa330(PVOID param_1)

{
  PVOID pvVar1;
  
  if (DAT_14013bd60 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400c11b8();
  }
  pvVar1 = EncodePointer(param_1);
  DAT_14013bd60 = DAT_14013bd60 + -1;
  *(PVOID *)(&DAT_14014c6a0 + DAT_14013bd60 * 8) = pvVar1;
  return;
}


