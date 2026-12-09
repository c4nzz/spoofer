// FUN_140071d30 @ 140071d30  size=0xa9

void FUN_140071d30(int *param_1,char *param_2,longlong param_3)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_3 == 0) {
    sVar3 = strlen(param_2);
    iVar5 = (int)sVar3;
  }
  else {
    iVar5 = (int)param_3 - (int)param_2;
  }
  iVar6 = *param_1;
  if (iVar6 == 0) {
    iVar6 = 1;
  }
  iVar1 = iVar6 + iVar5;
  if (param_1[1] <= iVar1) {
    iVar2 = param_1[1] * 2;
    if (iVar2 < iVar1) {
      iVar2 = iVar1;
    }
    FUN_140072630(param_1,iVar2);
  }
  iVar2 = param_1[1];
  if (iVar2 < iVar1) {
    if (iVar2 == 0) {
      iVar2 = 8;
    }
    else {
      iVar2 = iVar2 / 2 + iVar2;
    }
    iVar4 = iVar1;
    if (iVar1 < iVar2) {
      iVar4 = iVar2;
    }
    FUN_140072630(param_1,iVar4);
  }
  *param_1 = iVar1;
  FUN_1400d9b40((undefined8 *)((longlong)(iVar6 + -1) + *(longlong *)(param_1 + 2)),
                (undefined8 *)param_2,(longlong)iVar5);
  *(undefined1 *)((longlong)iVar1 + -1 + *(longlong *)(param_1 + 2)) = 0;
  return;
}


