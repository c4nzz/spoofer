// FUN_14001ed50 @ 14001ed50  size=0x138

void FUN_14001ed50(ulonglong *param_1,ulonglong param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 local_res18;
  
  local_res18 = param_3;
  if (param_2 <= (ulonglong)((longlong)param_1[1] - (longlong)*param_1 >> 3)) {
    FUN_14001d5d0((undefined8 *)*param_1,(undefined8 *)param_1[1],&local_res18);
    return;
  }
  if (0x1fffffffffffffff < param_2) {
LAB_14001ee7b:
                    /* WARNING: Subroutine does not return */
    FUN_1400070a0();
  }
  uVar2 = param_2 * 8;
  if (uVar2 == 0) {
    puVar6 = (undefined8 *)0x0;
  }
  else if (uVar2 < 0x1000) {
    puVar6 = (undefined8 *)FUN_1400aa670(uVar2);
  }
  else {
    if (uVar2 + 0x27 <= uVar2) goto LAB_14001ee7b;
    lVar5 = FUN_1400aa670(uVar2 + 0x27);
    if (lVar5 == 0) goto LAB_14001ee81;
    puVar6 = (undefined8 *)(lVar5 + 0x27U & 0xffffffffffffffe0);
    puVar6[-1] = lVar5;
  }
  uVar3 = *param_1;
  if (7 < param_1[2] - uVar3) {
    if ((0xfff < (param_1[2] - uVar3 & 0xfffffffffffffff8)) &&
       (0x1f < (uVar3 - *(longlong *)(uVar3 - 8)) - 8)) {
LAB_14001ee81:
      pcVar4 = (code *)swi(0x29);
      (*pcVar4)(5);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    FUN_1400aa6c0();
  }
  *param_1 = (ulonglong)puVar6;
  puVar1 = puVar6 + param_2;
  param_1[1] = (ulonglong)puVar1;
  param_1[2] = (ulonglong)puVar1;
  if (uVar2 != 0) {
    do {
      *puVar6 = param_3;
      puVar6 = puVar6 + 1;
    } while (puVar6 != puVar1);
  }
  return;
}


