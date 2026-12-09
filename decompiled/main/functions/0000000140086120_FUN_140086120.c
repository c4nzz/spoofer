// FUN_140086120 @ 140086120  size=0x3e

void FUN_140086120(longlong param_1,float param_2)

{
  *(float *)(param_1 + 0xe0) = 1.0 / param_2;
  *(float *)(param_1 + 0xe4) = param_2;
  if ((float)(int)param_2 == param_2) {
    *(undefined1 *)(param_1 + 0xe8) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 0xe8) = 0;
  return;
}


