// FUN_140071e10 @ 140071e10  size=0x124

void FUN_140071e10(int *param_1,longlong param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulonglong *puVar4;
  ulonglong uVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  
  puVar4 = (ulonglong *)FUN_14001c660();
  uVar5 = FUN_1400b738c(*puVar4 | 1,(undefined1 *)0x0,0,param_2,(undefined4 *)0x0,param_3);
  iVar1 = (int)uVar5;
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  if (0 < iVar1) {
    iVar3 = *param_1;
    if (iVar3 == 0) {
      iVar3 = 1;
    }
    iVar7 = iVar3 + iVar1;
    if (param_1[1] <= iVar7) {
      iVar2 = param_1[1] * 2;
      if (iVar2 < iVar7) {
        iVar2 = iVar7;
      }
      FUN_140072630(param_1,iVar2);
    }
    iVar2 = param_1[1];
    if (iVar2 < iVar7) {
      if (iVar2 == 0) {
        iVar2 = 8;
      }
      else {
        iVar2 = iVar2 / 2 + iVar2;
      }
      iVar6 = iVar7;
      if (iVar7 < iVar2) {
        iVar6 = iVar2;
      }
      FUN_140072630(param_1,iVar6);
    }
    *param_1 = iVar7;
    puVar8 = (undefined1 *)((longlong)(iVar3 + -1) + *(longlong *)(param_1 + 2));
    uVar5 = FUN_1400b738c(*puVar4 | 1,puVar8,(longlong)iVar1 + 1U,param_2,(undefined4 *)0x0,param_3)
    ;
    iVar3 = (int)uVar5;
    if (iVar3 < 0) {
      iVar3 = -1;
    }
    if (puVar8 != (undefined1 *)0x0) {
      if ((iVar3 == -1) || ((int)((longlong)iVar1 + 1U) <= iVar3)) {
        iVar3 = iVar1;
      }
      puVar8[iVar3] = 0;
    }
  }
  return;
}


