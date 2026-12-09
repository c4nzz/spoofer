// FUN_14006b500 @ 14006b500  size=0xa3

void FUN_14006b500(float param_1,float param_2)

{
  longlong lVar1;
  float fVar2;
  
  lVar1 = *(longlong *)(DAT_14014c000 + 0x14c0);
  if (*(char *)(lVar1 + 0xd1) == '\0') {
    if (param_1 == 0.0) {
      if (param_2 < 0.0) {
        param_2 = *(float *)(DAT_14014c000 + 0xcd4);
      }
      fVar2 = param_2 + *(float *)(lVar1 + 0x120);
    }
    else {
      fVar2 = 0.0;
      if (0.0 <= param_2) {
        fVar2 = param_2;
      }
      fVar2 = (*(float *)(lVar1 + 0x28) - *(float *)(lVar1 + 0x98)) + param_1 + fVar2 +
              *(float *)(lVar1 + 0x164) + *(float *)(lVar1 + 0x160);
    }
    *(float *)(lVar1 + 0x118) = fVar2;
    *(undefined4 *)(lVar1 + 0x11c) = *(undefined4 *)(lVar1 + 0x124);
    *(undefined4 *)(lVar1 + 0x150) = *(undefined4 *)(lVar1 + 0x154);
    *(undefined8 *)(lVar1 + 0x140) = *(undefined8 *)(lVar1 + 0x148);
    *(undefined1 *)(lVar1 + 0x158) = 1;
  }
  return;
}


