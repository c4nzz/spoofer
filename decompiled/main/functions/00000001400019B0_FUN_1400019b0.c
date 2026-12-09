// FUN_1400019b0 @ 1400019b0  size=0x19d

void FUN_1400019b0(ulonglong *param_1,longlong *param_2,ulonglong param_3)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  
  plVar4 = (longlong *)*param_1;
  if ((ulonglong)((longlong)(param_1[2] - (longlong)plVar4) / 0x68) < param_3) {
    FUN_140006e00(param_1,param_3);
    puVar2 = FUN_140002ae0(param_2,param_3,(undefined8 *)*param_1);
    param_1[1] = (ulonglong)puVar2;
    return;
  }
  plVar5 = (longlong *)param_1[1];
  uVar1 = ((longlong)plVar5 - (longlong)plVar4) / 0x68;
  if (uVar1 < param_3) {
    if (plVar4 != plVar5) {
      do {
        FUN_140003640(plVar4,param_2);
        plVar5 = (longlong *)param_1[1];
        plVar4 = plVar4 + 0xd;
        param_2 = param_2 + 0xd;
      } while (plVar4 != plVar5);
    }
    puVar2 = FUN_140002ae0(param_2,param_3 - uVar1,plVar5);
    param_1[1] = (ulonglong)puVar2;
    return;
  }
  plVar5 = plVar4 + param_3 * 0xd;
  for (; param_3 != 0; param_3 = param_3 - 1) {
    if (plVar4 != param_2) {
      if ((ulonglong)param_2[3] < 0x10) {
        plVar3 = param_2;
      }
      else {
        plVar3 = (longlong *)*param_2;
      }
      FUN_140001840(plVar4,plVar3,param_2[2]);
      plVar3 = param_2 + 4;
      if (0xf < (ulonglong)param_2[7]) {
        plVar3 = (longlong *)*plVar3;
      }
      FUN_140001840(plVar4 + 4,plVar3,param_2[6]);
      plVar3 = param_2 + 8;
      if (0xf < (ulonglong)param_2[0xb]) {
        plVar3 = (longlong *)*plVar3;
      }
      FUN_140001840(plVar4 + 8,plVar3,param_2[10]);
    }
    plVar3 = param_2 + 0xc;
    param_2 = param_2 + 0xd;
    *(char *)(plVar4 + 0xc) = (char)*plVar3;
    plVar4 = plVar4 + 0xd;
  }
  plVar4 = (longlong *)param_1[1];
  for (plVar3 = plVar5; plVar3 != plVar4; plVar3 = plVar3 + 0xd) {
    FUN_140003190(plVar3 + 8);
    FUN_140003190(plVar3 + 4);
    FUN_140003190(plVar3);
  }
  param_1[1] = (ulonglong)plVar5;
  return;
}


