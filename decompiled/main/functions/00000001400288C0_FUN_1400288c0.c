// FUN_1400288c0 @ 1400288c0  size=0x13b

undefined8 *
FUN_1400288c0(undefined8 *param_1,undefined1 (*param_2) [32],undefined1 (*param_3) [32])

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined1 (*pauVar5) [32];
  byte local_res18;
  
  uVar3 = FUN_1400b0ed0(param_2);
  lVar1 = *(longlong *)(*param_3 + 0x10);
  if (*(ulonglong *)(*param_3 + 0x18) - lVar1 < uVar3) {
    param_3 = (undefined1 (*) [32])
              FUN_1400091b0((undefined8 *)param_3,uVar3,(ulonglong)local_res18,0,
                            (undefined8 *)param_2,uVar3);
  }
  else {
    *(ulonglong *)(*param_3 + 0x10) = lVar1 + uVar3;
    if (*(ulonglong *)(*param_3 + 0x18) < 8) {
      pauVar5 = param_3;
    }
    else {
      pauVar5 = *(undefined1 (**) [32])*param_3;
    }
    if ((pauVar5 < (undefined1 (*) [32])(*param_2 + uVar3 * 2)) &&
       (param_2 <= (undefined1 (*) [32])(*pauVar5 + lVar1 * 2))) {
      if (param_2 < pauVar5) {
        uVar4 = (longlong)pauVar5 - (longlong)param_2 >> 1;
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      uVar4 = uVar3;
    }
    FUN_1400d9b40((undefined8 *)(*pauVar5 + uVar3 * 2),(undefined8 *)pauVar5,lVar1 * 2 + 2);
    FUN_1400d9b40((undefined8 *)pauVar5,(undefined8 *)param_2,uVar4 * 2);
    FUN_1400d9b40((undefined8 *)(*pauVar5 + uVar4 * 2),
                  (undefined8 *)(*param_2 + (uVar3 + uVar4) * 2),(uVar3 - uVar4) * 2);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar2 = *(undefined8 *)((longlong)*param_3 + 8);
  *param_1 = *(undefined8 *)*param_3;
  param_1[1] = uVar2;
  uVar2 = *(undefined8 *)((longlong)*param_3 + 0x18);
  param_1[2] = *(undefined8 *)((longlong)*param_3 + 0x10);
  param_1[3] = uVar2;
  *(undefined2 *)*param_3 = 0;
  *(undefined8 *)((longlong)*param_3 + 0x10) = 0;
  *(undefined8 *)((longlong)*param_3 + 0x18) = 7;
  return param_1;
}


