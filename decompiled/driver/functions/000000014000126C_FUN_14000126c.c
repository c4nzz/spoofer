// FUN_14000126c @ 14000126c  size=0x2d

undefined1 FUN_14000126c(void)

{
  char cVar1;
  undefined1 uVar2;
  
  cVar1 = KeGetCurrentIrql();
  if (cVar1 == '\x02') {
    KeAcquireSpinLockAtDpcLevel();
    return 2;
  }
                    /* WARNING: Could not recover jumptable at 0x000140001292. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = KeAcquireSpinLockRaiseToDpc(&DAT_140005030);
  return uVar2;
}


