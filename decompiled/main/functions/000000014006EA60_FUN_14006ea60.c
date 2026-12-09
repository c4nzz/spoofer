// FUN_14006ea60 @ 14006ea60  size=0x208

void FUN_14006ea60(longlong param_1)

{
  int iVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  short sVar5;
  undefined4 uVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined2 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  ulonglong uVar15;
  uint local_res8;
  
  lVar9 = DAT_14014c000;
  piVar2 = (int *)(param_1 + 0x148);
  iVar11 = *(int *)(param_1 + 0x14c);
  if (iVar11 < 0) {
    iVar11 = iVar11 / 2 + iVar11;
    iVar12 = 0;
    if (0 < iVar11) {
      iVar12 = iVar11;
    }
    FUN_1400729e0(piVar2,iVar12);
  }
  *piVar2 = 0;
  local_res8 = 0x200;
  iVar11 = 0;
  do {
    uVar15 = (ulonglong)local_res8;
    sVar5 = *(short *)(uVar15 * 2 + -0x400 + param_1);
    while (sVar5 != -1) {
      lVar7 = *(longlong *)(param_1 + 0x140);
      lVar14 = (longlong)(int)sVar5;
      iVar12 = *(int *)(lVar7 + 0xc + lVar14 * 0x10);
      *(undefined2 *)(lVar7 + 4 + lVar14 * 0x10) = *(undefined2 *)(lVar7 + 6 + lVar14 * 0x10);
      *(int *)(lVar7 + 8 + lVar14 * 0x10) = iVar12;
      *(undefined4 *)(lVar7 + 0xc + lVar14 * 0x10) = 0xffffffff;
      *(undefined2 *)(lVar7 + 6 + lVar14 * 0x10) = 0;
      if (iVar12 != -1) {
        iVar12 = *(int *)(param_1 + 0x14c);
        if (*piVar2 == iVar12) {
          iVar1 = *piVar2 + 1;
          if (iVar12 == 0) {
            iVar12 = 8;
          }
          else {
            iVar12 = iVar12 / 2 + iVar12;
          }
          if (iVar1 < iVar12) {
            iVar1 = iVar12;
          }
          FUN_1400729e0(piVar2,iVar1);
        }
        puVar3 = (undefined8 *)(lVar7 + lVar14 * 0x10);
        uVar8 = puVar3[1];
        puVar4 = (undefined8 *)(*(longlong *)(param_1 + 0x150) + (longlong)*piVar2 * 0x10);
        *puVar4 = *puVar3;
        puVar4[1] = uVar8;
        *piVar2 = *piVar2 + 1;
        if (((uint)*(ushort *)(lVar7 + 2 + lVar14 * 0x10) == *(uint *)(lVar9 + 0x130)) &&
           (*(int *)(lVar9 + -0x23c + uVar15 * 0xc) == -1)) {
          *(undefined4 *)(lVar9 + -0x23c + uVar15 * 0xc) =
               *(undefined4 *)(lVar7 + 8 + lVar14 * 0x10);
        }
      }
      sVar5 = *(short *)(lVar7 + lVar14 * 0x10);
    }
    uVar10 = 0xffff;
    if (iVar11 < *piVar2) {
      uVar10 = (short)iVar11;
    }
    *(undefined2 *)(uVar15 * 2 + -0x400 + param_1) = uVar10;
    iVar12 = *piVar2;
    if (iVar11 < iVar12) {
      do {
        iVar1 = iVar11 + 1;
        iVar13 = iVar1;
        if (iVar12 <= iVar1) {
          iVar13 = -1;
        }
        *(short *)(*(longlong *)(param_1 + 0x150) + (longlong)iVar11 * 0x10) = (short)iVar13;
        iVar12 = *piVar2;
        iVar11 = iVar1;
      } while (iVar1 < iVar12);
    }
    iVar11 = iVar12;
    local_res8 = local_res8 + 1;
  } while (local_res8 < 0x29b);
  uVar6 = *(undefined4 *)(param_1 + 0x14c);
  *piVar2 = *(int *)(param_1 + 0x138);
  *(undefined4 *)(param_1 + 0x14c) = *(undefined4 *)(param_1 + 0x13c);
  *(undefined4 *)(param_1 + 0x13c) = uVar6;
  uVar8 = *(undefined8 *)(param_1 + 0x150);
  *(undefined8 *)(param_1 + 0x150) = *(undefined8 *)(param_1 + 0x140);
  *(undefined8 *)(param_1 + 0x140) = uVar8;
  *(int *)(param_1 + 0x138) = iVar11;
  return;
}


