// FUN_14001c6d0 @ 14001c6d0  size=0x1a9

void FUN_14001c6d0(undefined8 *param_1,undefined8 *param_2,ulonglong param_3)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  
  puVar5 = (undefined8 *)*param_1;
  uVar3 = param_1[2] - (longlong)puVar5 >> 2;
  if (uVar3 < param_3) {
    if (0x3fffffffffffffff < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_140007220();
    }
    if (0x3fffffffffffffff - (uVar3 >> 1) < uVar3) {
      uVar4 = 0x3fffffffffffffff;
    }
    else {
      uVar4 = (uVar3 >> 1) + uVar3;
      if (uVar4 < param_3) {
        uVar4 = param_3;
      }
    }
    if (puVar5 != (undefined8 *)0x0) {
      if ((0xfff < uVar3 * 4) && (0x1f < (ulonglong)((longlong)puVar5 + (-8 - puVar5[-1]))))
      goto LAB_14001c873;
      FUN_1400aa6c0();
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (0x3fffffffffffffff < uVar4) {
LAB_14001c867:
                    /* WARNING: Subroutine does not return */
      FUN_1400070a0();
    }
    uVar4 = uVar4 * 4;
    if (uVar4 == 0) {
      puVar5 = (undefined8 *)0x0;
    }
    else if (uVar4 < 0x1000) {
      puVar5 = (undefined8 *)FUN_1400aa670(uVar4);
    }
    else {
      if (uVar4 + 0x27 <= uVar4) goto LAB_14001c867;
      lVar2 = FUN_1400aa670(uVar4 + 0x27);
      if (lVar2 == 0) {
LAB_14001c873:
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      puVar5 = (undefined8 *)(lVar2 + 0x27U & 0xffffffffffffffe0);
      puVar5[-1] = lVar2;
    }
    *param_1 = puVar5;
    param_1[2] = uVar4 + (longlong)puVar5;
    uVar4 = param_3 * 4;
    param_1[1] = puVar5;
    FUN_1400d9b40(puVar5,param_2,uVar4);
  }
  else {
    uVar3 = param_1[1] - (longlong)puVar5 >> 2;
    if (uVar3 < param_3) {
      FUN_1400d9b40(puVar5,param_2,uVar3 * 4);
      puVar5 = (undefined8 *)param_1[1];
      uVar4 = (param_3 - uVar3) * 4;
      FUN_1400d9b40(puVar5,(undefined8 *)(uVar3 * 4 + (longlong)param_2),uVar4);
    }
    else {
      uVar4 = param_3 * 4;
      FUN_1400d9b40(puVar5,param_2,uVar4);
    }
  }
  param_1[1] = uVar4 + (longlong)puVar5;
  return;
}


