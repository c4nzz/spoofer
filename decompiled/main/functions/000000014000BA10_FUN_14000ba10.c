// FUN_14000ba10 @ 14000ba10  size=0x1aa

void FUN_14000ba10(undefined8 *param_1,DWORD *param_2,longlong *param_3)

{
  longlong *plVar1;
  int *piVar2;
  longlong lVar3;
  longlong *plVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  DWORD DVar8;
  bool bVar9;
  uint local_58 [2];
  DWORD local_50;
  longlong local_48;
  longlong *plStack_40;
  
  local_48 = 0;
  plStack_40 = (longlong *)0x0;
  uVar5 = FUN_140008f00(&local_48,param_1,0);
  *param_2 = uVar5;
  *(undefined ***)(param_2 + 2) = &PTR_vftable_14013b9a8;
  lVar3 = local_48;
  plVar4 = plStack_40;
  while (local_48 = lVar3, plStack_40 = plVar4, uVar5 == 0) {
    if (lVar3 == 0) goto LAB_14000bb48;
    FUN_14000b2a0(lVar3,local_58,6);
    *param_2 = local_50;
    *(undefined ***)(param_2 + 2) = &PTR_vftable_14013b9a8;
    if (local_50 != 0) goto LAB_14000bb0c;
    puVar7 = (undefined8 *)(lVar3 + 0x20);
    if (local_58[0] == 3) {
      FUN_14000ba10(puVar7,param_2,param_3);
    }
    else {
      if (7 < *(ulonglong *)(lVar3 + 0x38)) {
        puVar7 = (undefined8 *)*puVar7;
      }
      uVar6 = FUN_1400a9350(puVar7);
      *param_2 = (DWORD)(uVar6 >> 0x20);
      *(undefined ***)(param_2 + 2) = &PTR_vftable_14013b9a8;
      *param_3 = *param_3 + (uVar6 & 0xff);
    }
    if (*param_2 != 0) goto LAB_14000bb0c;
    uVar5 = FUN_14000ad70(&local_48);
    *param_2 = uVar5;
    *(undefined ***)(param_2 + 2) = &PTR_vftable_14013b9a8;
    lVar3 = local_48;
    plVar4 = plStack_40;
  }
  if (uVar5 < 0x41) {
    if (((uVar5 == 0x40) || (uVar5 == 2)) || (uVar5 == 3)) goto LAB_14000bb48;
    bVar9 = uVar5 == 0x35;
  }
  else {
    if ((uVar5 == 0x7b) || (uVar5 == 0xa1)) goto LAB_14000bb48;
    bVar9 = uVar5 == 0x10b;
  }
  if (!bVar9) {
LAB_14000bb0c:
    plVar4 = plStack_40;
    if (plStack_40 == (longlong *)0x0) {
      return;
    }
    LOCK();
    plVar1 = plStack_40 + 1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)*plVar1 != 0) {
      return;
    }
    (**(code **)*plStack_40)(plStack_40);
    LOCK();
    piVar2 = (int *)((longlong)plVar4 + 0xc);
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (*piVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00014000bb44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar4 + 8))(plVar4);
      return;
    }
    return;
  }
LAB_14000bb48:
  if (plVar4 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar4 + 1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)*plVar1 == 0) {
      (**(code **)*plVar4)(plVar4);
      LOCK();
      piVar2 = (int *)((longlong)plVar4 + 0xc);
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (*piVar2 == 0) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
  }
  uVar5 = 0;
  do {
    if ((ulonglong)param_1[3] < 8) {
      puVar7 = param_1;
    }
    else {
      puVar7 = (undefined8 *)*param_1;
    }
    uVar6 = FUN_1400a9350(puVar7);
    *param_3 = *param_3 + (uVar6 & 0xff);
    DVar8 = (DWORD)(uVar6 >> 0x20);
    *param_2 = DVar8;
    *(undefined ***)(param_2 + 2) = &PTR_vftable_14013b9a8;
  } while (((DVar8 == 0x91) || (DVar8 == 5)) && (uVar5 = uVar5 + 1, uVar5 < 10));
  return;
}


