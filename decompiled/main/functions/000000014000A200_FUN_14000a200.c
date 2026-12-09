// FUN_14000a200 @ 14000a200  size=0x3b

void FUN_14000a200(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  for (plVar2 = (longlong *)*param_1; plVar2 != plVar1; plVar2 = plVar2 + 9) {
    FUN_140003190(plVar2 + 4);
    FUN_140003190(plVar2);
  }
  return;
}


