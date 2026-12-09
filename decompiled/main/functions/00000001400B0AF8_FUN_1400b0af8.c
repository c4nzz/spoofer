// FUN_1400b0af8 @ 1400b0af8  size=0x1e

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1400b0af8(void)

{
  longlong lVar1;
  
  lVar1 = FUN_1400c5940();
  if (*(code **)(lVar1 + 0x18) != (code *)0x0) {
    (**(code **)(lVar1 + 0x18))();
  }
                    /* WARNING: Subroutine does not return */
  FUN_1400c11b8();
}


