// FUN_1400256c0 @ 1400256c0  size=0x1ae

longlong FUN_1400256c0(longlong *param_1,undefined8 *param_2,ulonglong param_3)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  size_t sVar4;
  ulonglong _Count;
  ulonglong uVar5;
  
  if ((longlong)param_3 < 1) {
    return 0;
  }
  _Count = param_3;
  if (param_1[0xd] == 0) {
    if ((*(undefined8 **)param_1[7] != (undefined8 *)0x0) &&
       (iVar3 = *(int *)param_1[10], iVar3 != 0)) {
      uVar5 = param_3;
      if ((ulonglong)(longlong)iVar3 < param_3) {
        uVar5 = (longlong)iVar3;
      }
      FUN_1400d9b40(param_2,*(undefined8 **)param_1[7],uVar5);
      param_2 = (undefined8 *)((longlong)param_2 + uVar5);
      _Count = param_3 - uVar5;
      *(int *)param_1[10] = *(int *)param_1[10] - (int)uVar5;
      *(longlong *)param_1[7] = *(longlong *)param_1[7] + (longlong)(int)uVar5;
    }
    if (param_1[0x10] != 0) {
      if (*(longlong **)param_1[3] == param_1 + 0xe) {
        lVar1 = param_1[0x11];
        lVar2 = param_1[0x12];
        *(longlong *)param_1[3] = lVar1;
        *(longlong *)param_1[7] = lVar1;
        *(int *)param_1[10] = (int)lVar2 - (int)lVar1;
      }
      while (0xfff < _Count) {
        sVar4 = fread(param_2,1,0xfff,(FILE *)param_1[0x10]);
        _Count = _Count - sVar4;
        if (sVar4 != 0xfff) goto LAB_14002584d;
        param_2 = (undefined8 *)((longlong)param_2 + 0xfff);
      }
      if (_Count != 0) {
        sVar4 = fread(param_2,1,_Count,(FILE *)param_1[0x10]);
        _Count = _Count - sVar4;
      }
    }
  }
  else {
    do {
      if ((*(undefined8 **)param_1[7] == (undefined8 *)0x0) ||
         (iVar3 = *(int *)param_1[10], iVar3 < 1)) {
        iVar3 = (**(code **)(*param_1 + 0x38))(param_1);
        if (iVar3 == -1) break;
        *(char *)param_2 = (char)iVar3;
        _Count = _Count - 1;
        uVar5 = 1;
      }
      else {
        uVar5 = _Count;
        if ((longlong)iVar3 <= (longlong)_Count) {
          uVar5 = (longlong)iVar3;
        }
        FUN_1400d9b40(param_2,*(undefined8 **)param_1[7],uVar5);
        _Count = _Count - uVar5;
        *(int *)param_1[10] = *(int *)param_1[10] - (int)uVar5;
        *(longlong *)param_1[7] = *(longlong *)param_1[7] + (longlong)(int)uVar5;
      }
      param_2 = (undefined8 *)((longlong)param_2 + uVar5);
    } while (0 < (longlong)_Count);
  }
LAB_14002584d:
  return param_3 - _Count;
}


