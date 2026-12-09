// FUN_14006c240 @ 14006c240  size=0x8a

void FUN_14006c240(uint param_1,undefined4 param_2,uint param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = DAT_14014c000;
  if ((param_1 & 0xf000) != 0) {
    if (param_1 == 0x1000) {
      param_1 = 0x297;
    }
    else if (param_1 == 0x2000) {
      param_1 = 0x298;
    }
    else if (param_1 == 0x4000) {
      param_1 = 0x299;
    }
    else if (param_1 == 0x8000) {
      param_1 = 0x29a;
    }
  }
  lVar2 = (longlong)(int)param_1 + -0x200;
  *(bool *)(DAT_14014c000 + 0x15cd + lVar2 * 0xc) = (param_3 >> 0x15 & 1) != 0;
  *(undefined4 *)(lVar1 + 0x15c8 + lVar2 * 0xc) = param_2;
  *(undefined4 *)(lVar1 + 0x15c4 + lVar2 * 0xc) = param_2;
  *(bool *)(lVar1 + 0x15cc + lVar2 * 0xc) = (param_3 & 0x300000) != 0;
  return;
}


