// FUN_1400623d0 @ 1400623d0  size=0x2bd

void FUN_1400623d0(int param_1,uint param_2,uint param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  bool bVar6;
  longlong lVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  
  lVar7 = DAT_14014c000;
  if ((param_3 >> 9 & 1) == 0) {
    if (*(int *)(DAT_14014c000 + 0x203c) != *(int *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0x170))
    {
      return;
    }
    if (*(int *)(DAT_14014c000 + 0x2038) != *(int *)(DAT_14014c000 + 0x1e6c)) {
      return;
    }
    if (((param_2 & 1) != 0) ||
       (((*(byte *)(DAT_14014c000 + 0x28) & 1) == 0 && ((param_2 >> 0x14 & 1) == 0)))) {
      bVar6 = false;
      goto LAB_140062431;
    }
  }
  bVar6 = true;
LAB_140062431:
  iVar8 = *(int *)(DAT_14014c000 + 0x2110);
  if (iVar8 == 1) {
    if (bVar6) {
      if (*(int *)(DAT_14014c000 + 0x21c8) == 0) {
        lVar4 = *(longlong *)(DAT_14014c000 + 0x14c0);
        *(longlong *)(DAT_14014c000 + 0x21c0) = lVar4;
        *(undefined4 *)(lVar7 + 0x21c8) = *(undefined4 *)(lVar7 + 0x1eb0);
        *(undefined4 *)(lVar7 + 0x21cc) = *(undefined4 *)(lVar7 + 0x1e6c);
        *(uint *)(lVar7 + 0x21e0) = *(uint *)(lVar7 + 0x1eb4);
        uVar1 = *(undefined8 *)(lVar4 + 0x128);
        fVar9 = (float)uVar1;
        fVar10 = (float)((ulonglong)uVar1 >> 0x20);
        *(ulonglong *)(lVar7 + 0x21d0) =
             CONCAT44((float)((ulonglong)*(undefined8 *)(lVar7 + 0x1ecc) >> 0x20) - fVar10,
                      (float)*(undefined8 *)(lVar7 + 0x1ecc) - fVar9);
        *(ulonglong *)(lVar7 + 0x21d8) =
             CONCAT44((float)((ulonglong)*(undefined8 *)(lVar7 + 0x1ed4) >> 0x20) - fVar10,
                      (float)*(undefined8 *)(lVar7 + 0x1ed4) - fVar9);
        if ((*(uint *)(lVar7 + 0x1eb4) >> 0x15 & 1) != 0) {
          *(undefined8 *)(lVar7 + 0x21f0) = *(undefined8 *)(lVar7 + 0x1e88);
        }
      }
      if ((0 < *(int *)(lVar7 + 0x2114)) &&
         (iVar8 = *(int *)(lVar7 + 0x2114) + -1, *(int *)(lVar7 + 0x2114) = iVar8, iVar8 == 0)) {
        FUN_140061b50((longlong *)(lVar7 + 0x2118));
        return;
      }
    }
    if (*(int *)(lVar7 + 0x202c) == param_1) {
      *(undefined4 *)(lVar7 + 0x2114) = 1;
      return;
    }
  }
  else if (iVar8 == -1) {
    if (*(int *)(DAT_14014c000 + 0x202c) == param_1) {
      if (*(int *)(DAT_14014c000 + 0x2120) != 0) {
        *(undefined1 *)(DAT_14014c000 + 0x20d1) = 0;
        FUN_1400637d0();
        return;
      }
    }
    else if (bVar6) {
      lVar4 = *(longlong *)(DAT_14014c000 + 0x14c0);
      *(longlong *)(DAT_14014c000 + 0x2118) = lVar4;
      *(undefined4 *)(lVar7 + 0x2120) = *(undefined4 *)(lVar7 + 0x1eb0);
      *(undefined4 *)(lVar7 + 0x2124) = *(undefined4 *)(lVar7 + 0x1e6c);
      *(uint *)(lVar7 + 0x2138) = *(uint *)(lVar7 + 0x1eb4);
      uVar1 = *(undefined8 *)(lVar4 + 0x128);
      fVar9 = (float)uVar1;
      fVar10 = (float)((ulonglong)uVar1 >> 0x20);
      *(ulonglong *)(lVar7 + 0x2128) =
           CONCAT44((float)((ulonglong)*(undefined8 *)(lVar7 + 0x1ecc) >> 0x20) - fVar10,
                    (float)*(undefined8 *)(lVar7 + 0x1ecc) - fVar9);
      *(ulonglong *)(lVar7 + 0x2130) =
           CONCAT44((float)((ulonglong)*(undefined8 *)(lVar7 + 0x1ed4) >> 0x20) - fVar10,
                    (float)*(undefined8 *)(lVar7 + 0x1ed4) - fVar9);
      if ((*(uint *)(lVar7 + 0x1eb4) >> 0x15 & 1) != 0) {
        *(undefined8 *)(lVar7 + 0x2148) = *(undefined8 *)(lVar7 + 0x1e88);
        return;
      }
    }
  }
  else if ((iVar8 == 0) && (bVar6)) {
    if (*(int *)(DAT_14014c000 + 0x202c) == param_1) {
      FUN_140061b50((longlong *)(DAT_14014c000 + 0x2118));
    }
    lVar4 = DAT_14014c000;
    if (*(int *)(lVar7 + 0x21c8) == 0) {
      lVar5 = *(longlong *)(DAT_14014c000 + 0x14c0);
      *(longlong *)(lVar7 + 0x21c0) = lVar5;
      *(undefined4 *)(lVar7 + 0x21c8) = *(undefined4 *)(lVar4 + 0x1eb0);
      *(undefined4 *)(lVar7 + 0x21cc) = *(undefined4 *)(lVar4 + 0x1e6c);
      uVar3 = *(uint *)(lVar4 + 0x1eb4);
      *(uint *)(lVar7 + 0x21e0) = uVar3;
      uVar1 = *(undefined8 *)(lVar5 + 0x128);
      uVar2 = *(undefined8 *)(lVar4 + 0x1ed4);
      fVar9 = (float)uVar1;
      fVar10 = (float)((ulonglong)uVar1 >> 0x20);
      *(ulonglong *)(lVar7 + 0x21d0) =
           CONCAT44((float)((ulonglong)*(undefined8 *)(lVar4 + 0x1ecc) >> 0x20) - fVar10,
                    (float)*(undefined8 *)(lVar4 + 0x1ecc) - fVar9);
      *(ulonglong *)(lVar7 + 0x21d8) =
           CONCAT44((float)((ulonglong)uVar2 >> 0x20) - fVar10,(float)uVar2 - fVar9);
      if ((uVar3 >> 0x15 & 1) != 0) {
        *(undefined8 *)(lVar7 + 0x21f0) = *(undefined8 *)(lVar4 + 0x1e88);
      }
    }
  }
  return;
}


