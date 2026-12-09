// FUN_14001d5d0 @ 14001d5d0  size=0x94

void FUN_14001d5d0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  
  uVar4 = (longlong)param_2 + (7 - (longlong)param_1);
  uVar2 = uVar4 >> 3;
  if (param_2 < param_1) {
    uVar2 = 0;
  }
  if (1 < uVar2) {
    uVar2 = uVar4 & 0xfffffffffffffff8;
    if (param_2 < param_1) {
      uVar2 = 0;
    }
    if ((param_3 < param_1) || ((undefined8 *)((longlong)param_1 + (uVar2 - 8)) < param_3)) {
      uVar1 = *param_3;
      uVar4 = uVar4 & 0xfffffffffffffff0;
      if (param_2 < param_1) {
        uVar4 = 0;
      }
      puVar3 = param_1;
      for (uVar2 = uVar4 >> 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar3 = uVar1;
        puVar3 = puVar3 + 1;
      }
      param_1 = (undefined8 *)((longlong)param_1 + uVar4);
    }
  }
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}


