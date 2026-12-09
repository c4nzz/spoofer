// FUN_140058fd0 @ 140058fd0  size=0xd0

void FUN_140058fd0(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4)

{
  longlong lVar1;
  
  lVar1 = DAT_14014c000;
  if ((*(char *)(DAT_14014c000 + 0x2258) != '\0') && ((*(byte *)(DAT_14014c000 + 0x28bc) & 2) != 0))
  {
    FUN_14005a440(0x1400fabf8,param_2,param_3,param_4);
  }
  *(undefined1 *)(lVar1 + 0x2258) = 0;
  *(undefined8 *)(lVar1 + 0x2274) = 0;
  *(undefined8 *)(lVar1 + 0x2268) = 0;
  *(undefined4 *)(lVar1 + 0x2270) = 0;
  *(undefined8 *)(lVar1 + 0x2280) = 0;
  *(undefined8 *)(lVar1 + 0x2288) = 0;
  *(undefined8 *)(lVar1 + 0x2290) = 0;
  *(undefined8 *)(lVar1 + 0x2298) = 0;
  *(undefined2 *)(lVar1 + 0x22a0) = 0;
  *(undefined4 *)(lVar1 + 0x227c) = 0xffffffff;
  *(undefined1 *)(lVar1 + 0x22a2) = 0;
  *(undefined4 *)(lVar1 + 0x22d0) = 0;
  *(undefined8 *)(lVar1 + 0x22dc) = 0;
  *(undefined4 *)(lVar1 + 0x22d8) = 0x7f7fffff;
  *(undefined4 *)(lVar1 + 0x22e4) = 0xffffffff;
  if (*(longlong *)(lVar1 + 0x22f8) != 0) {
    *(undefined8 *)(lVar1 + 0x22f0) = 0;
    FUN_1400611d0(*(longlong *)(lVar1 + 0x22f8));
    *(undefined8 *)(lVar1 + 0x22f8) = 0;
  }
  *(undefined8 *)(lVar1 + 0x2300) = 0;
  *(undefined8 *)(lVar1 + 0x2308) = 0;
  return;
}


