// FUN_140064250 @ 140064250  size=0x221

void FUN_140064250(void)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined1 uVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  lVar6 = DAT_14014c000;
  lVar5 = *(longlong *)(DAT_14014c000 + 0x2030);
  iVar8 = *(int *)(DAT_14014c000 + 0x20e0);
  uVar2 = *(uint *)(DAT_14014c000 + 0x20d4);
  lVar1 = (longlong)*(int *)(DAT_14014c000 + 0x203c) + 0x41;
  fVar9 = *(float *)(lVar5 + 4 + lVar1 * 0x10);
  fVar13 = *(float *)(lVar5 + 0xc + lVar1 * 0x10);
  if (*(int *)(DAT_14014c000 + 0x203c) == 1) {
    fVar10 = *(float *)(lVar5 + 0x30);
    fVar11 = *(float *)(lVar5 + 0x34);
  }
  else {
    fVar10 = *(float *)(lVar5 + 0x58) + *(float *)(lVar5 + 0x40);
    fVar11 = *(float *)(lVar5 + 0x5c) + *(float *)(lVar5 + 0x44);
  }
  if (iVar8 == 0) {
    if ((uVar2 & 5) == 0) {
      return;
    }
    fVar11 = fVar9;
    fVar12 = fVar10;
    if ((uVar2 & 4) != 0) {
      iVar8 = 2;
      fVar11 = fVar9 + -(fVar13 - fVar9);
      fVar13 = fVar13 + -(fVar13 - fVar9);
    }
  }
  else if (iVar8 == 1) {
    if ((uVar2 & 5) == 0) {
      return;
    }
    fVar10 = -*(float *)(lVar5 + 0x58);
    fVar11 = fVar9;
    fVar12 = fVar10;
    if ((uVar2 & 4) != 0) {
      iVar8 = 3;
      fVar11 = fVar9 + (fVar13 - fVar9);
      fVar13 = fVar13 + (fVar13 - fVar9);
    }
  }
  else {
    fVar12 = *(float *)(lVar5 + lVar1 * 0x10);
    fVar10 = *(float *)(lVar5 + 8 + lVar1 * 0x10);
    if (iVar8 == 2) {
      if ((uVar2 & 10) == 0) {
        return;
      }
      fVar13 = fVar11;
      if ((uVar2 & 8) == 0) goto LAB_1400643a0;
      iVar8 = 0;
      fVar9 = -(fVar10 - fVar12);
    }
    else {
      if (iVar8 != 3) {
        return;
      }
      if ((uVar2 & 10) == 0) {
        return;
      }
      fVar11 = -*(float *)(lVar5 + 0x5c);
      fVar13 = fVar11;
      if ((uVar2 & 8) == 0) goto LAB_1400643a0;
      iVar8 = 1;
      fVar9 = fVar10 - fVar12;
    }
    fVar10 = fVar10 + fVar9;
    fVar12 = fVar12 + fVar9;
    fVar13 = fVar11;
  }
LAB_1400643a0:
  *(float *)(lVar5 + lVar1 * 0x10) = fVar12;
  *(float *)(lVar5 + 4 + lVar1 * 0x10) = fVar11;
  *(float *)(lVar5 + 8 + lVar1 * 0x10) = fVar10;
  *(float *)(lVar5 + 0xc + lVar1 * 0x10) = fVar13;
  *(undefined4 *)
   (*(longlong *)(*(longlong *)(DAT_14014c000 + 0x2030) + 0x3f0) + 0x430 +
   (longlong)*(int *)(DAT_14014c000 + 0x203c) * 8) = 0x7f7fffff;
  *(undefined4 *)
   (*(longlong *)(*(longlong *)(DAT_14014c000 + 0x2030) + 0x3f0) + 0x434 +
   (longlong)*(int *)(DAT_14014c000 + 0x203c) * 8) = 0x7f7fffff;
  lVar1 = DAT_14014c000;
  uVar3 = *(undefined4 *)(lVar6 + 0x20d8);
  uVar4 = *(undefined4 *)(lVar6 + 0x20e0);
  *(undefined2 *)(DAT_14014c000 + 0x20d0) = 0;
  if ((*(char *)(DAT_14014c000 + 0x20d1) == '\0') && (*(char *)(DAT_14014c000 + 0x2092) == '\0')) {
    uVar7 = 0;
  }
  else {
    uVar7 = 1;
  }
  *(undefined1 *)(DAT_14014c000 + 0x2091) = uVar7;
  *(uint *)(lVar1 + 0x20d4) = uVar2 | 0x80;
  *(undefined1 *)(lVar1 + 0x20d2) = 1;
  *(undefined4 *)(lVar1 + 0x20e0) = uVar4;
  *(int *)(lVar1 + 0x20e8) = iVar8;
  *(undefined4 *)(lVar1 + 0x20d8) = uVar3;
  return;
}


