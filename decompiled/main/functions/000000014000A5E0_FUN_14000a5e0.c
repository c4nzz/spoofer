// FUN_14000a5e0 @ 14000a5e0  size=0x110

longlong * FUN_14000a5e0(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong *plVar5;
  longlong *local_38;
  undefined8 uStack_30;
  longlong *local_28;
  undefined8 uStack_20;
  longlong *local_18;
  
  FUN_140008e20(param_1,(longlong *)&local_28,param_2);
  if (*(char *)((longlong)local_18 + 0x19) == '\0') {
    uVar4 = FUN_14000ab30(param_1,param_2,local_18 + 4);
    if ((char)uVar4 == '\0') goto LAB_14000a6d6;
  }
  if (param_1[1] == 0x2aaaaaaaaaaaaaa) {
    FUN_14000bc20();
    pcVar2 = (code *)swi(3);
    plVar5 = (longlong *)(*pcVar2)();
    return plVar5;
  }
  lVar1 = *param_1;
  uStack_30 = 0;
  local_38 = param_1;
  plVar5 = (longlong *)FUN_1400aa670(0x60);
  plVar5[4] = 0;
  plVar5[5] = 0;
  plVar5[6] = 0;
  plVar5[7] = 0;
  lVar3 = param_2[1];
  plVar5[4] = *param_2;
  plVar5[5] = lVar3;
  lVar3 = param_2[3];
  plVar5[6] = param_2[2];
  plVar5[7] = lVar3;
  *(undefined1 *)param_2 = 0;
  param_2[2] = 0;
  param_2[3] = 0xf;
  plVar5[8] = 0;
  plVar5[9] = 0;
  plVar5[10] = 0;
  plVar5[0xb] = 0xf;
  *(undefined1 *)(plVar5 + 8) = 0;
  *plVar5 = lVar1;
  plVar5[1] = lVar1;
  plVar5[2] = lVar1;
  *(undefined2 *)(plVar5 + 3) = 0;
  local_38 = local_28;
  uStack_30 = uStack_20;
  local_18 = FUN_14000b400(param_1,(longlong *)&local_38,plVar5);
LAB_14000a6d6:
  return local_18 + 8;
}


