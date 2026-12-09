// FUN_14005dc20 @ 14005dc20  size=0x16f

short * FUN_14005dc20(uint param_1)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  short *psVar8;
  uint uVar9;
  int iVar10;
  
  lVar4 = DAT_14014c000;
  uVar9 = param_1 & 0xf000;
  uVar6 = param_1 & 0xffff0fff;
  if ((param_1 & 0xffff0fff) == 0) {
    if (uVar9 == 0x1000) {
      uVar6 = 0x297;
    }
    else if (uVar9 == 0x2000) {
      uVar6 = 0x298;
    }
    else if (uVar9 == 0x4000) {
      uVar6 = 0x299;
    }
    else {
      uVar6 = uVar9;
      if (uVar9 == 0x8000) {
        uVar6 = 0x29a;
      }
    }
  }
  lVar2 = DAT_14014c000 + 0x1d08 + (longlong)(int)uVar6 * 2;
  sVar5 = *(short *)(lVar2 + -0x400);
  if (sVar5 != -1) {
    do {
      psVar8 = (short *)((longlong)sVar5 * 0x10 + *(longlong *)(DAT_14014c000 + 0x1e48));
      if ((ushort)psVar8[1] == uVar9) {
        return psVar8;
      }
      sVar5 = *psVar8;
    } while (sVar5 != -1);
  }
  iVar7 = *(int *)(DAT_14014c000 + 0x1e44);
  piVar1 = (int *)(DAT_14014c000 + 0x1e40);
  sVar5 = *(short *)piVar1;
  if (*piVar1 == iVar7) {
    iVar10 = *piVar1 + 1;
    if (iVar7 == 0) {
      iVar7 = 8;
    }
    else {
      iVar7 = iVar7 / 2 + iVar7;
    }
    if (iVar10 < iVar7) {
      iVar10 = iVar7;
    }
    FUN_1400729e0(piVar1,iVar10);
  }
  iVar7 = *piVar1;
  lVar3 = *(longlong *)(lVar4 + 0x1e48);
  *(undefined8 *)(lVar3 + (longlong)iVar7 * 0x10) = 0xffff;
  *(undefined8 *)(lVar3 + 8 + (longlong)iVar7 * 0x10) = 0xffffffffffffffff;
  *piVar1 = *piVar1 + 1;
  psVar8 = (short *)(*(longlong *)(lVar4 + 0x1e48) + (longlong)sVar5 * 0x10);
  psVar8[1] = (short)uVar9;
  *psVar8 = *(short *)(lVar2 + -0x400);
  *(short *)(lVar2 + -0x400) = sVar5;
  return psVar8;
}


