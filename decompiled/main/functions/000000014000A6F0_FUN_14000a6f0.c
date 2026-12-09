// FUN_14000a6f0 @ 14000a6f0  size=0x66

void FUN_14000a6f0(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  
  lVar1 = *param_1;
  puVar2 = *(undefined8 **)(lVar1 + 0x50);
  if (puVar2 == *(undefined8 **)(lVar1 + 0x58)) {
    FUN_140001d80((longlong *)(lVar1 + 0x48),puVar2,param_2);
  }
  else {
    FUN_140002b70(puVar2,param_2);
    *(longlong *)(lVar1 + 0x50) = *(longlong *)(lVar1 + 0x50) + 0x20;
  }
  plVar3 = *(longlong **)(param_1[1] + 0x38);
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x10))(plVar3,param_2);
  }
  return;
}


