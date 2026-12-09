// FUN_14006c2d0 @ 14006c2d0  size=0x142

void FUN_14006c2d0(uint param_1,undefined4 param_2,uint param_3)

{
  longlong lVar1;
  undefined1 uVar2;
  longlong lVar3;
  uint uVar4;
  
  lVar1 = DAT_14014c000;
  if ((param_1 >> 0xc & 1) != 0) {
    *(bool *)(DAT_14014c000 + 0x1ce1) = (param_3 >> 0x15 & 1) != 0;
    *(bool *)(lVar1 + 0x1ce0) = (param_3 & 0x300000) != 0;
    *(undefined4 *)(lVar1 + 0x1cdc) = param_2;
    *(undefined4 *)(lVar1 + 0x1cd8) = param_2;
  }
  lVar1 = DAT_14014c000;
  uVar4 = param_3 & 0x200000;
  if ((param_1 >> 0xd & 1) != 0) {
    *(undefined4 *)(DAT_14014c000 + 0x1ce8) = param_2;
    *(undefined4 *)(lVar1 + 0x1ce4) = param_2;
    *(bool *)(lVar1 + 0x1ced) = uVar4 != 0;
    if (((param_3 >> 0x14 & 1) == 0) && (uVar4 == 0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
    *(undefined1 *)(lVar1 + 0x1cec) = uVar2;
  }
  lVar1 = DAT_14014c000;
  if ((param_1 >> 0xe & 1) != 0) {
    *(bool *)(DAT_14014c000 + 0x1cf9) = uVar4 != 0;
    *(bool *)(lVar1 + 0x1cf8) = (param_3 & 0x300000) != 0;
    *(undefined4 *)(lVar1 + 0x1cf4) = param_2;
    *(undefined4 *)(lVar1 + 0x1cf0) = param_2;
  }
  lVar1 = DAT_14014c000;
  if ((param_1 >> 0xf & 1) != 0) {
    *(bool *)(DAT_14014c000 + 0x1d05) = uVar4 != 0;
    *(bool *)(lVar1 + 0x1d04) = (param_3 & 0x300000) != 0;
    *(undefined4 *)(lVar1 + 0x1d00) = param_2;
    *(undefined4 *)(lVar1 + 0x1cfc) = param_2;
  }
  lVar1 = DAT_14014c000;
  if ((param_1 & 0xffff0fff) != 0) {
    lVar3 = (longlong)(int)(param_1 & 0xffff0fff) + -0x200;
    *(bool *)(DAT_14014c000 + 0x15cd + lVar3 * 0xc) = uVar4 != 0;
    *(undefined4 *)(lVar1 + 0x15c8 + lVar3 * 0xc) = param_2;
    *(undefined4 *)(lVar1 + 0x15c4 + lVar3 * 0xc) = param_2;
    *(bool *)(lVar1 + 0x15cc + lVar3 * 0xc) = (param_3 & 0x300000) != 0;
  }
  return;
}


