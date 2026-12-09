// FUN_140009090 @ 140009090  size=0x111

undefined8 *
FUN_140009090(undefined8 *param_1,ulonglong param_2,undefined8 *param_3,ulonglong param_4)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  byte local_res8;
  
  uVar2 = param_1[2];
  if (uVar2 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_140007240();
  }
  if (param_1[3] - uVar2 < param_4) {
    puVar3 = FUN_1400091b0(param_1,param_4,(ulonglong)local_res8,param_2,param_3,param_4);
    return puVar3;
  }
  param_1[2] = uVar2 + param_4;
  if ((ulonglong)param_1[3] < 8) {
    puVar3 = param_1;
  }
  else {
    puVar3 = (undefined8 *)*param_1;
  }
  puVar1 = (undefined8 *)((longlong)puVar3 + param_2 * 2);
  if ((puVar1 < (undefined8 *)((longlong)param_3 + param_4 * 2)) &&
     (param_3 <= (undefined8 *)((longlong)puVar3 + uVar2 * 2))) {
    if (param_3 < puVar1) {
      uVar4 = (longlong)puVar1 - (longlong)param_3 >> 1;
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = param_4;
  }
  FUN_1400d9b40((undefined8 *)((longlong)puVar1 + param_4 * 2),puVar1,(uVar2 - param_2) * 2 + 2);
  FUN_1400d9b40(puVar1,param_3,uVar4 * 2);
  FUN_1400d9b40((undefined8 *)(uVar4 * 2 + (longlong)puVar1),
                (undefined8 *)((longlong)param_3 + (uVar4 + param_4) * 2),(param_4 - uVar4) * 2);
  return param_1;
}


