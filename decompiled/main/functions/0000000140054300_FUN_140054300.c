// FUN_140054300 @ 140054300  size=0x18f

void FUN_140054300(longlong param_1,float param_2,float param_3)

{
  undefined8 *puVar1;
  float fVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  float fVar11;
  
  if (*(char *)(param_1 + 0xbb5) != '\0') {
    lVar4 = *(longlong *)(param_1 + 0xe0);
    if (-3.4028235e+38 < param_3) {
      iVar6 = (int)param_3;
      if ((param_3 < 0.0) && ((float)iVar6 != param_3)) {
        iVar6 = iVar6 + -1;
      }
      param_3 = (float)iVar6;
    }
    if (-3.4028235e+38 < param_2) {
      iVar6 = (int)param_2;
      if ((param_2 < 0.0) && ((float)iVar6 != param_2)) {
        iVar6 = iVar6 + -1;
      }
      param_2 = (float)iVar6;
    }
    iVar6 = *(int *)(lVar4 + 0x1438);
    uVar8 = iVar6 - 1;
    if (-1 < (int)uVar8) {
      lVar5 = *(longlong *)(lVar4 + 0x1440);
      do {
        lVar10 = (ulonglong)uVar8 * 0x1c;
        if (*(int *)(lVar10 + lVar5) == 1) {
          fVar2 = *(float *)(lVar10 + 0xc + lVar5);
          fVar11 = *(float *)(lVar10 + 0x10 + lVar5);
          goto LAB_1400543b6;
        }
        uVar8 = uVar8 - 1;
      } while (-1 < (int)uVar8);
    }
    fVar2 = *(float *)(lVar4 + 0x110);
    fVar11 = *(float *)(lVar4 + 0x114);
LAB_1400543b6:
    if ((fVar2 != param_2) || (fVar11 != param_3)) {
      iVar3 = *(int *)(lVar4 + 0x145c);
      iVar7 = *(int *)(lVar4 + 0x143c);
      *(int *)(lVar4 + 0x145c) = iVar3 + 1;
      uVar8 = *(uint *)(lVar4 + 0x1458);
      if (iVar6 == iVar7) {
        if (iVar7 == 0) {
          iVar7 = 8;
        }
        else {
          iVar7 = iVar7 / 2 + iVar7;
        }
        iVar9 = iVar6 + 1;
        if (iVar6 + 1 < iVar7) {
          iVar9 = iVar7;
        }
        FUN_140072940((int *)(lVar4 + 0x1438),iVar9);
      }
      lVar10 = (longlong)*(int *)(lVar4 + 0x1438) * 0x1c;
      lVar5 = *(longlong *)(lVar4 + 0x1440);
      puVar1 = (undefined8 *)(lVar10 + lVar5);
      *puVar1 = 0x100000001;
      puVar1[1] = CONCAT44(param_2,iVar3);
      puVar1 = (undefined8 *)(lVar10 + 0xc + lVar5);
      *puVar1 = CONCAT44(param_3,param_2);
      puVar1[1] = (ulonglong)uVar8;
      *(int *)(lVar4 + 0x1438) = *(int *)(lVar4 + 0x1438) + 1;
    }
  }
  return;
}


