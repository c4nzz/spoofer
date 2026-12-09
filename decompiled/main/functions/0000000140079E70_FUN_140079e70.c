// FUN_140079e70 @ 140079e70  size=0xe3

void FUN_140079e70(longlong param_1)

{
  int *piVar1;
  longlong *plVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  
  plVar5 = *(longlong **)(param_1 + 0x70);
  plVar2 = plVar5 + *(int *)(param_1 + 0x68);
  if (*(int *)(param_1 + 0x68) != 0) {
    do {
      iVar4 = *(int *)(*plVar5 + 0x24);
      piVar1 = (int *)(*plVar5 + 0x20);
      if (iVar4 < 0) {
        iVar4 = iVar4 / 2 + iVar4;
        iVar8 = 0;
        if (0 < iVar4) {
          iVar8 = iVar4;
        }
        FUN_1400861f0(piVar1,iVar8);
      }
      plVar5 = plVar5 + 1;
      *piVar1 = 0;
    } while (plVar5 != plVar2);
  }
  lVar7 = *(longlong *)(param_1 + 0x80);
  lVar6 = (longlong)*(int *)(param_1 + 0x78) * 0xa0 + lVar7;
  if (*(int *)(param_1 + 0x78) != 0) {
    do {
      lVar3 = *(longlong *)(lVar7 + 0x80);
      iVar4 = *(int *)(lVar3 + 0x24);
      if (*(int *)(lVar3 + 0x20) == iVar4) {
        iVar8 = *(int *)(lVar3 + 0x20) + 1;
        if (iVar4 == 0) {
          iVar4 = 8;
        }
        else {
          iVar4 = iVar4 / 2 + iVar4;
        }
        if (iVar8 < iVar4) {
          iVar8 = iVar4;
        }
        FUN_1400861f0((int *)(lVar3 + 0x20),iVar8);
      }
      *(longlong *)(*(longlong *)(lVar3 + 0x28) + (longlong)*(int *)(lVar3 + 0x20) * 8) = lVar7;
      lVar7 = lVar7 + 0xa0;
      *(int *)(lVar3 + 0x20) = *(int *)(lVar3 + 0x20) + 1;
    } while (lVar7 != lVar6);
  }
  return;
}


