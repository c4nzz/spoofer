// FUN_14000a280 @ 14000a280  size=0x32

void FUN_14000a280(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  for (plVar2 = (longlong *)*param_1; plVar2 != plVar1; plVar2 = plVar2 + 4) {
    FUN_140003200(plVar2);
  }
  return;
}


