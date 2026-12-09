// FUN_14007b0e0 @ 14007b0e0  size=0x83

void FUN_14007b0e0(longlong param_1,undefined8 *param_2,undefined8 param_3,ulonglong param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  
  if (param_2[1] != 0) {
    FUN_14007b170(param_2[1],param_2,0,param_4);
  }
  *(undefined1 *)((longlong)param_2 + 0x34) = 0;
  *param_2 = 0;
  plVar3 = (longlong *)param_2[5];
  plVar1 = plVar3 + *(int *)(param_2 + 4);
  if (*(int *)(param_2 + 4) != 0) {
    do {
      lVar2 = *(longlong *)(*plVar3 + 0x88);
      if (((lVar2 != 0) || (lVar2 = *(longlong *)(param_1 + 0xa8), lVar2 != 0)) &&
         (*(code **)(lVar2 + 0x20) != (code *)0x0)) {
        (**(code **)(lVar2 + 0x20))(param_1);
      }
      plVar3 = plVar3 + 1;
    } while (plVar3 != plVar1);
  }
  return;
}


