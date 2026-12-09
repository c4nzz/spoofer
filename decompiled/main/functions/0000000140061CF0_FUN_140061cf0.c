// FUN_140061cf0 @ 140061cf0  size=0x194

void FUN_140061cf0(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  
  lVar1 = DAT_14014c000;
  uVar2 = param_3 | 0x10;
  if ((param_3 >> 10 & 1) == 0) {
    uVar2 = param_3;
  }
  *(undefined4 *)(DAT_14014c000 + 0x20e0) = param_1;
  *(undefined4 *)(lVar1 + 0x20e4) = param_1;
  *(uint *)(lVar1 + 0x20d4) = uVar2;
  uVar3 = 0;
  *(undefined2 *)(lVar1 + 0x20d0) = 0x101;
  *(undefined4 *)(lVar1 + 0x20e8) = param_2;
  *(undefined4 *)(lVar1 + 0x20d8) = param_4;
  *(undefined1 *)(lVar1 + 0x20d2) = 0;
  if ((uVar2 >> 9 & 1) == 0) {
    uVar3 = *(undefined4 *)(lVar1 + 0x130);
  }
  *(undefined4 *)(lVar1 + 0x20dc) = uVar3;
  *(undefined8 *)(lVar1 + 0x2118) = 0;
  *(undefined8 *)(lVar1 + 0x2120) = 0;
  *(undefined4 *)(lVar1 + 0x2138) = 0;
  *(undefined8 *)(lVar1 + 0x2148) = 0xffffffffffffffff;
  *(undefined4 *)(lVar1 + 0x2144) = 0x7f7fffff;
  *(undefined4 *)(lVar1 + 0x2140) = 0x7f7fffff;
  *(undefined4 *)(lVar1 + 0x213c) = 0x7f7fffff;
  *(undefined8 *)(lVar1 + 0x2150) = 0;
  *(undefined8 *)(lVar1 + 0x2158) = 0;
  *(undefined4 *)(lVar1 + 0x2170) = 0;
  *(undefined8 *)(lVar1 + 0x2180) = 0xffffffffffffffff;
  *(undefined4 *)(lVar1 + 0x217c) = 0x7f7fffff;
  *(undefined4 *)(lVar1 + 0x2178) = 0x7f7fffff;
  *(undefined4 *)(lVar1 + 0x2174) = 0x7f7fffff;
  *(undefined8 *)(lVar1 + 0x2188) = 0;
  *(undefined8 *)(lVar1 + 0x2190) = 0;
  *(undefined4 *)(lVar1 + 0x21a8) = 0;
  *(undefined8 *)(lVar1 + 0x21b8) = 0xffffffffffffffff;
  *(undefined4 *)(lVar1 + 0x21b4) = 0x7f7fffff;
  *(undefined4 *)(lVar1 + 0x21b0) = 0x7f7fffff;
  *(undefined4 *)(lVar1 + 0x21ac) = 0x7f7fffff;
  *(undefined4 *)(lVar1 + 0x2114) = 0;
  *(undefined8 *)(lVar1 + 0x21c0) = 0;
  *(undefined8 *)(lVar1 + 0x21c8) = 0;
  *(undefined4 *)(lVar1 + 0x21e0) = 0;
  *(undefined8 *)(lVar1 + 0x21f0) = 0xffffffffffffffff;
  *(undefined4 *)(lVar1 + 0x21ec) = 0x7f7fffff;
  *(undefined4 *)(lVar1 + 0x21e8) = 0x7f7fffff;
  *(undefined4 *)(lVar1 + 0x21e4) = 0x7f7fffff;
  if ((*(char *)(DAT_14014c000 + 0x20d1) == '\0') && (*(char *)(DAT_14014c000 + 0x2092) == '\0')) {
    *(undefined1 *)(DAT_14014c000 + 0x2091) = 0;
    return;
  }
  *(undefined1 *)(DAT_14014c000 + 0x2091) = 1;
  return;
}


