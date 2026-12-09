// FUN_1400023e0 @ 1400023e0  size=0x164

undefined8 FUN_1400023e0(longlong *param_1)

{
  longlong **pplVar1;
  longlong lVar2;
  longlong lVar3;
  code *pcVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [24];
  longlong *local_48;
  longlong *plStack_40;
  longlong local_38;
  
  FUN_140014940((longlong *)&local_48);
  lVar2 = *param_1;
  uVar7 = FUN_1400a6b10((uint *)(lVar2 + 0x10));
  puVar8 = auStack_68;
  if ((int)uVar7 != 0) {
LAB_14000252b:
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar8 + -8) = &UNK_140002535;
    FUN_1400a6e10(5);
  }
  if (*(int *)(lVar2 + 0x5c) == 0x7fffffff) {
    *(undefined4 *)(lVar2 + 0x5c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a6e10(6);
  }
  lVar3 = *param_1;
  pplVar1 = (longlong **)(lVar3 + 0x60);
  if (pplVar1 != &local_48) {
    FUN_1400070c0((longlong *)pplVar1);
    *pplVar1 = local_48;
    *(longlong **)(lVar3 + 0x68) = plStack_40;
    *(longlong *)(lVar3 + 0x70) = local_38;
    local_48 = (longlong *)0x0;
    plStack_40 = (longlong *)0x0;
    local_38 = 0;
  }
  FUN_1400a6ba0(lVar2 + 0x10);
  plVar6 = plStack_40;
  LOCK();
  *(undefined1 *)(*param_1 + 9) = 0;
  UNLOCK();
  plVar5 = local_48;
  if (local_48 != (longlong *)0x0) {
    for (; plVar5 != plVar6; plVar5 = plVar5 + 0xd) {
      FUN_140003190(plVar5 + 8);
      FUN_140003190(plVar5 + 4);
      FUN_140003190(plVar5);
    }
    if ((0xfff < (ulonglong)(((local_38 - (longlong)local_48) / 0x68) * 0x68)) &&
       (0x1f < (ulonglong)((longlong)local_48 + (-8 - local_48[-1])))) {
      pcVar4 = (code *)swi(0x29);
      (*pcVar4)(5);
      puVar8 = auStack_60;
      goto LAB_14000252b;
    }
    FUN_1400aa6c0();
  }
  FUN_1400a6bd0();
  FUN_1400aa6c0();
  return 0;
}


