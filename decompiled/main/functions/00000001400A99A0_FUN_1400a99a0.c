// FUN_1400a99a0 @ 1400a99a0  size=0xe4

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_1400a99a0(char param_1)

{
  undefined *puVar1;
  longlong *plVar2;
  undefined2 *puVar3;
  int local_res8 [2];
  
  FUN_1400a9720(local_res8,0);
  plVar2 = DAT_14014c5a8;
  if (DAT_14014c5a8 == (longlong *)0x0) {
    plVar2 = FUN_1400a9b90(0);
    if (DAT_14014c5b0 == '\0') {
      DAT_14014c5b0 = '\x01';
      FUN_1400aa330(FUN_1400a9c20);
    }
    DAT_14014c5a8 = plVar2;
    *(undefined4 *)(plVar2 + 4) = 0x3f;
    puVar1 = (undefined *)plVar2[5];
    if (puVar1 != &DAT_1400f89f4) {
      if (puVar1 != (undefined *)0x0) {
        thunk_FUN_1400c5f70(puVar1);
      }
      plVar2[5] = 0;
      puVar3 = _malloc_base(2);
      if (puVar3 != (undefined2 *)0x0) {
        *puVar3 = 0x43;
      }
      plVar2[5] = (longlong)puVar3;
    }
    (**(code **)(*plVar2 + 8))(plVar2);
    _DAT_14014c558 = plVar2;
    DAT_14014c588 = plVar2;
  }
  if (param_1 != '\0') {
    (**(code **)(*plVar2 + 8))(plVar2);
  }
  FUN_1400a97c0(local_res8);
  return plVar2;
}


