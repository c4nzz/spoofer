// FUN_140067d30 @ 140067d30  size=0x94

void FUN_140067d30(uint param_1,char param_2)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  lVar2 = DAT_14014c000;
  if (param_2 == '\0') {
    uVar4 = *(uint *)(DAT_14014c000 + 0x1e70) & ~param_1;
  }
  else {
    uVar4 = *(uint *)(DAT_14014c000 + 0x1e70) | param_1;
  }
  iVar3 = *(int *)(DAT_14014c000 + 0x1fcc);
  piVar1 = (int *)(DAT_14014c000 + 0x1fc8);
  *(uint *)(DAT_14014c000 + 0x1e70) = uVar4;
  if (*piVar1 == iVar3) {
    iVar5 = *piVar1 + 1;
    if (iVar3 == 0) {
      iVar3 = 8;
    }
    else {
      iVar3 = iVar3 / 2 + iVar3;
    }
    if (iVar5 < iVar3) {
      iVar5 = iVar3;
    }
    FUN_140072760((int *)(lVar2 + 0x1fc8),iVar5);
  }
  *(uint *)(*(longlong *)(lVar2 + 0x1fd0) + (longlong)*(int *)(lVar2 + 0x1fc8) * 4) = uVar4;
  *(int *)(lVar2 + 0x1fc8) = *(int *)(lVar2 + 0x1fc8) + 1;
  return;
}


