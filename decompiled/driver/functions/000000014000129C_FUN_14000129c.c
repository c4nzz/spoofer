// FUN_14000129c @ 14000129c  size=0x23

void FUN_14000129c(char param_1)

{
  if (param_1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x0001400012a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    KeReleaseSpinLockFromDpcLevel(&DAT_140005030);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400012b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  KeReleaseSpinLock(&DAT_140005030,param_1);
  return;
}


