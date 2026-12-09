// FUN_140067c80 @ 140067c80  size=0xa5

void FUN_140067c80(byte *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  plVar2 = *(longlong **)(DAT_14014c000 + 0x14c0);
  plVar1 = plVar2 + 0x21;
  uVar3 = FUN_14005e740(param_1,0,*(uint *)(plVar2[0x22] + -4 + (longlong)(int)*plVar1 * 4));
  if (*(uint *)(*plVar2 + 0x1524) == uVar3) {
    FUN_140059f50(uVar3,0xb,(char *)param_1,0);
  }
  iVar4 = *(int *)((longlong)plVar2 + 0x10c);
  if ((int)*plVar1 == iVar4) {
    iVar5 = (int)*plVar1 + 1;
    if (iVar4 == 0) {
      iVar4 = 8;
    }
    else {
      iVar4 = iVar4 / 2 + iVar4;
    }
    if (iVar5 < iVar4) {
      iVar5 = iVar4;
    }
    FUN_140072760((int *)plVar1,iVar5);
  }
  *(uint *)(plVar2[0x22] + (longlong)(int)*plVar1 * 4) = uVar3;
  *(int *)plVar1 = (int)*plVar1 + 1;
  return;
}


