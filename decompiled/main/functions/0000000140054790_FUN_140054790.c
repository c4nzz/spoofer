// FUN_140054790 @ 140054790  size=0xc9

void FUN_140054790(int *param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  
  iVar3 = param_1[1];
  if (*param_1 == iVar3) {
    iVar6 = *param_1 + 1;
    if (iVar3 == 0) {
      iVar3 = 8;
    }
    else {
      iVar3 = iVar3 / 2 + iVar3;
    }
    if (iVar6 < iVar3) {
      iVar6 = iVar3;
    }
    FUN_140072800(param_1,iVar6);
  }
  *(longlong *)(*(longlong *)(param_1 + 2) + (longlong)*param_1 * 8) = param_2;
  *param_1 = *param_1 + 1;
  if (*(char *)(param_2 + 0xcc) != '\0') {
    uVar1 = *(uint *)(param_2 + 0x1b0);
    if (1 < uVar1) {
      FUN_1400bf950(*(undefined1 **)(param_2 + 0x1b8),(longlong)(int)uVar1,8,&LAB_140058cf0);
    }
    uVar5 = 0;
    if (0 < (int)uVar1) {
      do {
        lVar2 = *(longlong *)(*(longlong *)(param_2 + 0x1b8) + uVar5 * 8);
        if (*(char *)(lVar2 + 0xcc) != '\0') {
          FUN_140054790(param_1,lVar2);
        }
        uVar4 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar4;
      } while ((int)uVar4 < (int)uVar1);
    }
  }
  return;
}


