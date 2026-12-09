// FUN_14006db80 @ 14006db80  size=0xce

void FUN_14006db80(longlong param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 uVar4;
  
  lVar2 = DAT_14014c000;
  FUN_14005cf50(param_1,0,param_3,param_4);
  FUN_14006bc20(*(uint *)(param_1 + 0x8c),param_1,param_3,param_4);
  if (*(char *)(lVar2 + 0x76) != '\0') {
    *(undefined1 *)(lVar2 + 0x2028) = 0;
  }
  uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x3d8) + 0x28);
  *(undefined1 *)(lVar2 + 0x1550) = 1;
  *(ulonglong *)(lVar2 + 0x155c) =
       CONCAT44((float)((ulonglong)*(undefined8 *)(lVar2 + 0xaf0) >> 0x20) -
                (float)((ulonglong)uVar1 >> 0x20),
                (float)*(undefined8 *)(lVar2 + 0xaf0) - (float)uVar1);
  lVar3 = DAT_14014c000;
  *(undefined4 *)(DAT_14014c000 + 0x1e60) = 0xf;
  *(undefined1 *)(lVar3 + 0x1e64) = 1;
  *(undefined2 *)(DAT_14014c000 + 0x20d0) = 0;
  if ((*(char *)(DAT_14014c000 + 0x20d1) == '\0') && (*(char *)(DAT_14014c000 + 0x2092) == '\0')) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  *(undefined1 *)(DAT_14014c000 + 0x2091) = uVar4;
  if (((*(byte *)(param_1 + 0x14) & 4) == 0) &&
     ((*(byte *)(*(longlong *)(param_1 + 0x3d8) + 0x14) & 4) == 0)) {
    *(longlong *)(lVar2 + 0x14e0) = param_1;
  }
  return;
}


