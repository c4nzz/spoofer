// FUN_140021d60 @ 140021d60  size=0x170

longlong * FUN_140021d60(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  bool bVar9;
  undefined4 local_48 [4];
  longlong **local_38 [6];
  
  plVar1 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))(plVar1);
    if (*(int *)((longlong)*(int *)(*param_1 + 4) + 0x10 + (longlong)param_1) == 0) {
      plVar2 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x50 + (longlong)param_1);
      if ((plVar2 == (longlong *)0x0) || (plVar2 == param_1)) {
        bVar9 = true;
      }
      else {
        FUN_140021d60(plVar2);
        bVar9 = *(int *)((longlong)*(int *)(*param_1 + 4) + 0x10 + (longlong)param_1) == 0;
      }
    }
    else {
      bVar9 = false;
    }
    if (bVar9) {
      iVar3 = (**(code **)(*plVar1 + 0x68))(plVar1);
      uVar8 = (uint)(iVar3 == -1) << 2;
      iVar3 = *(int *)(*param_1 + 4);
      uVar6 = *(uint *)((longlong)param_1 + (longlong)iVar3 + 0x10);
      uVar5 = 4;
      if (*(longlong *)((longlong)param_1 + (longlong)iVar3 + 0x48) != 0) {
        uVar5 = 0;
      }
      *(uint *)((longlong)param_1 + (longlong)iVar3 + 0x10) = uVar5 | uVar8 | uVar6 & 0x17;
      uVar6 = (uVar5 | uVar8 | uVar6) & *(uint *)((longlong)param_1 + (longlong)iVar3 + 0x14);
      if ((uVar6 & 0x17) != 0) {
        if ((uVar6 & 4) == 0) {
          pcVar7 = "ios_base::failbit set";
          if ((uVar6 & 2) == 0) {
            pcVar7 = "ios_base::eofbit set";
          }
        }
        else {
          pcVar7 = "ios_base::badbit set";
        }
        puVar4 = (undefined8 *)FUN_140021f20(local_48,1);
        FUN_14001e190(local_38,pcVar7,puVar4);
                    /* WARNING: Subroutine does not return */
        FUN_1400ab950((longlong *)local_38,&DAT_1401243e8);
      }
    }
    iVar3 = thunk_FUN_1400ad050();
    if (iVar3 == 0) {
      FUN_14001fa90(param_1);
    }
    plVar1 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x10))();
    }
  }
  return param_1;
}


