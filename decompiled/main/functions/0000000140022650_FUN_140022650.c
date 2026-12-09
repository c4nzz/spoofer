// FUN_140022650 @ 140022650  size=0x144

longlong * FUN_140022650(longlong *param_1,undefined8 param_2,longlong param_3)

{
  int iVar1;
  uint uVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 local_58 [4];
  longlong **local_48 [6];
  
  uVar8 = 0;
  param_1[1] = 0;
  plVar3 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
  uVar4 = FUN_14001f790(param_1,'\x01');
  if (((char)uVar4 != '\0') && (0 < param_3)) {
    plVar3 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
    lVar5 = (**(code **)(*plVar3 + 0x40))(plVar3,param_2,param_3);
    param_1[1] = lVar5;
    uVar8 = 0;
    if (lVar5 != param_3) {
      uVar8 = 3;
    }
  }
  iVar1 = *(int *)(*param_1 + 4);
  uVar2 = *(uint *)((longlong)param_1 + (longlong)iVar1 + 0x10);
  uVar7 = 4;
  if (*(longlong *)((longlong)param_1 + (longlong)iVar1 + 0x48) != 0) {
    uVar7 = 0;
  }
  *(uint *)((longlong)param_1 + (longlong)iVar1 + 0x10) = uVar7 | uVar8 | uVar2 & 0x17;
  uVar8 = (uVar7 | uVar8 | uVar2) & *(uint *)((longlong)param_1 + (longlong)iVar1 + 0x14);
  if ((uVar8 & 0x17) == 0) {
    plVar3 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x10))();
    }
    return param_1;
  }
  if ((uVar8 & 4) == 0) {
    pcVar9 = "ios_base::failbit set";
    if ((uVar8 & 2) == 0) {
      pcVar9 = "ios_base::eofbit set";
    }
  }
  else {
    pcVar9 = "ios_base::badbit set";
  }
  puVar6 = (undefined8 *)FUN_140021f20(local_58,1);
  FUN_14001e190(local_48,pcVar9,puVar6);
                    /* WARNING: Subroutine does not return */
  FUN_1400ab950((longlong *)local_48,&DAT_1401243e8);
}


