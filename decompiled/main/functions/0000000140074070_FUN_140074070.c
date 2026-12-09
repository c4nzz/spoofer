// FUN_140074070 @ 140074070  size=0x1d5

void FUN_140074070(undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  if (param_1[1] != 0) {
    *param_1 = 0;
    FUN_1400611d0(param_1[1]);
    param_1[1] = 0;
  }
  if (param_1[3] != 0) {
    param_1[2] = 0;
    FUN_1400611d0(param_1[3]);
    param_1[3] = 0;
  }
  if (param_1[5] != 0) {
    param_1[4] = 0;
    FUN_1400611d0(param_1[5]);
    param_1[5] = 0;
  }
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  if (param_1[0x15] != 0) {
    param_1[0x14] = 0;
    FUN_1400611d0(param_1[0x15]);
    param_1[0x15] = 0;
  }
  if (param_1[0x17] != 0) {
    param_1[0x16] = 0;
    FUN_1400611d0(param_1[0x17]);
    param_1[0x17] = 0;
  }
  if (param_1[0x19] != 0) {
    param_1[0x18] = 0;
    FUN_1400611d0(param_1[0x19]);
    param_1[0x19] = 0;
  }
  *(undefined2 *)((longlong)param_1 + 0xdc) = 0;
  if (param_1[0xb] != 0) {
    param_1[10] = 0;
    FUN_1400611d0(param_1[0xb]);
    param_1[0xb] = 0;
  }
  FUN_140077930((int *)(param_1 + 0x11));
  lVar2 = param_1[7];
  if (lVar2 != 0) {
    plVar3 = *(longlong **)(lVar2 + 0x68);
    plVar1 = plVar3 + *(int *)(lVar2 + 0x60);
    for (plVar4 = plVar3; plVar4 < plVar1; plVar4 = plVar4 + 1) {
      if ((undefined8 *)*plVar4 == param_1) {
        if (plVar4 < plVar1 + -1) {
          *(longlong *)
           (((longlong)plVar4 - (longlong)plVar3 & 0xfffffffffffffff8U) + (longlong)plVar3) =
               plVar1[-1];
        }
        *(int *)(lVar2 + 0x60) = *(int *)(lVar2 + 0x60) + -1;
        break;
      }
    }
  }
  param_1[7] = 0;
  if (param_1[0x19] != 0) {
    FUN_1400611d0(param_1[0x19]);
  }
  if (param_1[0x17] != 0) {
    FUN_1400611d0(param_1[0x17]);
  }
  if (param_1[0x15] != 0) {
    FUN_1400611d0(param_1[0x15]);
  }
  FUN_140077930((int *)(param_1 + 0x11));
  if (param_1[0x13] != 0) {
    FUN_1400611d0(param_1[0x13]);
  }
  if (param_1[0xb] != 0) {
    FUN_1400611d0(param_1[0xb]);
  }
  if (param_1[5] != 0) {
    FUN_1400611d0(param_1[5]);
  }
  if (param_1[3] != 0) {
    FUN_1400611d0(param_1[3]);
  }
  if (param_1[1] != 0) {
    FUN_1400611d0(param_1[1]);
  }
  return;
}


