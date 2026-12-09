// FUN_1400080e0 @ 1400080e0  size=0x12a

undefined8 * FUN_1400080e0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  byte local_res10;
  
  uVar1 = param_2[2];
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  lVar2 = param_3[2];
  if ((ulonglong)(param_3[3] - lVar2) < uVar1) {
    param_3 = FUN_1400028c0(param_3,uVar1,(ulonglong)local_res10,0,param_2,uVar1);
  }
  else {
    param_3[2] = lVar2 + uVar1;
    if ((ulonglong)param_3[3] < 0x10) {
      puVar4 = param_3;
    }
    else {
      puVar4 = (undefined8 *)*param_3;
    }
    if ((puVar4 < (undefined8 *)(uVar1 + (longlong)param_2)) &&
       (param_2 <= (undefined8 *)(lVar2 + (longlong)puVar4))) {
      if (param_2 < puVar4) {
        uVar5 = (longlong)puVar4 - (longlong)param_2;
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = uVar1;
    }
    FUN_1400d9b40((undefined8 *)(uVar1 + (longlong)puVar4),puVar4,lVar2 + 1);
    FUN_1400d9b40(puVar4,param_2,uVar5);
    FUN_1400d9b40((undefined8 *)((longlong)puVar4 + uVar5),
                  (undefined8 *)(uVar1 + uVar5 + (longlong)param_2),uVar1 - uVar5);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar3 = param_3[1];
  *param_1 = *param_3;
  param_1[1] = uVar3;
  uVar3 = param_3[3];
  param_1[2] = param_3[2];
  param_1[3] = uVar3;
  *(undefined1 *)param_3 = 0;
  param_3[2] = 0;
  param_3[3] = 0xf;
  return param_1;
}


