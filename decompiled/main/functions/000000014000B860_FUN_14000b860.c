// FUN_14000b860 @ 14000b860  size=0x1a4

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14000b860(undefined8 *param_1,uint *param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong uVar3;
  uint *puVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  uint *puVar7;
  undefined1 *puVar8;
  uint *puVar9;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [32];
  longlong local_60 [6];
  
  local_60[4] = DAT_14013bd80 ^ (ulonglong)auStack_88;
  *(uint *)(param_1 + 2) = *param_2;
  *(uint *)((longlong)param_1 + 0x14) = param_2[9];
  *(undefined4 *)((longlong)param_1 + 0x1c) = 6;
  if ((*param_2 & 0x400) == 0) {
    param_1[1] = CONCAT44(param_2[7],param_2[8]);
    *param_1 = *(undefined8 *)(param_2 + 5);
    *(undefined4 *)((longlong)param_1 + 0x1c) = 0x2e;
  }
  uVar3 = FUN_1400b0ed0((undefined1 (*) [32])(param_2 + 0xb));
  local_60[0] = 0;
  local_60[1] = 0;
  local_60[2] = 0;
  local_60[3] = 0;
  FUN_140001c50(local_60,(undefined8 *)(param_2 + 0xb),uVar3);
  puVar9 = (uint *)(param_1 + 4);
  uVar3 = param_1[7];
  if (7 < uVar3) {
    puVar9 = (uint *)param_1[4];
  }
  uVar1 = param_1[6];
  puVar7 = (uint *)((longlong)puVar9 + uVar1 * 2);
  puVar4 = FUN_14000b1b0(puVar9,puVar7);
  puVar8 = auStack_88;
  for (; puVar4 != puVar7; puVar4 = (uint *)((longlong)puVar4 + 2)) {
    if (((short)*puVar4 != 0x5c) && ((short)*puVar4 != 0x2f)) goto LAB_14000b940;
  }
LAB_14000b959:
  uVar5 = (longlong)puVar7 - (longlong)puVar9 >> 1;
  if (uVar1 < uVar5) {
LAB_14000ba05:
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar8 + -8) = &UNK_14000ba0a;
    FUN_140007240();
  }
  param_1[6] = uVar5;
  if (uVar3 < 8) {
    puVar6 = param_1 + 4;
  }
  else {
    puVar6 = (undefined8 *)param_1[4];
  }
  *(undefined2 *)(((longlong)puVar7 - (longlong)puVar9 & 0xfffffffffffffffeU) + (longlong)puVar6) =
       0;
  FUN_14000abd0((uint *)(param_1 + 4),(uint *)local_60);
  if (7 < (ulonglong)local_60[3]) {
    if ((0xfff < local_60[3] * 2 + 2U) &&
       (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U)) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar8 = auStack_80;
      goto LAB_14000ba05;
    }
    FUN_1400aa6c0();
  }
  return;
LAB_14000b940:
  if (*(short *)((longlong)puVar7 + -2) == 0x5c) goto LAB_14000b959;
  if ((*(short *)((longlong)puVar7 + -2) == 0x2f) ||
     (puVar7 = (uint *)((longlong)puVar7 + -2), puVar4 == puVar7)) goto LAB_14000b959;
  goto LAB_14000b940;
}


