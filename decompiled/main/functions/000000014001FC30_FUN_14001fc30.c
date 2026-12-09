// FUN_14001fc30 @ 14001fc30  size=0xf6

longlong * FUN_14001fc30(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  bool bVar4;
  ulonglong uVar5;
  longlong *plVar6;
  longlong *plVar7;
  
  if (param_1[0x10] == 0) {
    plVar7 = (longlong *)0x0;
  }
  else {
    if (*(longlong **)param_1[3] == param_1 + 0xe) {
      lVar1 = param_1[0x11];
      lVar2 = param_1[0x12];
      *(longlong *)param_1[3] = lVar1;
      *(longlong *)param_1[7] = lVar1;
      *(int *)param_1[10] = (int)lVar2 - (int)lVar1;
    }
    bVar4 = FUN_14001ef20(param_1);
    plVar6 = (longlong *)0x0;
    if (bVar4) {
      plVar6 = param_1;
    }
    uVar5 = FUN_1400b7a08((FILE *)param_1[0x10]);
    plVar7 = (longlong *)0x0;
    if ((int)uVar5 == 0) {
      plVar7 = plVar6;
    }
  }
  *(undefined1 *)((longlong)param_1 + 0x7c) = 0;
  param_1[0xb] = (longlong)param_1 + 0x4c;
  param_1[3] = (longlong)(param_1 + 1);
  *(undefined1 *)((longlong)param_1 + 0x71) = 0;
  param_1[7] = (longlong)(param_1 + 5);
  param_1[4] = (longlong)(param_1 + 2);
  param_1[10] = (longlong)(param_1 + 9);
  param_1[8] = (longlong)(param_1 + 6);
  param_1[2] = 0;
  param_1[6] = 0;
  *(undefined4 *)((longlong)param_1 + 0x4c) = 0;
  *(undefined8 *)param_1[3] = 0;
  *(undefined8 *)param_1[7] = 0;
  *(undefined4 *)param_1[10] = 0;
  param_1[0x10] = 0;
  uVar3 = DAT_14013e060;
  param_1[0xd] = 0;
  *(undefined8 *)((longlong)param_1 + 0x74) = uVar3;
  return plVar7;
}


