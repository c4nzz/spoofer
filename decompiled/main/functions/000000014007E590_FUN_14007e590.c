// FUN_14007e590 @ 14007e590  size=0x18a

void FUN_14007e590(longlong param_1,ushort param_2,ushort param_3,ushort param_4,ushort param_5)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  longlong lVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  
  uVar10 = (uint)param_2 + (uint)param_4;
  if (*(ushort *)(param_1 + 0x44) == 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = (uint)*(ushort *)(param_1 + 0x40) + (uint)*(ushort *)(param_1 + 0x44);
  }
  uVar5 = uVar10;
  if (uVar10 <= uVar11) {
    uVar5 = uVar11;
  }
  uVar11 = (uint)param_3 + (uint)param_5;
  if (*(ushort *)(param_1 + 0x46) == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = (uint)*(ushort *)(param_1 + 0x42) + (uint)*(ushort *)(param_1 + 0x46);
  }
  uVar4 = param_2;
  if (*(ushort *)(param_1 + 0x40) < param_2) {
    uVar4 = *(ushort *)(param_1 + 0x40);
  }
  *(ushort *)(param_1 + 0x40) = uVar4;
  uVar7 = param_3;
  if (*(ushort *)(param_1 + 0x42) < param_3) {
    uVar7 = *(ushort *)(param_1 + 0x42);
  }
  *(ushort *)(param_1 + 0x42) = uVar7;
  sVar2 = (short)uVar11;
  if (uVar11 <= uVar8) {
    sVar2 = (short)uVar8;
  }
  *(ushort *)(param_1 + 0x44) = (short)uVar5 - uVar4;
  *(ushort *)(param_1 + 0x46) = sVar2 - uVar7;
  uVar4 = param_2;
  if (*(ushort *)(param_1 + 0x38) < param_2) {
    uVar4 = *(ushort *)(param_1 + 0x38);
  }
  *(ushort *)(param_1 + 0x38) = uVar4;
  uVar7 = param_3;
  if (*(ushort *)(param_1 + 0x3a) < param_3) {
    uVar7 = *(ushort *)(param_1 + 0x3a);
  }
  uVar5 = (uint)*(ushort *)(param_1 + 0x3c) + (uint)uVar4;
  *(ushort *)(param_1 + 0x3a) = uVar7;
  if (uVar10 <= uVar5) {
    uVar10 = uVar5 & 0xffff;
  }
  uVar5 = (uint)*(ushort *)(param_1 + 0x3e) + (uint)uVar7;
  *(ushort *)(param_1 + 0x3c) = (short)uVar10 - uVar4;
  if (uVar11 <= uVar5) {
    uVar11 = uVar5 & 0xffff;
  }
  *(ushort *)(param_1 + 0x3e) = (short)uVar11 - uVar7;
  if ((*(int *)(param_1 + 4) == 0) || (*(int *)(param_1 + 4) == 3)) {
    iVar3 = *(int *)(param_1 + 0x4c);
    *(undefined4 *)(param_1 + 4) = 3;
    if (*(int *)(param_1 + 0x48) == iVar3) {
      iVar9 = *(int *)(param_1 + 0x48) + 1;
      if (iVar3 == 0) {
        iVar3 = 8;
      }
      else {
        iVar3 = iVar3 / 2 + iVar3;
      }
      if (iVar9 < iVar3) {
        iVar9 = iVar3;
      }
      FUN_1400861f0((int *)(param_1 + 0x48),iVar9);
    }
    lVar6 = (longlong)*(int *)(param_1 + 0x48);
    lVar1 = *(longlong *)(param_1 + 0x50);
    *(ushort *)(lVar1 + lVar6 * 8) = param_2;
    *(ushort *)(lVar1 + 2 + lVar6 * 8) = param_3;
    *(ushort *)(lVar1 + 4 + lVar6 * 8) = param_4;
    *(ushort *)(lVar1 + 6 + lVar6 * 8) = param_5;
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  }
  return;
}


