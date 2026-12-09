// FUN_14006c730 @ 14006c730  size=0xa3

void FUN_14006c730(longlong param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4)

{
  longlong lVar1;
  char *pcVar2;
  
  lVar1 = DAT_14014c000;
  if (*(longlong *)(DAT_14014c000 + 0x2030) != param_1) {
    if ((*(byte *)(DAT_14014c000 + 0x28bc) & 4) != 0) {
      if (param_1 == 0) {
        pcVar2 = "<NULL>";
      }
      else {
        pcVar2 = *(char **)(param_1 + 8);
      }
      FUN_14005a440(0x1400fa938,pcVar2,param_3,param_4);
    }
    *(longlong *)(lVar1 + 0x2030) = param_1;
    *(undefined8 *)(lVar1 + 0x2088) = 0xffffffffffffffff;
  }
  *(undefined2 *)(lVar1 + 0x20d0) = 0;
  *(undefined1 *)(lVar1 + 0x2092) = 0;
  if ((*(char *)(DAT_14014c000 + 0x20d1) == '\0') && (*(char *)(DAT_14014c000 + 0x2092) == '\0')) {
    *(undefined1 *)(DAT_14014c000 + 0x2091) = 0;
    return;
  }
  *(undefined1 *)(DAT_14014c000 + 0x2091) = 1;
  return;
}


