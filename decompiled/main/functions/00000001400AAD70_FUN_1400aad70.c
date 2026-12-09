// FUN_1400aad70 @ 1400aad70  size=0x3c

void FUN_1400aad70(undefined4 *param_1)

{
  AcquireSRWLockExclusive((PSRWLOCK)&DAT_14014c830);
  *param_1 = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)&DAT_14014c830);
                    /* WARNING: Could not recover jumptable at 0x0001400aada5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  WakeAllConditionVariable((PCONDITION_VARIABLE)&DAT_14014c828);
  return;
}


