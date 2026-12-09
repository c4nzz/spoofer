// FUN_1400a0510 @ 1400a0510  size=0x1bd

void FUN_1400a0510(longlong param_1,int param_2,int *param_3)

{
  float fVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if (param_2 != 0) {
    iVar2 = *(int *)(param_1 + 8);
    uVar4 = 0;
    if (0 < iVar2) {
      lVar3 = *(longlong *)(param_1 + 0x10);
      while( true ) {
        uVar5 = (ulonglong)uVar4;
        if (*(int *)(lVar3 + uVar5 * 0x2c) == param_2) break;
        uVar4 = uVar4 + 1;
        if (iVar2 <= (int)uVar4) {
          return;
        }
      }
      uVar4 = *(uint *)(lVar3 + 4 + uVar5 * 0x2c);
      if ((uVar4 & 0x40) == 0) {
        if ((char)uVar4 < '\0') {
          uVar5 = (ulonglong)(param_3[4] + *param_3);
        }
      }
      else {
        uVar5 = (ulonglong)*param_3;
      }
      lVar7 = uVar5 * 0x2c + lVar3;
      if ((*(byte *)(lVar7 + 4) & 0xc0) == 0) {
        fVar11 = *(float *)(lVar7 + 0x14);
        fVar9 = (*(float *)(param_1 + 0x70) - *(float *)(param_1 + 0x6c)) - fVar11;
        fVar8 = *(float *)(DAT_14014c000 + 0xcdc);
        if ((*(float *)(DAT_14014c000 + 0xcdc) <= fVar9) &&
           (fVar8 = *(float *)(DAT_14014c000 + 0x11d0), fVar9 <= *(float *)(DAT_14014c000 + 0x11d0))
           ) {
          fVar8 = fVar9;
        }
        fVar9 = (float)param_3[1];
        fVar1 = (float)param_3[9];
        fVar13 = (float)param_3[7];
        iVar6 = (int)((lVar7 - lVar3) / 0x2c);
        if (*param_3 + -1 < iVar6) {
          fVar10 = -fVar8;
        }
        else {
          fVar10 = 0.0;
        }
        fVar12 = *(float *)(lVar7 + 0x10) - fVar9;
        fVar10 = fVar10 + fVar12;
        if (iVar2 - param_3[8] <= iVar6 + 1) {
          fVar8 = 1.0;
        }
        *(undefined4 *)(param_1 + 100) = 0;
        fVar8 = fVar12 + fVar11 + fVar8;
        if ((fVar10 < *(float *)(param_1 + 0x60)) ||
           (fVar13 = (((*(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x38)) - fVar9) - fVar1) -
                     fVar13, fVar13 <= fVar8 - fVar10)) {
          fVar8 = *(float *)(param_1 + 0x5c) - fVar8;
          *(float *)(param_1 + 0x60) = fVar10;
          if (fVar8 <= 0.0) {
            fVar8 = 0.0;
          }
          *(float *)(param_1 + 100) = fVar8;
        }
        else if (*(float *)(param_1 + 0x60) < fVar8 - fVar13) {
          *(float *)(param_1 + 0x60) = fVar8 - fVar13;
          fVar11 = (fVar10 - fVar13) - *(float *)(param_1 + 0x5c);
          if (fVar11 <= 0.0) {
            fVar11 = 0.0;
          }
          *(float *)(param_1 + 100) = fVar11;
        }
      }
    }
  }
  return;
}


