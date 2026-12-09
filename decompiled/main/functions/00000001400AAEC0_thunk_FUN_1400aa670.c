// thunk_FUN_1400aa670 @ 1400aaec0  size=0x5

void thunk_FUN_1400aa670(ulonglong param_1)

{
  code *pcVar1;
  bool bVar2;
  LPVOID pvVar3;
  undefined7 extraout_var;
  
  pvVar3 = _malloc_base(param_1);
  while( true ) {
    if (pvVar3 != (LPVOID)0x0) {
      return;
    }
    bVar2 = FUN_1400c3c90(param_1);
    if ((int)CONCAT71(extraout_var,bVar2) == 0) break;
    pvVar3 = _malloc_base(param_1);
  }
  if (param_1 == 0xffffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1400070a0();
  }
  FUN_1400a70a0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


