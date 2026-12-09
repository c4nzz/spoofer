// FUN_140085770 @ 140085770  size=0xec

void FUN_140085770(undefined8 *param_1)

{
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
  return;
}


