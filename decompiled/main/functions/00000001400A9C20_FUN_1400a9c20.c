// FUN_1400a9c20 @ 1400a9c20  size=0x5c

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1400a9c20(void)

{
  undefined8 *puVar1;
  int local_res8 [8];
  
  FUN_1400a9720(local_res8,0);
  if (DAT_14014c5a8 != 0) {
    puVar1 = (undefined8 *)(**(code **)(*(longlong *)DAT_14014c5a8 + 0x10))();
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,1);
    }
  }
  DAT_14014c5a8 = 0;
  FUN_1400a97c0(local_res8);
  return;
}


