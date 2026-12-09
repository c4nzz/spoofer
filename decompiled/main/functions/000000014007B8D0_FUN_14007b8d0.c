// FUN_14007b8d0 @ 14007b8d0  size=0x68

void FUN_14007b8d0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  
  plVar1 = *(longlong **)(param_1 + 0x98);
  plVar2 = plVar1;
  if (plVar1 < plVar1 + *(int *)(param_1 + 0x90)) {
    while (*plVar2 != param_2) {
      plVar2 = plVar2 + 1;
      if (plVar1 + *(int *)(param_1 + 0x90) <= plVar2) {
        return;
      }
    }
    puVar3 = (undefined8 *)
             (((longlong)plVar2 - (longlong)plVar1 & 0xfffffffffffffff8U) + (longlong)plVar1);
    FUN_1400d9b40(puVar3,puVar3 + 1,
                  ((longlong)*(int *)(param_1 + 0x90) - ((longlong)plVar2 - (longlong)plVar1 >> 3))
                  * 8 - 8);
    *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + -1;
  }
  return;
}


