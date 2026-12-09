// FUN_1400de240 @ 1400de240  size=0x52

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1400de240(void)

{
  longlong lVar1;
  code *pcVar2;
  
  while (DAT_14013bd60 < 10) {
    lVar1 = DAT_14013bd60 * 8;
    DAT_14013bd60 = DAT_14013bd60 + 1;
    pcVar2 = DecodePointer(*(PVOID *)(&DAT_14014c6a0 + lVar1));
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)();
    }
  }
  return;
}


