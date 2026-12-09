// FUN_1400de200 @ 1400de200  size=0x40

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1400de200(void)

{
  undefined8 *puVar1;
  
  if ((DAT_14014c588 == 0) ||
     (puVar1 = (undefined8 *)(**(code **)(*(longlong *)DAT_14014c588 + 0x10))(),
     puVar1 == (undefined8 *)0x0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400d9a20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*puVar1)(puVar1,1);
  return;
}


