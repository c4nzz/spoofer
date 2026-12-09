// FUN_14000a390 @ 14000a390  size=0x98

void FUN_14000a390(longlong param_1)

{
  longlong *plVar1;
  code *pcVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  plVar1 = *(longlong **)(param_1 + 0x20);
  for (plVar4 = *(longlong **)(param_1 + 0x18); plVar4 != plVar1; plVar4 = plVar4 + 4) {
    FUN_140003200(plVar4);
  }
  if ((ulonglong)(*(longlong *)(param_1 + 0x10) << 5) < 0x1000) {
    FUN_1400aa6c0();
    return;
  }
  if ((*(longlong *)(param_1 + 8) - *(longlong *)(*(longlong *)(param_1 + 8) + -8)) - 8U < 0x20) {
    FUN_1400aa6c0();
    return;
  }
  puVar3 = (undefined8 *)&DAT_00000005;
  pcVar2 = (code *)swi(0x29);
  (*pcVar2)();
  LocalFree((HLOCAL)*puVar3);
  return;
}


