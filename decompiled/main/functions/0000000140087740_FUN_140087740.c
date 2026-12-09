// FUN_140087740 @ 140087740  size=0xe0

int FUN_140087740(longlong param_1,int param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  
  if ((*(int *)(param_1 + 0x14) <= param_2) || (1 < *(int *)(param_1 + 0x3c))) {
    return -1;
  }
  lVar4 = *(longlong *)(param_1 + 8) + (longlong)*(int *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x3c) == 0) {
    lVar3 = (longlong)(param_2 * 2);
    iVar1 = (uint)CONCAT11(*(undefined1 *)(lVar4 + lVar3),*(undefined1 *)(lVar4 + 1 + lVar3)) * 2;
    iVar2 = iVar1 + *(int *)(param_1 + 0x20);
    if (iVar1 == (uint)CONCAT11(*(undefined1 *)(lVar4 + 2 + lVar3),
                                *(undefined1 *)(lVar4 + 3 + lVar3)) * 2) {
      iVar2 = -1;
    }
    return iVar2;
  }
  lVar3 = (longlong)(param_2 * 4);
  uVar5 = (uint)*(byte *)(lVar4 + 1 + lVar3) << 0x10 | (uint)*(byte *)(lVar4 + 2 + lVar3) << 8 |
          (uint)*(byte *)(lVar4 + lVar3) << 0x18 | (uint)*(byte *)(lVar4 + 3 + lVar3);
  iVar2 = uVar5 + *(int *)(param_1 + 0x20);
  if (uVar5 == ((uint)*(byte *)(lVar4 + 5 + lVar3) << 0x10 | (uint)*(byte *)(lVar4 + 6 + lVar3) << 8
                | (uint)*(byte *)(lVar4 + 4 + lVar3) << 0x18 | (uint)*(byte *)(lVar4 + 7 + lVar3)))
  {
    iVar2 = -1;
  }
  return iVar2;
}


