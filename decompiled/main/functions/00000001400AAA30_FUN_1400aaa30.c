// FUN_1400aaa30 @ 1400aaa30  size=0x5a

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1400aaa30(longlong param_1,longlong param_2,longlong param_3,undefined *param_4)

{
  longlong lVar1;
  
  for (lVar1 = 0; lVar1 != param_3; lVar1 = lVar1 + 1) {
    param_1 = param_1 - param_2;
    (*(code *)param_4)(param_1);
  }
  return;
}


