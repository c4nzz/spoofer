// FUN_140061520 @ 140061520  size=0x125

void FUN_140061520(longlong param_1,char param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 local_18;
  undefined8 uStack_10;
  
  lVar1 = DAT_14014c000;
  if ((*(uint *)(param_1 + 0x14) >> 0x10 & 1) != 0) {
    *(undefined4 *)(DAT_14014c000 + 0x202c) = 0;
    FUN_14006c4b0(*(int *)(param_1 + 0x440));
    return;
  }
  if ((((param_1 == *(longlong *)(param_1 + 0x3d8)) ||
       ((*(uint *)(param_1 + 0x14) >> 0x1a & 1) != 0)) || (*(int *)(param_1 + 0x408) == 0)) ||
     (uVar2 = 0, param_2 != '\0')) {
    uVar2 = 1;
  }
  if ((*(byte *)(DAT_14014c000 + 0x28bc) & 0x10) != 0) {
    FUN_14005a440(0x1400fa9a0,uVar2,*(undefined8 *)(param_1 + 8),
                  (ulonglong)*(uint *)(DAT_14014c000 + 0x203c));
  }
  if ((char)uVar2 == '\0') {
    *(undefined4 *)(lVar1 + 0x202c) = *(undefined4 *)(param_1 + 0x408);
    FUN_14006c4b0(*(int *)(param_1 + 0x440));
    return;
  }
  local_18 = 0;
  uStack_10 = 0;
  FUN_14006c680(0,*(int *)(lVar1 + 0x203c),*(int *)(param_1 + 0x440),&local_18);
  *(undefined2 *)(lVar1 + 0x2092) = 1;
  *(undefined4 *)(lVar1 + 0x20a0) = 0;
  if ((*(char *)(DAT_14014c000 + 0x20d1) == '\0') && (*(char *)(DAT_14014c000 + 0x2092) == '\0')) {
    *(undefined1 *)(DAT_14014c000 + 0x2091) = 0;
    return;
  }
  *(undefined1 *)(DAT_14014c000 + 0x2091) = 1;
  return;
}


