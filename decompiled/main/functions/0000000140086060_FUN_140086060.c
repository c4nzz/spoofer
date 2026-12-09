// FUN_140086060 @ 140086060  size=0xbe

void FUN_140086060(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  int iVar5;
  longlong *plVar6;
  
  lVar2 = *(longlong *)(param_1 + 0x38);
  if (lVar2 != 0) {
    plVar3 = *(longlong **)(lVar2 + 0x68);
    plVar1 = plVar3 + *(int *)(lVar2 + 0x60);
    for (plVar6 = plVar3; plVar6 < plVar1; plVar6 = plVar6 + 1) {
      if (*plVar6 == param_1) {
        if (plVar6 < plVar1 + -1) {
          *(longlong *)
           (((longlong)plVar6 - (longlong)plVar3 & 0xfffffffffffffff8U) + (longlong)plVar3) =
               plVar1[-1];
        }
        *(int *)(lVar2 + 0x60) = *(int *)(lVar2 + 0x60) + -1;
        break;
      }
    }
  }
  *(longlong *)(param_1 + 0x38) = param_2;
  if (param_2 != 0) {
    iVar4 = *(int *)(param_2 + 100);
    if (*(int *)(param_2 + 0x60) == iVar4) {
      iVar5 = *(int *)(param_2 + 0x60) + 1;
      if (iVar4 == 0) {
        iVar4 = 8;
      }
      else {
        iVar4 = iVar4 / 2 + iVar4;
      }
      if (iVar5 < iVar4) {
        iVar5 = iVar4;
      }
      FUN_140072800((int *)(param_2 + 0x60),iVar5);
    }
    *(longlong *)(*(longlong *)(param_2 + 0x68) + (longlong)*(int *)(param_2 + 0x60) * 8) = param_1;
    *(int *)(param_2 + 0x60) = *(int *)(param_2 + 0x60) + 1;
  }
  return;
}


