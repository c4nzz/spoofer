// FUN_14006cff0 @ 14006cff0  size=0x28a

void FUN_14006cff0(void)

{
  longlong *plVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  longlong *plVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  lVar6 = DAT_14014c000;
  fVar10 = -3.4028235e+38;
  fVar9 = -3.4028235e+38;
  fVar14 = 3.4028235e+38;
  iVar4 = *(int *)(DAT_14014c000 + 0x2018);
  fVar11 = 3.4028235e+38;
  if (iVar4 != 0) {
    plVar8 = *(longlong **)(DAT_14014c000 + 0x2020);
    plVar1 = plVar8 + iVar4;
    if (((longlong)iVar4 & 0x1ffffffffffffffcU) != 0) {
      do {
        lVar5 = *plVar8;
        fVar2 = *(float *)(lVar5 + 8);
        fVar3 = *(float *)(lVar5 + 0xc);
        fVar12 = fVar2 + *(float *)(lVar5 + 0x10);
        fVar13 = fVar3 + *(float *)(lVar5 + 0x14);
        if (fVar2 < fVar14) {
          fVar14 = fVar2;
        }
        if (fVar3 < fVar11) {
          fVar11 = fVar3;
        }
        if (fVar10 < fVar12) {
          fVar10 = fVar12;
        }
        if (fVar9 < fVar13) {
          fVar9 = fVar13;
        }
        lVar5 = plVar8[1];
        fVar2 = *(float *)(lVar5 + 8);
        fVar3 = *(float *)(lVar5 + 0xc);
        fVar12 = fVar2 + *(float *)(lVar5 + 0x10);
        fVar13 = fVar3 + *(float *)(lVar5 + 0x14);
        if (fVar2 < fVar14) {
          fVar14 = fVar2;
        }
        if (fVar3 < fVar11) {
          fVar11 = fVar3;
        }
        if (fVar10 < fVar12) {
          fVar10 = fVar12;
        }
        if (fVar9 < fVar13) {
          fVar9 = fVar13;
        }
        lVar5 = plVar8[2];
        fVar2 = *(float *)(lVar5 + 8);
        fVar3 = *(float *)(lVar5 + 0xc);
        fVar12 = fVar2 + *(float *)(lVar5 + 0x10);
        fVar13 = fVar3 + *(float *)(lVar5 + 0x14);
        if (fVar2 < fVar14) {
          fVar14 = fVar2;
        }
        if (fVar3 < fVar11) {
          fVar11 = fVar3;
        }
        if (fVar10 < fVar12) {
          fVar10 = fVar12;
        }
        if (fVar9 < fVar13) {
          fVar9 = fVar13;
        }
        lVar5 = plVar8[3];
        fVar2 = *(float *)(lVar5 + 8);
        fVar3 = *(float *)(lVar5 + 0xc);
        fVar12 = fVar2 + *(float *)(lVar5 + 0x10);
        fVar13 = fVar3 + *(float *)(lVar5 + 0x14);
        if (fVar2 < fVar14) {
          fVar14 = fVar2;
        }
        if (fVar3 < fVar11) {
          fVar11 = fVar3;
        }
        if (fVar10 < fVar12) {
          fVar10 = fVar12;
        }
        if (fVar9 < fVar13) {
          fVar9 = fVar13;
        }
        plVar8 = plVar8 + 4;
      } while (plVar8 < plVar1 + -3);
    }
    for (; plVar8 != plVar1; plVar8 = plVar8 + 1) {
      lVar5 = *plVar8;
      fVar2 = *(float *)(lVar5 + 8);
      fVar3 = *(float *)(lVar5 + 0xc);
      fVar12 = fVar2 + *(float *)(lVar5 + 0x10);
      fVar13 = fVar3 + *(float *)(lVar5 + 0x14);
      if (fVar2 < fVar14) {
        fVar14 = fVar2;
      }
      if (fVar3 < fVar11) {
        fVar11 = fVar3;
      }
      if (fVar10 < fVar12) {
        fVar10 = fVar12;
      }
      if (fVar9 < fVar13) {
        fVar9 = fVar13;
      }
    }
  }
  *(float *)(DAT_14014c000 + 0x1224) = fVar14;
  *(float *)(lVar6 + 0x1228) = fVar11;
  *(float *)(lVar6 + 0x122c) = fVar10;
  *(float *)(lVar6 + 0x1230) = fVar9;
  *(undefined4 *)(lVar6 + 0x1218) = *(undefined4 *)(lVar6 + 0xdb4);
  FUN_140080f00(lVar6 + 0x11e8,*(float *)(lVar6 + 0xdb8));
  *(undefined4 *)(lVar6 + 0x1220) = 0;
  if ((**(byte **)(lVar6 + 0x60) & 4) != 0) {
    *(undefined2 *)(lVar6 + 0xdb0) = 0;
  }
  uVar7 = 0;
  if (*(char *)(lVar6 + 0xdb2) != '\0') {
    uVar7 = 0x1000;
    *(undefined4 *)(lVar6 + 0x1220) = 0x1000;
  }
  if (*(char *)(lVar6 + 0xdb0) != '\0') {
    uVar7 = uVar7 | 0x2000;
    *(uint *)(lVar6 + 0x1220) = uVar7;
  }
  if (*(char *)(lVar6 + 0xdb1) != '\0') {
    uVar7 = uVar7 | 0x4000;
    *(uint *)(lVar6 + 0x1220) = uVar7;
  }
  if (*(char *)(lVar6 + 0xb6) != '\0') {
    uVar7 = uVar7 | 0xe0000;
    *(uint *)(lVar6 + 0x1220) = uVar7;
  }
  if ((**(byte **)(lVar6 + 0x60) & 8) == 0) {
    uVar7 = uVar7 | 0xa00000;
    *(uint *)(lVar6 + 0x1220) = uVar7;
  }
  if ((*(byte *)(lVar6 + 0x2c) & 8) != 0) {
    *(uint *)(lVar6 + 0x1220) = uVar7 | 0x400000;
  }
  return;
}


