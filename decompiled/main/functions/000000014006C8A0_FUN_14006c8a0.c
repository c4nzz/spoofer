// FUN_14006c8a0 @ 14006c8a0  size=0x3b

void FUN_14006c8a0(longlong param_1,float param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0xb0) = param_3;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(float *)(param_1 + 0xa8) =
       (float)(int)(((param_2 - *(float *)(param_1 + 0x70)) - *(float *)(param_1 + 0x80)) +
                   *(float *)(param_1 + 0x98));
  return;
}


