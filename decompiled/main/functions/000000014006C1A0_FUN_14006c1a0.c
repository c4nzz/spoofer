// FUN_14006c1a0 @ 14006c1a0  size=0x2c

void FUN_14006c1a0(int param_1)

{
  longlong lVar1;
  
  lVar1 = DAT_14014c000;
  *(int *)(DAT_14014c000 + 0x1528) = param_1;
  *(undefined1 *)(lVar1 + 0x153c) = 0;
  if ((param_1 != 0) && (*(int *)(lVar1 + 0x152c) != param_1)) {
    *(undefined8 *)(lVar1 + 0x1534) = 0;
  }
  return;
}


