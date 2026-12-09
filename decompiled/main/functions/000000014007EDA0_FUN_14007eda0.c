// FUN_14007eda0 @ 14007eda0  size=0x3f9

void FUN_14007eda0(int *param_1,uint *param_2)

{
  void *_Buf2;
  ulonglong uVar1;
  undefined8 uVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  void *_Buf1;
  int iVar9;
  int *piVar10;
  longlong lVar11;
  int iVar12;
  undefined8 *puVar13;
  int iVar14;
  undefined8 *puVar15;
  int local_res8;
  
  if (param_1[1] < 2) {
    return;
  }
  if (*param_1 != 0) {
    uVar2 = *(undefined8 *)(param_2 + 2);
    puVar15 = (undefined8 *)((longlong)*param_1 * 0x20 + *(longlong *)(param_1 + 4));
    *puVar15 = *(undefined8 *)param_2;
    puVar15[1] = uVar2;
    uVar2 = *(undefined8 *)(param_2 + 6);
    puVar15 = (undefined8 *)((longlong)*param_1 * 0x20 + 0x10 + *(longlong *)(param_1 + 4));
    *puVar15 = *(undefined8 *)(param_2 + 4);
    puVar15[1] = uVar2;
    *param_1 = 0;
    uVar2 = (*(undefined8 **)(param_1 + 4))[1];
    *(undefined8 *)param_2 = **(undefined8 **)(param_1 + 4);
    *(undefined8 *)(param_2 + 2) = uVar2;
    uVar2 = *(undefined8 *)(*(longlong *)(param_1 + 4) + 0x18);
    *(undefined8 *)(param_2 + 4) = *(undefined8 *)(*(longlong *)(param_1 + 4) + 0x10);
    *(undefined8 *)(param_2 + 6) = uVar2;
    *(longlong *)(param_2 + 0x12) = *(longlong *)(param_2 + 6) + (longlong)(int)param_2[4] * 2;
    if ((*param_2 == 0) ||
       (puVar15 = (undefined8 *)(*(longlong *)(param_2 + 2) + ((longlong)(int)*param_2 + -1) * 0x48)
       , puVar15 == (undefined8 *)0x0)) {
LAB_14007ee7b:
      FUN_140075140((int *)param_2);
    }
    else if (*(int *)(puVar15 + 5) == 0) {
      uVar2 = *(undefined8 *)(param_2 + 0x1a);
      *puVar15 = *(undefined8 *)(param_2 + 0x18);
      puVar15[1] = uVar2;
      uVar2 = *(undefined8 *)(param_2 + 0x1e);
      puVar15[2] = *(undefined8 *)(param_2 + 0x1c);
      puVar15[3] = uVar2;
      *(uint *)(puVar15 + 4) = param_2[0x20];
    }
    else {
      iVar12 = memcmp(puVar15,param_2 + 0x18,0x24);
      if (iVar12 != 0) goto LAB_14007ee7b;
    }
  }
  uVar5 = *param_2;
  if (0 < (int)uVar5) {
    do {
      if ((*(int *)(*(longlong *)(param_2 + 2) + -0x20 + (ulonglong)uVar5 * 0x48) != 0) ||
         (*(longlong *)(*(longlong *)(param_2 + 2) + -0x18 + (ulonglong)uVar5 * 0x48) != 0)) break;
      uVar5 = uVar5 - 1;
      *param_2 = uVar5;
    } while (0 < (int)uVar5);
  }
  iVar12 = 0;
  local_res8 = 0;
  if ((param_1[1] < 1) || ((int)uVar5 < 1)) {
    _Buf1 = (void *)0x0;
  }
  else {
    _Buf1 = (void *)(*(longlong *)(param_2 + 2) + (longlong)(int)(uVar5 - 1) * 0x48);
    if (_Buf1 != (void *)0x0) {
      iVar9 = *(int *)((longlong)_Buf1 + 0x28) + *(int *)((longlong)_Buf1 + 0x24);
      goto LAB_14007eef6;
    }
  }
  iVar9 = 0;
LAB_14007eef6:
  iVar7 = 0;
  if (1 < param_1[1]) {
    iVar14 = 1;
    do {
      piVar10 = (int *)((longlong)iVar14 * 0x20 + *(longlong *)(param_1 + 4));
      iVar7 = *piVar10;
      if (iVar7 < 1) {
        iVar12 = iVar12 + iVar7;
        local_res8 = local_res8 + piVar10[4];
      }
      else {
        _Buf2 = *(void **)(piVar10 + 2);
        if ((*(int *)((longlong)_Buf2 + (longlong)iVar7 * 0x48 + -0x20) == 0) &&
           (*(longlong *)((longlong)_Buf2 + (longlong)iVar7 * 0x48 + -0x18) == 0)) {
          iVar7 = iVar7 + -1;
          *piVar10 = iVar7;
          if (0 < iVar7) goto LAB_14007ef45;
        }
        else {
LAB_14007ef45:
          if ((((_Buf1 != (void *)0x0) && (iVar3 = memcmp(_Buf1,_Buf2,0x24), iVar3 == 0)) &&
              (*(longlong *)((longlong)_Buf1 + 0x30) == 0)) &&
             (*(longlong *)((longlong)_Buf2 + 0x30) == 0)) {
            *(int *)((longlong)_Buf1 + 0x28) =
                 *(int *)((longlong)_Buf1 + 0x28) + *(int *)((longlong)_Buf2 + 0x28);
            iVar9 = iVar9 + *(int *)((longlong)_Buf2 + 0x28);
            FUN_1400d9b40(*(undefined8 **)(piVar10 + 2),*(undefined8 **)(piVar10 + 2) + 9,
                          (longlong)*piVar10 * 0x48 - 0x48);
            iVar7 = *piVar10 + -1;
            *piVar10 = iVar7;
            if (iVar7 < 1) goto LAB_14007efbf;
          }
          _Buf1 = (void *)(*(longlong *)(piVar10 + 2) + (longlong)(iVar7 + -1) * 0x48);
        }
LAB_14007efbf:
        local_res8 = local_res8 + piVar10[4];
        iVar12 = iVar12 + iVar7;
        iVar3 = 0;
        if (0 < iVar7) {
          do {
            lVar4 = (longlong)iVar3;
            iVar3 = iVar3 + 1;
            *(int *)(*(longlong *)(piVar10 + 2) + 0x24 + lVar4 * 0x48) = iVar9;
            iVar9 = iVar9 + *(int *)(*(longlong *)(piVar10 + 2) + 0x28 + lVar4 * 0x48);
          } while (iVar3 < *piVar10);
        }
      }
      iVar14 = iVar14 + 1;
      iVar7 = local_res8;
    } while (iVar14 < param_1[1]);
  }
  uVar5 = param_2[1];
  uVar8 = *param_2 + iVar12;
  if ((int)uVar5 < (int)uVar8) {
    if (uVar5 == 0) {
      uVar5 = 8;
    }
    else {
      uVar5 = (int)uVar5 / 2 + uVar5;
    }
    uVar6 = uVar8;
    if ((int)uVar8 < (int)uVar5) {
      uVar6 = uVar5;
    }
    FUN_1400728a0((int *)param_2,uVar6);
  }
  *param_2 = uVar8;
  FUN_140072e00((int *)(param_2 + 4),param_2[4] + iVar7);
  iVar9 = 1;
  puVar15 = (undefined8 *)
            (*(longlong *)(param_2 + 6) + ((longlong)(int)param_2[4] - (longlong)iVar7) * 2);
  if (1 < param_1[1]) {
    puVar13 = (undefined8 *)
              (*(longlong *)(param_2 + 2) + ((longlong)(int)*param_2 - (longlong)iVar12) * 0x48);
    do {
      lVar4 = *(longlong *)(param_1 + 4);
      lVar11 = (longlong)iVar9 * 0x20;
      iVar12 = *(int *)(lVar11 + lVar4);
      if (iVar12 != 0) {
        FUN_1400d9b40(puVar13,*(undefined8 **)(lVar11 + 8 + lVar4),(longlong)iVar12 * 0x48);
        puVar13 = puVar13 + (longlong)iVar12 * 9;
      }
      iVar12 = *(int *)(lVar11 + 0x10 + lVar4);
      if (iVar12 != 0) {
        uVar1 = (longlong)iVar12 * 2;
        FUN_1400d9b40(puVar15,*(undefined8 **)(lVar11 + 0x18 + lVar4),uVar1);
        puVar15 = (undefined8 *)((longlong)puVar15 + uVar1);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < param_1[1]);
  }
  *(undefined8 **)(param_2 + 0x12) = puVar15;
  if ((*param_2 == 0) ||
     (*(longlong *)(*(longlong *)(param_2 + 2) + 0x30 + ((longlong)(int)*param_2 + -1) * 0x48) != 0)
     ) {
    FUN_140075140((int *)param_2);
  }
  lVar4 = *(longlong *)(param_2 + 2) + (longlong)(int)*param_2 * 0x48;
  if (*(int *)(*(longlong *)(param_2 + 2) + -0x20 + (longlong)(int)*param_2 * 0x48) == 0) {
    uVar2 = *(undefined8 *)(param_2 + 0x1a);
    *(undefined8 *)(lVar4 + -0x48) = *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(lVar4 + -0x40) = uVar2;
    uVar2 = *(undefined8 *)(param_2 + 0x1e);
    *(undefined8 *)(lVar4 + -0x38) = *(undefined8 *)(param_2 + 0x1c);
    *(undefined8 *)(lVar4 + -0x30) = uVar2;
    *(uint *)(lVar4 + -0x28) = param_2[0x20];
    param_1[1] = 1;
    return;
  }
  iVar12 = memcmp((void *)(lVar4 + -0x48),param_2 + 0x18,0x24);
  if (iVar12 != 0) {
    FUN_140075140((int *)param_2);
  }
  param_1[1] = 1;
  return;
}


