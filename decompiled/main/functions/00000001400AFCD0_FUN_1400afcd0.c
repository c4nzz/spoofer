// FUN_1400afcd0 @ 1400afcd0  size=0x17c

void FUN_1400afcd0(longlong *param_1,ulonglong *param_2,longlong param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  PVOID pvVar5;
  longlong lVar6;
  
  uVar4 = FUN_1400ac6f0();
  iVar3 = FUN_1400ad2e0(param_1,param_2,param_3);
  pvVar5 = FUN_1400ad110();
  *(int *)((longlong)pvVar5 + 0x30) = *(int *)((longlong)pvVar5 + 0x30) + 1;
  while ((iVar3 != -1 && (param_4 < iVar3))) {
    if ((iVar3 < 0) || (*(int *)(param_3 + 4) <= iVar3)) {
                    /* WARNING: Subroutine does not return */
      FUN_1400c11b8();
    }
    lVar6 = FUN_1400ac6f0();
    lVar1 = (longlong)iVar3 * 8;
    iVar3 = *(int *)(lVar6 + *(int *)(param_3 + 8) + lVar1);
    lVar6 = FUN_1400ac6f0();
    if (*(int *)((longlong)*(int *)(param_3 + 8) + 4 + lVar6 + lVar1) == 0) {
      lVar6 = 0;
    }
    else {
      lVar6 = FUN_1400ac6f0();
      iVar2 = *(int *)((longlong)*(int *)(param_3 + 8) + 4 + lVar6 + lVar1);
      lVar6 = FUN_1400ac6f0();
      lVar6 = iVar2 + lVar6;
    }
    if (lVar6 != 0) {
      FUN_1400ad3a0(param_1,param_2,param_3,iVar3);
      lVar6 = FUN_1400ac6f0();
      if (*(int *)((longlong)*(int *)(param_3 + 8) + 4 + lVar6 + lVar1) != 0) {
        FUN_1400ac6f0();
        FUN_1400ac6f0();
      }
      _CallSettingFrame();
      FUN_1400ac730(uVar4);
    }
  }
  pvVar5 = FUN_1400ad110();
  if (0 < *(int *)((longlong)pvVar5 + 0x30)) {
    pvVar5 = FUN_1400ad110();
    *(int *)((longlong)pvVar5 + 0x30) = *(int *)((longlong)pvVar5 + 0x30) + -1;
  }
  if ((iVar3 != -1) && (param_4 < iVar3)) {
                    /* WARNING: Subroutine does not return */
    FUN_1400c11b8();
  }
  FUN_1400ad3a0(param_1,param_2,param_3,iVar3);
  return;
}


