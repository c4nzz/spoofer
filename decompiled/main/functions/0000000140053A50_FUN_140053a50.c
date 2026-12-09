// FUN_140053a50 @ 140053a50  size=0x19f

void FUN_140053a50(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  short sVar3;
  int *piVar4;
  int iVar5;
  longlong lVar6;
  
  if (*(longlong *)(param_1 + 8) != 0) {
    FUN_1400611d0(*(longlong *)(param_1 + 8));
  }
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x2a8)) {
    do {
      lVar6 = (longlong)iVar5 * 0x88 + *(longlong *)(param_1 + 0x2b0);
      FUN_140077930((int *)(lVar6 + 0x70));
      if (*(longlong *)(lVar6 + 0x80) != 0) {
        FUN_1400611d0(*(longlong *)(lVar6 + 0x80));
      }
      if (*(longlong *)(lVar6 + 0x68) != 0) {
        FUN_1400611d0(*(longlong *)(lVar6 + 0x68));
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x2a8));
  }
  if (*(longlong *)(param_1 + 0x2b0) != 0) {
    *(undefined8 *)(param_1 + 0x2a8) = 0;
    FUN_1400611d0(*(longlong *)(param_1 + 0x2b0));
    *(undefined8 *)(param_1 + 0x2b0) = 0;
  }
  FUN_140074070((undefined8 *)(param_1 + 0x2d0));
  lVar2 = DAT_14014c000;
  lVar6 = *(longlong *)(param_1 + 0x2b0);
  if (lVar6 != 0) {
    if (DAT_14014c000 != 0) {
      piVar1 = (int *)(DAT_14014c000 + 4);
      piVar4 = (int *)(DAT_14014c000 + 0x2988 + (longlong)*(short *)(DAT_14014c000 + 0x2984) * 8);
      if (*piVar4 != *piVar1) {
        iVar5 = *(short *)(DAT_14014c000 + 0x2984) + 1;
        sVar3 = (short)iVar5 + (short)(iVar5 / 6) * -6;
        *(short *)(DAT_14014c000 + 0x2984) = sVar3;
        piVar4 = (int *)(lVar2 + 0x2988 + (longlong)sVar3 * 8);
        *piVar4 = *piVar1;
        *(undefined4 *)(lVar2 + 0x298c + (longlong)sVar3 * 8) = 0;
      }
      *(short *)((longlong)piVar4 + 6) = *(short *)((longlong)piVar4 + 6) + 1;
      *(int *)(lVar2 + 0x2980) = *(int *)(lVar2 + 0x2980) + 1;
    }
    (*(code *)PTR_thunk_FUN_1400c5f70_14013bc48)(lVar6,DAT_14014c010);
  }
  if (*(longlong *)(param_1 + 0x2a0) != 0) {
    FUN_1400611d0(*(longlong *)(param_1 + 0x2a0));
  }
  if (*(longlong *)(param_1 + 0x210) != 0) {
    FUN_1400611d0(*(longlong *)(param_1 + 0x210));
  }
  if (*(longlong *)(param_1 + 0x200) != 0) {
    FUN_1400611d0(*(longlong *)(param_1 + 0x200));
  }
  if (*(longlong *)(param_1 + 0x1b8) != 0) {
    FUN_1400611d0(*(longlong *)(param_1 + 0x1b8));
  }
  if (*(longlong *)(param_1 + 0x110) != 0) {
    FUN_1400611d0(*(longlong *)(param_1 + 0x110));
  }
  return;
}


