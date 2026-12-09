// FUN_140025910 @ 140025910  size=0x118

longlong FUN_140025910(longlong *param_1,undefined8 *param_2,ulonglong param_3)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar2 = param_3;
  if (param_1[0xd] == 0) {
    if (*(undefined8 **)param_1[8] == (undefined8 *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)param_1[0xb];
    }
    if (0 < (longlong)param_3) {
      if (0 < iVar1) {
        uVar3 = (longlong)iVar1;
        if ((longlong)param_3 < (longlong)iVar1) {
          uVar3 = param_3;
        }
        FUN_1400d9b40(*(undefined8 **)param_1[8],param_2,uVar3);
        param_2 = (undefined8 *)((longlong)param_2 + uVar3);
        uVar2 = param_3 - uVar3;
        *(int *)param_1[0xb] = *(int *)param_1[0xb] - (int)uVar3;
        *(longlong *)param_1[8] = *(longlong *)param_1[8] + (longlong)(int)uVar3;
        if ((longlong)uVar2 < 1) goto LAB_140025a17;
      }
      if (param_1[0x10] != 0) {
        uVar3 = FUN_1400b8cdc(param_2,1,uVar2,param_1[0x10]);
        uVar2 = uVar2 - uVar3;
      }
    }
  }
  else {
    while (0 < (longlong)uVar2) {
      if ((*(undefined8 **)param_1[8] == (undefined8 *)0x0) ||
         (iVar1 = *(int *)param_1[0xb], iVar1 < 1)) {
        iVar1 = (**(code **)(*param_1 + 0x18))(param_1,*(undefined1 *)param_2);
        if (iVar1 == -1) break;
        uVar2 = uVar2 - 1;
        uVar3 = 1;
      }
      else {
        uVar3 = uVar2;
        if ((longlong)iVar1 <= (longlong)uVar2) {
          uVar3 = (longlong)iVar1;
        }
        FUN_1400d9b40(*(undefined8 **)param_1[8],param_2,uVar3);
        uVar2 = uVar2 - uVar3;
        *(int *)param_1[0xb] = *(int *)param_1[0xb] - (int)uVar3;
        *(longlong *)param_1[8] = *(longlong *)param_1[8] + (longlong)(int)uVar3;
      }
      param_2 = (undefined8 *)((longlong)param_2 + uVar3);
    }
  }
LAB_140025a17:
  return param_3 - uVar2;
}


