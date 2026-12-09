// FUN_14002ac10 @ 14002ac10  size=0x217

longlong *
FUN_14002ac10(longlong *param_1,ulonglong param_2,ulonglong param_3,undefined8 *param_4,
             ulonglong param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  longlong *plVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  byte local_res8;
  
  uVar6 = param_1[2];
  if (uVar6 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_140007240();
  }
  uVar3 = param_1[3];
  if (uVar6 - param_2 < param_3) {
    param_3 = uVar6 - param_2;
  }
  if (param_3 == param_5) {
    if (uVar3 < 8) {
      plVar4 = param_1;
    }
    else {
      plVar4 = (longlong *)*param_1;
    }
    FUN_1400d9b40((undefined8 *)((longlong)plVar4 + param_2 * 2),param_4,param_5 * 2);
    return param_1;
  }
  lVar7 = ((uVar6 + 1) - param_3) - param_2;
  if (param_5 < param_3) {
    if (uVar3 < 8) {
      plVar4 = param_1;
    }
    else {
      plVar4 = (longlong *)*param_1;
    }
    puVar1 = (undefined8 *)((longlong)plVar4 + param_2 * 2);
    FUN_1400d9b40(puVar1,param_4,param_5 * 2);
    FUN_1400d9b40((undefined8 *)(param_5 * 2 + (longlong)puVar1),
                  (undefined8 *)((longlong)plVar4 + (param_3 + param_2) * 2),lVar7 * 2);
    param_1[2] = (uVar6 - param_3) + param_5;
  }
  else {
    uVar5 = param_5 - param_3;
    if (uVar3 - uVar6 < uVar5) {
      param_1 = FUN_14002a6b0(param_1,uVar5,(ulonglong)local_res8,param_2,param_3,param_4,param_5);
    }
    else {
      param_1[2] = uVar5 + uVar6;
      if (uVar3 < 8) {
        plVar4 = param_1;
      }
      else {
        plVar4 = (longlong *)*param_1;
      }
      puVar1 = (undefined8 *)((longlong)plVar4 + (param_3 + param_2) * 2);
      puVar2 = (undefined8 *)((longlong)plVar4 + param_2 * 2);
      if ((puVar2 < (undefined8 *)(param_5 * 2 + (longlong)param_4)) &&
         (param_4 <= (undefined8 *)((longlong)plVar4 + uVar6 * 2))) {
        if (param_4 < puVar1) {
          uVar6 = (longlong)puVar1 - (longlong)param_4 >> 1;
        }
        else {
          uVar6 = 0;
        }
      }
      else {
        uVar6 = param_5;
      }
      FUN_1400d9b40((undefined8 *)((longlong)puVar1 + uVar5 * 2),puVar1,lVar7 * 2);
      FUN_1400d9b40(puVar2,param_4,uVar6 * 2);
      FUN_1400d9b40((undefined8 *)(uVar6 * 2 + (longlong)puVar2),
                    (undefined8 *)((uVar5 + uVar6) * 2 + (longlong)param_4),(param_5 - uVar6) * 2);
    }
  }
  return param_1;
}


