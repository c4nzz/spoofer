// FUN_1400de180 @ 1400de180  size=0x7a

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1400de180(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  while (puVar1 = DAT_14014c598, puVar1 != (undefined8 *)0x0) {
    DAT_14014c598 = (undefined8 *)*puVar1;
    if (puVar1 != (undefined8 *)0x0) {
      puVar2 = (undefined8 *)(**(code **)(*(longlong *)puVar1[1] + 0x10))();
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
      }
      thunk_FUN_1400c5f70(puVar1);
    }
  }
  DAT_14014c598 = puVar1;
  return;
}


