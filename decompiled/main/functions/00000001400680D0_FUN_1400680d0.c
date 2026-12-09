// FUN_1400680d0 @ 1400680d0  size=0x94

void FUN_1400680d0(undefined4 param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  
  lVar1 = *(longlong *)(DAT_14014c000 + 0x14c0);
  iVar2 = *(int *)(lVar1 + 0x20c);
  if (*(int *)(lVar1 + 0x208) == iVar2) {
    iVar3 = *(int *)(lVar1 + 0x208) + 1;
    if (iVar2 == 0) {
      iVar2 = 8;
    }
    else {
      iVar2 = iVar2 / 2 + iVar2;
    }
    if (iVar3 < iVar2) {
      iVar3 = iVar2;
    }
    FUN_140072760((int *)(lVar1 + 0x208),iVar3);
  }
  *(undefined4 *)(*(longlong *)(lVar1 + 0x210) + (longlong)*(int *)(lVar1 + 0x208) * 4) =
       *(undefined4 *)(lVar1 + 0x1f0);
  *(int *)(lVar1 + 0x208) = *(int *)(lVar1 + 0x208) + 1;
  *(undefined4 *)(lVar1 + 0x1f0) = param_1;
  return;
}


