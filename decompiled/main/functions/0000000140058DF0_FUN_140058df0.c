// FUN_140058df0 @ 140058df0  size=0x152

void FUN_140058df0(undefined8 *param_1)

{
  int *piVar1;
  short *psVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  short sVar9;
  int iVar10;
  
  iVar7 = 0;
  if (0 < *(int *)(param_1 + 2)) {
    do {
      lVar5 = DAT_14014c000;
      iVar10 = *(int *)(param_1[3] + 8 + (longlong)iVar7 * 0x10);
      if (iVar10 != -1) {
        lVar8 = (longlong)iVar10 * 0x250;
        lVar3 = param_1[1];
        lVar4 = *(longlong *)(lVar8 + 8 + lVar3);
        if ((lVar4 != 0) && (DAT_14014c000 != 0)) {
          piVar1 = (int *)(DAT_14014c000 + 4);
          lVar6 = (longlong)*(short *)(DAT_14014c000 + 0x2984) * 8;
          if (*(int *)(DAT_14014c000 + 0x2988 + lVar6) != *piVar1) {
            iVar10 = *(short *)(DAT_14014c000 + 0x2984) + 1;
            sVar9 = (short)iVar10 + (short)(iVar10 / 6) * -6;
            *(short *)(DAT_14014c000 + 0x2984) = sVar9;
            lVar6 = (longlong)sVar9 * 8;
            *(int *)(lVar6 + 0x2988 + lVar5) = *piVar1;
            *(undefined4 *)(lVar6 + 0x298c + lVar5) = 0;
          }
          psVar2 = (short *)(lVar6 + 0x298e + lVar5);
          *psVar2 = *psVar2 + 1;
          *(int *)(lVar5 + 0x2980) = *(int *)(lVar5 + 0x2980) + 1;
        }
        (*(code *)PTR_thunk_FUN_1400c5f70_14013bc48)(lVar4,DAT_14014c010);
        lVar5 = *(longlong *)(lVar8 + 0x1e8 + lVar3);
        if (lVar5 != 0) {
          FUN_1400611d0(lVar5);
        }
        lVar5 = *(longlong *)(lVar8 + 0x1c8 + lVar3);
        if (lVar5 != 0) {
          FUN_1400611d0(lVar5);
        }
        lVar5 = *(longlong *)(lVar8 + 0x198 + lVar3);
        if (lVar5 != 0) {
          FUN_1400611d0(lVar5);
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(param_1 + 2));
  }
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
  return;
}


