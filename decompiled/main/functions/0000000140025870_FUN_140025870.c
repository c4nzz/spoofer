// FUN_140025870 @ 140025870  size=0x97

longlong FUN_140025870(longlong *param_1,undefined8 *param_2,ulonglong param_3)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar2 = param_3;
  while (0 < (longlong)uVar2) {
    if ((*(undefined8 **)param_1[7] == (undefined8 *)0x0) ||
       (iVar1 = *(int *)param_1[10], iVar1 < 1)) {
      iVar1 = (**(code **)(*param_1 + 0x38))(param_1);
      if (iVar1 == -1) break;
      *(char *)param_2 = (char)iVar1;
      uVar2 = uVar2 - 1;
      uVar3 = 1;
    }
    else {
      uVar3 = uVar2;
      if ((longlong)iVar1 <= (longlong)uVar2) {
        uVar3 = (longlong)iVar1;
      }
      FUN_1400d9b40(param_2,*(undefined8 **)param_1[7],uVar3);
      uVar2 = uVar2 - uVar3;
      *(int *)param_1[10] = *(int *)param_1[10] - (int)uVar3;
      *(longlong *)param_1[7] = *(longlong *)param_1[7] + (longlong)(int)uVar3;
    }
    param_2 = (undefined8 *)((longlong)param_2 + uVar3);
  }
  return param_3 - uVar2;
}


