// FUN_14005ff10 @ 14005ff10  size=0x86

ulonglong FUN_14005ff10(int param_1,uint param_2)

{
  int iVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  uVar3 = param_2 & 0x800;
  uVar4 = (ulonglong)uVar3;
  iVar1 = *(int *)(DAT_14014c000 + 0x1fe8);
  if ((param_2 >> 10 & 1) != 0) {
    if (uVar3 == 0) {
      return (ulonglong)(*(int *)(DAT_14014c000 + 0x1ff8) < iVar1);
    }
    return (ulonglong)CONCAT31((int3)(uVar3 >> 8),0 < iVar1);
  }
  if (uVar3 == 0) {
    uVar4 = (ulonglong)*(int *)(DAT_14014c000 + 0x1ff8);
    if ((*(int *)(DAT_14014c000 + 0x1ff8) < iVar1) &&
       (lVar5 = uVar4 * 0x38, uVar4 = *(ulonglong *)(DAT_14014c000 + 0x1ff0),
       *(int *)(lVar5 + uVar4) == param_1)) {
LAB_14005ff93:
      return CONCAT71((int7)(uVar4 >> 8),1);
    }
  }
  else if (0 < iVar1) {
    uVar2 = 0;
    do {
      uVar4 = uVar2;
      if (*(int *)(*(longlong *)(DAT_14014c000 + 0x1ff0) + uVar4 * 0x38) == param_1)
      goto LAB_14005ff93;
      uVar3 = (int)uVar4 + 1;
      uVar2 = (ulonglong)uVar3;
    } while ((int)uVar3 < iVar1);
  }
  return uVar4 & 0xffffffffffffff00;
}


