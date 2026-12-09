// FUN_140057da0 @ 140057da0  size=0x94

void FUN_140057da0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  
  lVar4 = DAT_14014c000;
  iVar1 = *(int *)(DAT_14014c000 + 0x1460);
  lVar2 = *(longlong *)(DAT_14014c000 + 0x1468);
  lVar3 = *(longlong *)(lVar2 + -8 + (longlong)iVar1 * 8);
  if (((lVar3 != param_1) && (*(longlong *)(lVar3 + 0x3d8) != param_1)) &&
     (uVar5 = iVar1 - 2, -1 < (int)uVar5)) {
    while (*(longlong *)(lVar2 + (ulonglong)uVar5 * 8) != param_1) {
      uVar5 = uVar5 - 1;
      if ((int)uVar5 < 0) {
        return;
      }
    }
    FUN_1400d9b40((undefined8 *)(lVar2 + (ulonglong)uVar5 * 8),
                  (undefined8 *)(lVar2 + (longlong)(int)(uVar5 + 1) * 8),
                  (longlong)(int)(~uVar5 + iVar1) << 3);
    *(longlong *)(*(longlong *)(lVar4 + 0x1468) + -8 + (longlong)*(int *)(lVar4 + 0x1460) * 8) =
         param_1;
  }
  return;
}


