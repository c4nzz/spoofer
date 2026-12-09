// FUN_14005d230 @ 14005d230  size=0x17

void FUN_14005d230(void)

{
  if (*(code **)(DAT_14014c000 + 0xbf8) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014005d243. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_14014c000 + 0xbf8))();
  return;
}


