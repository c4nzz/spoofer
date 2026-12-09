// FUN_1400885a0 @ 1400885a0  size=0x12e

longlong * FUN_1400885a0(longlong *param_1,longlong *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  byte bVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  
  iVar1 = *(int *)((longlong)param_2 + 0xc);
  iVar5 = 0;
  if (iVar1 < 0) {
    iVar5 = iVar1;
  }
  if (iVar5 < iVar1) {
    lVar7 = *param_2;
    iVar11 = iVar5 + 1;
    if (iVar11 < iVar1) {
      iVar3 = iVar5 + 2;
      uVar8 = (uint)CONCAT11(*(byte *)(iVar5 + lVar7),*(undefined1 *)(iVar11 + lVar7));
      if (iVar3 < iVar1) {
        bVar6 = *(byte *)(iVar3 + lVar7);
        iVar3 = iVar5 + 3;
      }
      else {
        bVar6 = 0;
      }
    }
    else {
      uVar8 = (uint)*(byte *)(iVar5 + lVar7) << 8;
      bVar6 = 0;
      iVar3 = iVar11;
    }
  }
  else {
    uVar8 = 0;
    bVar6 = 0;
    iVar3 = iVar5;
  }
  uVar2 = (uint)bVar6;
  iVar3 = uVar2 * param_3 + iVar3;
  if ((iVar1 < iVar3) || (iVar3 < 0)) {
    iVar3 = iVar1;
  }
  uVar12 = 0;
  *(int *)(param_2 + 1) = iVar3;
  uVar10 = 0;
  if (bVar6 != 0) {
    do {
      if (iVar3 < iVar1) {
        lVar7 = (longlong)iVar3;
        iVar3 = iVar3 + 1;
        *(int *)(param_2 + 1) = iVar3;
        bVar4 = *(byte *)(lVar7 + *param_2);
      }
      else {
        bVar4 = 0;
      }
      uVar10 = uVar10 + 1;
      uVar12 = uVar12 << 8 | (uint)bVar4;
    } while (uVar10 < bVar6);
    uVar10 = 0;
    uVar9 = 0;
    do {
      if (iVar3 < iVar1) {
        lVar7 = (longlong)iVar3;
        iVar3 = iVar3 + 1;
        *(int *)(param_2 + 1) = iVar3;
        bVar6 = *(byte *)(lVar7 + *param_2);
      }
      else {
        bVar6 = 0;
      }
      uVar9 = uVar9 + 1;
      uVar10 = uVar10 << 8 | (uint)bVar6;
    } while (uVar9 < uVar2);
  }
  *param_1 = 0;
  param_1[1] = 0;
  iVar5 = uVar12 + 2 + (uVar8 + 1) * uVar2;
  if ((((-1 < iVar5) && (iVar11 = uVar10 - uVar12, -1 < iVar11)) && (iVar5 <= iVar1)) &&
     (iVar11 <= iVar1 - iVar5)) {
    *param_1 = (longlong)iVar5 + *param_2;
    *(int *)((longlong)param_1 + 0xc) = iVar11;
  }
  return param_1;
}


