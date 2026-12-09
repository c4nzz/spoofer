// FUN_140009bc0 @ 140009bc0  size=0x137

ulonglong *
FUN_140009bc0(ulonglong *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
             longlong param_5,undefined8 *param_6,longlong param_7)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = param_5 + param_7;
  if (uVar1 < 8) {
    uVar5 = 7;
    puVar6 = param_1;
LAB_140009ca3:
    param_1[3] = uVar5;
    param_1[2] = uVar1;
    FUN_1400d9b40(puVar6,param_4,param_5 * 2);
    FUN_1400d9b40((undefined8 *)(param_5 * 2 + (longlong)puVar6),param_6,param_7 * 2);
    *(undefined2 *)((longlong)puVar6 + uVar1 * 2) = 0;
    return param_1;
  }
  uVar5 = uVar1 | 7;
  if (uVar5 < 0x7fffffffffffffff) {
    if (uVar5 < 10) {
      uVar5 = 10;
    }
    if (uVar5 + 1 < 0x8000000000000000) {
      uVar4 = uVar5 * 2 + 2;
      if (uVar4 == 0) {
        *param_1 = 0;
        puVar6 = (ulonglong *)0x0;
      }
      else if (uVar4 < 0x1000) {
        puVar6 = (ulonglong *)FUN_1400aa670(uVar4);
        *param_1 = (ulonglong)puVar6;
      }
      else {
        uVar2 = uVar5 * 2 + 0x29;
        if (uVar2 <= uVar4) goto LAB_140009cea;
        uVar4 = FUN_1400aa670(uVar2);
        if (uVar4 == 0) {
          pcVar3 = (code *)swi(0x29);
          (*pcVar3)(5);
          pcVar3 = (code *)swi(3);
          puVar6 = (ulonglong *)(*pcVar3)();
          return puVar6;
        }
        puVar6 = (ulonglong *)(uVar4 + 0x27 & 0xffffffffffffffe0);
        puVar6[-1] = uVar4;
        *param_1 = (ulonglong)puVar6;
      }
      goto LAB_140009ca3;
    }
  }
LAB_140009cea:
                    /* WARNING: Subroutine does not return */
  FUN_1400070a0();
}


