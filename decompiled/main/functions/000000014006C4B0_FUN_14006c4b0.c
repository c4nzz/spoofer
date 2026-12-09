// FUN_14006c4b0 @ 14006c4b0  size=0x1cc

void FUN_14006c4b0(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  
  lVar8 = DAT_14014c000;
  *(int *)(DAT_14014c000 + 0x2038) = param_1;
  piVar1 = (int *)(lVar8 + 0x2058);
  iVar9 = *(int *)(lVar8 + 0x205c);
  if (iVar9 < 0) {
    iVar9 = iVar9 / 2 + iVar9;
    iVar10 = 0;
    if (0 < iVar9) {
      iVar10 = iVar9;
    }
    FUN_140072800(piVar1,iVar10);
  }
  *piVar1 = 0;
  if (param_1 != 0) {
    if (param_1 == *(int *)(lVar8 + 0x1e6c)) {
      uVar2 = *(uint *)(lVar8 + 0x1fb8);
      iVar9 = 0;
      while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
        lVar5 = *(longlong *)(lVar8 + 0x1fc0);
        if (*(int *)(lVar5 + 4 + (ulonglong)uVar2 * 8) !=
            *(int *)(*(longlong *)(lVar8 + 0x14c0) + 0x10)) break;
        iVar10 = *(int *)(lVar8 + 0x205c);
        if (iVar9 == iVar10) {
          if (iVar10 == 0) {
            iVar10 = 8;
          }
          else {
            iVar10 = iVar10 / 2 + iVar10;
          }
          iVar7 = iVar9 + 1;
          if (iVar9 + 1 < iVar10) {
            iVar7 = iVar10;
          }
          FUN_140072800(piVar1,iVar7);
        }
        *(undefined8 *)(*(longlong *)(lVar8 + 0x2060) + (longlong)*piVar1 * 8) =
             *(undefined8 *)(lVar5 + (ulonglong)uVar2 * 8);
        iVar9 = *piVar1 + 1;
        *piVar1 = iVar9;
      }
    }
    else {
      if (param_1 != *(int *)(*(longlong *)(lVar8 + 0x2030) + 0x440)) {
        return;
      }
      uVar3 = *(undefined4 *)(*(longlong *)(lVar8 + 0x2030) + 0x10);
      if (*(int *)(lVar8 + 0x205c) == 0) {
        FUN_140072800(piVar1,8);
      }
      iVar9 = *piVar1;
      lVar5 = *(longlong *)(lVar8 + 0x2060);
      *(int *)(lVar5 + (longlong)iVar9 * 8) = param_1;
      *(undefined4 *)(lVar5 + 4 + (longlong)iVar9 * 8) = uVar3;
      iVar9 = *piVar1 + 1;
      *piVar1 = iVar9;
    }
    for (lVar5 = *(longlong *)(*(longlong *)(lVar8 + 0x2030) + 0x3f8); lVar5 != 0;
        lVar5 = *(longlong *)(lVar5 + 0x3f8)) {
      iVar10 = *(int *)(lVar8 + 0x205c);
      uVar3 = *(undefined4 *)(lVar5 + 0x440);
      uVar4 = *(undefined4 *)(lVar5 + 0x10);
      if (iVar9 == iVar10) {
        if (iVar10 == 0) {
          iVar10 = 8;
        }
        else {
          iVar10 = iVar10 / 2 + iVar10;
        }
        iVar7 = iVar9 + 1;
        if (iVar9 + 1 < iVar10) {
          iVar7 = iVar10;
        }
        FUN_140072800(piVar1,iVar7);
      }
      iVar9 = *piVar1;
      lVar6 = *(longlong *)(lVar8 + 0x2060);
      *(undefined4 *)(lVar6 + (longlong)iVar9 * 8) = uVar3;
      *(undefined4 *)(lVar6 + 4 + (longlong)iVar9 * 8) = uVar4;
      iVar9 = *piVar1 + 1;
      *piVar1 = iVar9;
    }
  }
  return;
}


