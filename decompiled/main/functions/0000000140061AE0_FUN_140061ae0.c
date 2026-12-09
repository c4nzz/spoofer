// FUN_140061ae0 @ 140061ae0  size=0x64

void FUN_140061ae0(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  longlong lVar1;
  undefined1 uVar2;
  
  lVar1 = DAT_14014c000;
  *(undefined2 *)(DAT_14014c000 + 0x20d0) = 0;
  if ((*(char *)(DAT_14014c000 + 0x20d1) == '\0') && (*(char *)(DAT_14014c000 + 0x2092) == '\0')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  *(undefined1 *)(DAT_14014c000 + 0x2091) = uVar2;
  *(uint *)(lVar1 + 0x20d4) = param_3 | 0x80;
  *(undefined1 *)(lVar1 + 0x20d2) = 1;
  *(undefined4 *)(lVar1 + 0x20e0) = param_1;
  *(undefined4 *)(lVar1 + 0x20e8) = param_2;
  *(undefined4 *)(lVar1 + 0x20d8) = param_4;
  return;
}


