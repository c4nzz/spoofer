// FUN_14004b400 @ 14004b400  size=0x95

void FUN_14004b400(longlong param_1)

{
  longlong *plVar1;
  code *pcVar2;
  longlong *plVar3;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  plVar1 = *(longlong **)(param_1 + 0x20);
  for (plVar3 = *(longlong **)(param_1 + 0x18); plVar3 != plVar1; plVar3 = plVar3 + 5) {
    FUN_140003190(plVar3);
  }
  if ((ulonglong)(*(longlong *)(param_1 + 0x10) * 0x28) < 0x1000) {
    FUN_1400aa6c0();
    return;
  }
  if ((*(longlong *)(param_1 + 8) - *(longlong *)(*(longlong *)(param_1 + 8) + -8)) - 8U < 0x20) {
    FUN_1400aa6c0();
    return;
  }
  pcVar2 = (code *)swi(0x29);
  (*pcVar2)(5);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


