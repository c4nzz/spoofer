// FUN_1400aa050 @ 1400aa050  size=0x100

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1400aa050(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if ((lVar1 == 0) ||
     ((&DAT_14014c620)[lVar1] = (&DAT_14014c620)[lVar1] + -1, (char)(&DAT_14014c620)[lVar1] < '\x01'
     )) {
    for (puVar3 = *(undefined8 **)(param_1 + 0x38); puVar3 != (undefined8 *)0x0;
        puVar3 = (undefined8 *)*puVar3) {
      (*(code *)puVar3[2])(0,param_1,*(undefined4 *)(puVar3 + 1));
    }
    puVar3 = *(undefined8 **)(param_1 + 0x30);
    while (puVar3 != (undefined8 *)0x0) {
      puVar3 = (undefined8 *)*puVar3;
      FUN_1400aa6c0();
    }
    *(undefined8 *)(param_1 + 0x30) = 0;
    puVar3 = *(undefined8 **)(param_1 + 0x38);
    while (puVar3 != (undefined8 *)0x0) {
      puVar3 = (undefined8 *)*puVar3;
      FUN_1400aa6c0();
    }
    *(undefined8 *)(param_1 + 0x38) = 0;
    if (*(longlong *)(param_1 + 0x40) != 0) {
      plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x40) + 8);
      if ((plVar2 != (longlong *)0x0) &&
         (puVar3 = (undefined8 *)(**(code **)(*plVar2 + 0x10))(), puVar3 != (undefined8 *)0x0)) {
        (**(code **)*puVar3)(puVar3,1);
      }
      FUN_1400aa6c0();
    }
  }
  return;
}


