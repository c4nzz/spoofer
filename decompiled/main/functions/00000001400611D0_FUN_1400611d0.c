// FUN_1400611d0 @ 1400611d0  size=0x87

void FUN_1400611d0(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  short sVar4;
  int iVar5;
  int *piVar6;
  
  lVar3 = DAT_14014c000;
  if ((param_1 != 0) && (DAT_14014c000 != 0)) {
    piVar1 = (int *)(DAT_14014c000 + 4);
    piVar6 = (int *)(DAT_14014c000 + 0x2988 + (longlong)*(short *)(DAT_14014c000 + 0x2984) * 8);
    if (*piVar6 != *piVar1) {
      iVar5 = *(short *)(DAT_14014c000 + 0x2984) + 1;
      lVar2 = DAT_14014c000 + 0x2988;
      sVar4 = (short)iVar5 + (short)(iVar5 / 6) * -6;
      *(short *)(DAT_14014c000 + 0x2984) = sVar4;
      piVar6 = (int *)(lVar2 + (longlong)sVar4 * 8);
      *piVar6 = *piVar1;
      *(undefined4 *)(lVar3 + 0x298c + (longlong)sVar4 * 8) = 0;
    }
    *(short *)((longlong)piVar6 + 6) = *(short *)((longlong)piVar6 + 6) + 1;
    piVar1 = (int *)(lVar3 + 0x2980);
    *piVar1 = *piVar1 + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x000140061250. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_thunk_FUN_1400c5f70_14013bc48)(param_1,DAT_14014c010);
  return;
}


