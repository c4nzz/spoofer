// FUN_1400532d0 @ 1400532d0  size=0x157

void FUN_1400532d0(undefined8 *param_1)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  short sVar4;
  int iVar5;
  int *piVar6;
  
  if (param_1[3] != 0) {
    param_1[2] = 0;
    FUN_1400611d0(param_1[3]);
    param_1[3] = 0;
  }
  if (param_1[1] != 0) {
    *param_1 = 0;
    FUN_1400611d0(param_1[1]);
    param_1[1] = 0;
  }
  param_1[4] = 0;
  lVar3 = DAT_14014c000;
  lVar2 = param_1[3];
  if (lVar2 != 0) {
    if (DAT_14014c000 != 0) {
      piVar1 = (int *)(DAT_14014c000 + 4);
      piVar6 = (int *)(DAT_14014c000 + 0x2988 + (longlong)*(short *)(DAT_14014c000 + 0x2984) * 8);
      if (*piVar6 != *piVar1) {
        iVar5 = *(short *)(DAT_14014c000 + 0x2984) + 1;
        sVar4 = (short)iVar5 + (short)(iVar5 / 6) * -6;
        *(short *)(DAT_14014c000 + 0x2984) = sVar4;
        piVar6 = (int *)(lVar3 + 0x2988 + (longlong)sVar4 * 8);
        *piVar6 = *piVar1;
        *(undefined4 *)(lVar3 + 0x298c + (longlong)sVar4 * 8) = 0;
      }
      *(short *)((longlong)piVar6 + 6) = *(short *)((longlong)piVar6 + 6) + 1;
      *(int *)(lVar3 + 0x2980) = *(int *)(lVar3 + 0x2980) + 1;
    }
    (*(code *)PTR_thunk_FUN_1400c5f70_14013bc48)(lVar2,DAT_14014c010);
  }
  lVar3 = DAT_14014c000;
  lVar2 = param_1[1];
  if (lVar2 != 0) {
    if (DAT_14014c000 != 0) {
      piVar1 = (int *)(DAT_14014c000 + 4);
      piVar6 = (int *)(DAT_14014c000 + 0x2988 + (longlong)*(short *)(DAT_14014c000 + 0x2984) * 8);
      if (*piVar6 != *piVar1) {
        iVar5 = *(short *)(DAT_14014c000 + 0x2984) + 1;
        sVar4 = (short)iVar5 + (short)(iVar5 / 6) * -6;
        *(short *)(DAT_14014c000 + 0x2984) = sVar4;
        piVar6 = (int *)(lVar3 + 0x2988 + (longlong)sVar4 * 8);
        *piVar6 = *piVar1;
        *(undefined4 *)(lVar3 + 0x298c + (longlong)sVar4 * 8) = 0;
      }
      *(short *)((longlong)piVar6 + 6) = *(short *)((longlong)piVar6 + 6) + 1;
      *(int *)(lVar3 + 0x2980) = *(int *)(lVar3 + 0x2980) + 1;
    }
    (*(code *)PTR_thunk_FUN_1400c5f70_14013bc48)(lVar2,DAT_14014c010);
  }
  return;
}


