// FUN_14000a240 @ 14000a240  size=0x32

void FUN_14000a240(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  for (plVar2 = (longlong *)*param_1; plVar2 != plVar1; plVar2 = plVar2 + 5) {
    FUN_140003190(plVar2);
  }
  return;
}


