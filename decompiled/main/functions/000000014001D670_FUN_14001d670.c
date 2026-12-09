// FUN_14001d670 @ 14001d670  size=0x10f

longlong * FUN_14001d670(longlong param_1)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *local_res8;
  int local_res10 [2];
  longlong *local_res18;
  
  FUN_1400a9720(local_res10,0);
  plVar5 = DAT_14013e058;
  local_res18 = DAT_14013e058;
  if (DAT_14013e050 == 0) {
    FUN_1400a9720((int *)&local_res8,0);
    if (DAT_14013e050 == 0) {
      DAT_14014c550 = DAT_14014c550 + 1;
      DAT_14013e050 = (ulonglong)DAT_14014c550;
    }
    FUN_1400a97c0((int *)&local_res8);
  }
  uVar2 = DAT_14013e050;
  lVar3 = *(longlong *)(param_1 + 8);
  lVar4 = DAT_14013e050 * 8;
  if (DAT_14013e050 < *(ulonglong *)(lVar3 + 0x18)) {
    plVar6 = *(longlong **)(lVar4 + *(longlong *)(lVar3 + 0x10));
    if (plVar6 == (longlong *)0x0) goto LAB_14001d71f;
LAB_14001d700:
    plVar5 = plVar6;
  }
  else {
    plVar6 = (longlong *)0x0;
LAB_14001d71f:
    if (*(char *)(lVar3 + 0x24) == '\0') {
LAB_14001d738:
      if (plVar6 != (longlong *)0x0) goto LAB_14001d700;
    }
    else {
      lVar3 = FUN_1400a9990();
      if (uVar2 < *(ulonglong *)(lVar3 + 0x18)) {
        plVar6 = *(longlong **)(lVar4 + *(longlong *)(lVar3 + 0x10));
        goto LAB_14001d738;
      }
    }
    if (plVar5 == (longlong *)0x0) {
      lVar4 = FUN_14001f2b0((longlong *)&local_res18,param_1);
      plVar5 = local_res18;
      if (lVar4 == -1) {
        FUN_14001fb70();
        pcVar1 = (code *)swi(3);
        plVar5 = (longlong *)(*pcVar1)();
        return plVar5;
      }
      local_res8 = local_res18;
      FUN_1400a9950(local_res18);
      (**(code **)(*plVar5 + 8))(plVar5);
      DAT_14013e058 = plVar5;
    }
  }
  FUN_1400a97c0(local_res10);
  return plVar5;
}


