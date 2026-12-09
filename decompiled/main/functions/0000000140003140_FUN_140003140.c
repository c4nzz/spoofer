// FUN_140003140 @ 140003140  size=0x44

void FUN_140003140(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  for (plVar2 = (longlong *)*param_1; plVar2 != plVar1; plVar2 = plVar2 + 0xd) {
    FUN_140003190(plVar2 + 8);
    FUN_140003190(plVar2 + 4);
    FUN_140003190(plVar2);
  }
  return;
}


