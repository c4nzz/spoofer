// FUN_140046b10 @ 140046b10  size=0x190

longlong * FUN_140046b10(longlong *param_1,undefined8 param_2,longlong param_3)

{
  uint uVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  bool bVar9;
  undefined4 local_58 [4];
  longlong **local_48 [6];
  
  plVar2 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  lVar4 = *param_1;
  if (*(int *)((longlong)*(int *)(lVar4 + 4) + 0x10 + (longlong)param_1) == 0) {
    plVar2 = *(longlong **)((longlong)*(int *)(lVar4 + 4) + 0x50 + (longlong)param_1);
    if ((plVar2 == (longlong *)0x0) || (plVar2 == param_1)) {
      bVar9 = true;
    }
    else {
      FUN_140021d60(plVar2);
      lVar4 = *param_1;
      bVar9 = *(int *)((longlong)*(int *)(lVar4 + 4) + 0x10 + (longlong)param_1) == 0;
    }
  }
  else {
    bVar9 = false;
  }
  if (bVar9) {
    uVar7 = 0;
    if (0 < param_3) {
      plVar2 = *(longlong **)((longlong)*(int *)(lVar4 + 4) + 0x48 + (longlong)param_1);
      lVar4 = (**(code **)(*plVar2 + 0x48))(plVar2,param_2,param_3);
      uVar7 = 0;
      if (lVar4 != param_3) {
        uVar7 = 4;
      }
    }
  }
  else {
    uVar7 = 4;
  }
  iVar3 = *(int *)(*param_1 + 4);
  uVar1 = *(uint *)((longlong)param_1 + (longlong)iVar3 + 0x10);
  uVar6 = 4;
  if (*(longlong *)((longlong)param_1 + (longlong)iVar3 + 0x48) != 0) {
    uVar6 = 0;
  }
  *(uint *)((longlong)param_1 + (longlong)iVar3 + 0x10) = uVar6 | uVar7 | uVar1 & 0x17;
  uVar7 = (uVar6 | uVar7 | uVar1) & *(uint *)((longlong)param_1 + (longlong)iVar3 + 0x14);
  if ((uVar7 & 0x17) != 0) {
    if ((uVar7 & 4) == 0) {
      pcVar8 = "ios_base::failbit set";
      if ((uVar7 & 2) == 0) {
        pcVar8 = "ios_base::eofbit set";
      }
    }
    else {
      pcVar8 = "ios_base::badbit set";
    }
    puVar5 = (undefined8 *)FUN_140021f20(local_58,1);
    FUN_14001e190(local_48,pcVar8,puVar5);
                    /* WARNING: Subroutine does not return */
    FUN_1400ab950((longlong *)local_48,&DAT_1401243e8);
  }
  iVar3 = thunk_FUN_1400ad050();
  if (iVar3 == 0) {
    FUN_14001fa90(param_1);
  }
  plVar2 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x10))();
  }
  return param_1;
}


