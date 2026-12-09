// FUN_140088480 @ 140088480  size=0x11b

longlong * FUN_140088480(longlong *param_1,longlong *param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  iVar1 = (int)param_2[1];
  iVar2 = *(int *)((longlong)param_2 + 0xc);
  if (iVar1 < iVar2) {
    iVar8 = iVar1 + 1;
    uVar7 = (uint)*(byte *)((longlong)iVar1 + *param_2);
    *(int *)(param_2 + 1) = iVar8;
    if (iVar8 < iVar2) {
      lVar5 = (longlong)iVar8;
      iVar8 = iVar1 + 2;
      bVar3 = *(byte *)(lVar5 + *param_2);
      *(int *)(param_2 + 1) = iVar8;
    }
    else {
      bVar3 = 0;
    }
  }
  else {
    uVar7 = 0;
    bVar3 = 0;
    iVar8 = iVar1;
  }
  uVar7 = uVar7 << 8 | (uint)bVar3;
  if (uVar7 != 0) {
    if (iVar8 < iVar2) {
      lVar5 = (longlong)iVar8;
      iVar8 = iVar8 + 1;
      uVar4 = (uint)*(byte *)(lVar5 + *param_2);
    }
    else {
      uVar4 = 0;
    }
    iVar8 = uVar7 * uVar4 + iVar8;
    if ((iVar2 < iVar8) || (iVar8 < 0)) {
      iVar8 = iVar2;
    }
    uVar7 = 0;
    *(int *)(param_2 + 1) = iVar8;
    if ((char)uVar4 != '\0') {
      uVar6 = 0;
      do {
        if (iVar8 < iVar2) {
          lVar5 = (longlong)iVar8;
          iVar8 = iVar8 + 1;
          bVar3 = *(byte *)(lVar5 + *param_2);
          *(int *)(param_2 + 1) = iVar8;
        }
        else {
          bVar3 = 0;
        }
        uVar6 = uVar6 + 1;
        uVar7 = uVar7 << 8 | (uint)bVar3;
      } while (uVar6 < uVar4);
    }
    iVar8 = (uVar7 - 1) + iVar8;
    if ((iVar2 < iVar8) || (iVar8 < 0)) {
      iVar8 = iVar2;
    }
    *(int *)(param_2 + 1) = iVar8;
  }
  *param_1 = 0;
  param_1[1] = 0;
  if ((((-1 < iVar1) && (iVar8 = iVar8 - iVar1, -1 < iVar8)) &&
      (iVar1 <= *(int *)((longlong)param_2 + 0xc))) &&
     (iVar8 <= *(int *)((longlong)param_2 + 0xc) - iVar1)) {
    *param_1 = (longlong)iVar1 + *param_2;
    *(int *)((longlong)param_1 + 0xc) = iVar8;
  }
  return param_1;
}


