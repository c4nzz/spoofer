// FUN_1400245d0 @ 1400245d0  size=0x1eb

longlong * FUN_1400245d0(longlong *param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  longlong lVar9;
  longlong *local_a8;
  undefined1 local_a0;
  longlong local_98;
  longlong local_90;
  longlong **local_80 [5];
  longlong **local_58 [6];
  
  lVar9 = (longlong)*(int *)(*param_1 + 4);
  uVar6 = *(uint *)(lVar9 + 0x10 + (longlong)param_1);
  uVar5 = 4;
  if (*(longlong *)(lVar9 + 0x48 + (longlong)param_1) != 0) {
    uVar5 = 0;
  }
  *(uint *)(lVar9 + 0x10 + (longlong)param_1) = uVar5 | uVar6 & 0x16;
  uVar6 = (uVar5 | uVar6 & 0xfffffffe) & *(uint *)(lVar9 + 0x14 + (longlong)param_1);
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
    puVar4 = (undefined8 *)FUN_140021f20((undefined4 *)&local_a8,1);
    FUN_14001e190(local_80,pcVar7,puVar4);
                    /* WARNING: Subroutine does not return */
    FUN_1400ab950((longlong *)local_80,&DAT_1401243e8);
  }
  uVar6 = 0;
  plVar2 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  local_a8 = param_1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  uVar3 = FUN_14001f790(param_1,'\x01');
  local_a0 = (undefined1)uVar3;
  if ((*(byte *)((longlong)*(int *)(*param_1 + 4) + 0x10 + (longlong)param_1) & 6) == 0) {
    plVar2 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
    (**(code **)(*plVar2 + 0x50))(plVar2,&local_98,param_2,param_3,1);
    uVar6 = (uint)(local_90 + local_98 == -1) * 2;
  }
  iVar1 = *(int *)(*param_1 + 4);
  uVar5 = *(uint *)((longlong)param_1 + (longlong)iVar1 + 0x10);
  uVar8 = 4;
  if (*(longlong *)((longlong)param_1 + (longlong)iVar1 + 0x48) != 0) {
    uVar8 = 0;
  }
  *(uint *)((longlong)param_1 + (longlong)iVar1 + 0x10) = uVar8 | uVar6 | uVar5 & 0x17;
  uVar6 = (uVar8 | uVar6 | uVar5) & *(uint *)((longlong)param_1 + (longlong)iVar1 + 0x14);
  if ((uVar6 & 0x17) == 0) {
    plVar2 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x10))();
    }
    return param_1;
  }
  if ((uVar6 & 4) == 0) {
    pcVar7 = "ios_base::failbit set";
    if ((uVar6 & 2) == 0) {
      pcVar7 = "ios_base::eofbit set";
    }
  }
  else {
    pcVar7 = "ios_base::badbit set";
  }
  puVar4 = (undefined8 *)FUN_140021f20((undefined4 *)&local_98,1);
  FUN_14001e190(local_58,pcVar7,puVar4);
                    /* WARNING: Subroutine does not return */
  FUN_1400ab950((longlong *)local_58,&DAT_1401243e8);
}


