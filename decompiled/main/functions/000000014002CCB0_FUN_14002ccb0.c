// FUN_14002ccb0 @ 14002ccb0  size=0x1cb

longlong * FUN_14002ccb0(longlong *param_1,WCHAR *param_2)

{
  WCHAR *pWVar1;
  WCHAR WVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined2 uVar5;
  longlong *plVar6;
  WCHAR *pWVar7;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_140001c50(param_1,(undefined8 *)L"reg_",4);
  if (*(ulonglong *)(param_2 + 0xc) < 8) {
    pWVar7 = param_2;
  }
  else {
    pWVar7 = *(WCHAR **)param_2;
  }
  if ((*(ulonglong *)(param_2 + 8) & 0x7fffffffffffffff) != 0) {
    pWVar1 = pWVar7 + *(ulonglong *)(param_2 + 8);
    do {
      WVar2 = *pWVar7;
      if (((((ushort)((ushort)WVar2 - 0x20) < 0x3d) &&
           ((0x1000000000008001U >> ((ulonglong)((ushort)WVar2 - 0x20) & 0x3f) & 1) != 0)) ||
          (WVar2 == L'{')) || (WVar2 == L'}')) {
        uVar3 = param_1[2];
        if ((ulonglong)param_1[3] <= uVar3) {
          uVar5 = 0x5f;
          goto LAB_14002cde0;
        }
        param_1[2] = uVar3 + 1;
        if ((ulonglong)param_1[3] < 8) {
          *(undefined4 *)((longlong)param_1 + uVar3 * 2) = 0x5f;
        }
        else {
          *(undefined4 *)(*param_1 + uVar3 * 2) = 0x5f;
        }
      }
      else {
        uVar5 = FUN_1400b9714(WVar2);
        uVar3 = param_1[2];
        if (uVar3 < (ulonglong)param_1[3]) {
          param_1[2] = uVar3 + 1;
          if ((ulonglong)param_1[3] < 8) {
            *(undefined2 *)((longlong)param_1 + uVar3 * 2) = uVar5;
            *(undefined2 *)((longlong)param_1 + uVar3 * 2 + 2) = 0;
          }
          else {
            lVar4 = *param_1;
            *(undefined2 *)(lVar4 + uVar3 * 2) = uVar5;
            *(undefined2 *)(lVar4 + 2 + uVar3 * 2) = 0;
          }
        }
        else {
LAB_14002cde0:
          FUN_1400093a0(param_1,1,(ulonglong)param_1 & 0xff,uVar5);
        }
      }
      pWVar7 = pWVar7 + 1;
    } while (pWVar7 != pWVar1);
  }
  lVar4 = param_1[2];
  if ((ulonglong)(param_1[3] - lVar4) < 4) {
    FUN_1400026f0(param_1,4,(ulonglong)param_1 & 0xff,(undefined8 *)L".dat",4);
  }
  else {
    param_1[2] = lVar4 + 4;
    if ((ulonglong)param_1[3] < 8) {
      plVar6 = param_1;
    }
    else {
      plVar6 = (longlong *)*param_1;
    }
    *(undefined8 *)((longlong)plVar6 + lVar4 * 2) = 0x7400610064002e;
    *(undefined2 *)((longlong)plVar6 + (lVar4 + 4) * 2) = 0;
  }
  return param_1;
}


