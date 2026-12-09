// FUN_14007ca80 @ 14007ca80  size=0x246

void FUN_14007ca80(int *param_1,int param_2)

{
  undefined1 (*pauVar1) [32];
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  ulonglong uVar12;
  
  if (param_2 <= param_1[8]) {
    return;
  }
  iVar11 = param_1[1];
  iVar9 = 8;
  if (iVar11 < param_2) {
    if (iVar11 == 0) {
      iVar2 = 8;
    }
    else {
      iVar2 = iVar11 / 2 + iVar11;
    }
    iVar8 = param_2;
    if (param_2 < iVar2) {
      iVar8 = iVar2;
    }
    if (iVar11 < iVar8) {
      puVar4 = (undefined8 *)FUN_140061180((longlong)iVar8 << 2);
      if (*(undefined8 **)(param_1 + 2) != (undefined8 *)0x0) {
        FUN_1400d9b40(puVar4,*(undefined8 **)(param_1 + 2),(longlong)*param_1 << 2);
        FUN_1400611d0(*(longlong *)(param_1 + 2));
      }
      *(undefined8 **)(param_1 + 2) = puVar4;
      param_1[1] = iVar8;
    }
  }
  iVar11 = *param_1;
  uVar12 = (ulonglong)iVar11;
  if (iVar11 < param_2) {
    if (3 < (uint)(param_2 - iVar11)) {
      piVar10 = (int *)(*(longlong *)(param_1 + 2) + uVar12 * 4);
      if ((param_1 + 2 < piVar10) ||
         ((int *)(*(longlong *)(param_1 + 2) + (longlong)(param_2 + -1) * 4) < param_1 + 2)) {
        uVar7 = param_2 - iVar11 & 0x80000003;
        if ((int)uVar7 < 0) {
          uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
        }
        uVar3 = ((param_2 - uVar7) - iVar11) + 3;
        uVar5 = 1;
        if (iVar11 < (int)(param_2 - uVar7)) {
          uVar5 = uVar3 >> 2;
        }
        uVar7 = iVar11 + uVar5 * 4;
        uVar12 = (ulonglong)uVar7;
        for (lVar6 = ((longlong)((int)(uVar3 + ((int)uVar3 >> 0x1f & 3U)) >> 2) & 0xfffffffffffffffU
                     ) << 2; lVar6 != 0; lVar6 = lVar6 + -1) {
          *piVar10 = -0x40800000;
          piVar10 = piVar10 + 1;
        }
        if (param_2 <= (int)uVar7) goto LAB_14007cbb3;
      }
    }
    do {
      iVar11 = (int)uVar12;
      uVar7 = iVar11 + 1;
      uVar12 = (ulonglong)uVar7;
      *(undefined4 *)(*(longlong *)(param_1 + 2) + (longlong)iVar11 * 4) = 0xbf800000;
    } while ((int)uVar7 < param_2);
  }
LAB_14007cbb3:
  iVar11 = param_1[9];
  *param_1 = param_2;
  if (iVar11 < param_2) {
    if (iVar11 != 0) {
      iVar9 = iVar11 + iVar11 / 2;
    }
    iVar2 = param_2;
    if (param_2 < iVar9) {
      iVar2 = iVar9;
    }
    if (iVar11 < iVar2) {
      puVar4 = (undefined8 *)FUN_140061180((longlong)iVar2 * 2);
      if (*(undefined8 **)(param_1 + 10) != (undefined8 *)0x0) {
        FUN_1400d9b40(puVar4,*(undefined8 **)(param_1 + 10),(longlong)param_1[8] * 2);
        FUN_1400611d0(*(longlong *)(param_1 + 10));
      }
      *(undefined8 **)(param_1 + 10) = puVar4;
      param_1[9] = iVar2;
    }
  }
  iVar9 = param_1[8];
  uVar12 = (ulonglong)iVar9;
  if (iVar9 < param_2) {
    if (7 < (uint)(param_2 - iVar9)) {
      pauVar1 = (undefined1 (*) [32])(*(longlong *)(param_1 + 10) + uVar12 * 2);
      if (((undefined1 (*) [32])(param_1 + 10) < pauVar1) ||
         ((undefined1 (*) [32])(*(longlong *)(param_1 + 10) + (longlong)(param_2 + -1) * 2) <
          (undefined1 (*) [32])(param_1 + 10))) {
        uVar7 = param_2 - iVar9 & 0x80000007;
        if ((int)uVar7 < 0) {
          uVar7 = (uVar7 - 1 | 0xfffffff8) + 1;
        }
        uVar3 = ((param_2 - uVar7) - iVar9) + 7;
        uVar5 = 1;
        if (iVar9 < (int)(param_2 - uVar7)) {
          uVar5 = uVar3 >> 3;
        }
        uVar7 = iVar9 + uVar5 * 8;
        uVar12 = (ulonglong)uVar7;
        FUN_1400da1f0(pauVar1,0xff,(longlong)((int)(uVar3 + ((int)uVar3 >> 0x1f & 7U)) >> 3) * 0x10)
        ;
        if (param_2 <= (int)uVar7) goto LAB_14007ccb2;
      }
    }
    do {
      iVar9 = (int)uVar12;
      uVar7 = iVar9 + 1;
      uVar12 = (ulonglong)uVar7;
      *(undefined2 *)(*(longlong *)(param_1 + 10) + (longlong)iVar9 * 2) = 0xffff;
    } while ((int)uVar7 < param_2);
  }
LAB_14007ccb2:
  param_1[8] = param_2;
  return;
}


