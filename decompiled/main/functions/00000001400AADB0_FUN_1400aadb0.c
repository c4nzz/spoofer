// FUN_1400aadb0 @ 1400aadb0  size=0x69

void FUN_1400aadb0(int *param_1)

{
  ulonglong uVar1;
  
  AcquireSRWLockExclusive((PSRWLOCK)&DAT_14014c830);
  uVar1 = (ulonglong)_tls_index;
  DAT_14013bdd4 = DAT_14013bdd4 + 1;
  *param_1 = DAT_14013bdd4;
  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar1 * 8) + 4) = DAT_14013bdd4;
  ReleaseSRWLockExclusive((PSRWLOCK)&DAT_14014c830);
                    /* WARNING: Could not recover jumptable at 0x0001400aae12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  WakeAllConditionVariable((PCONDITION_VARIABLE)&DAT_14014c828);
  return;
}


