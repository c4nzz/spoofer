// FUN_14002e1d0 @ 14002e1d0  size=0x26b

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_14002e1d0(longlong *param_1,undefined8 *param_2)

{
  undefined2 uVar1;
  code *pcVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 ****ppppuVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined1 auStack_88 [32];
  byte local_68;
  undefined4 local_64;
  longlong *local_60;
  undefined8 ****local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  ulonglong local_40;
  ulonglong local_38;
  
  local_38 = DAT_14013bd80 ^ (ulonglong)auStack_88;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_64 = 1;
  uVar10 = 0;
  uVar9 = param_2[2];
  local_60 = param_1;
  if (uVar9 != 0) {
    do {
      puVar4 = param_2;
      if (7 < (ulonglong)param_2[3]) {
        puVar4 = (undefined8 *)*param_2;
      }
      uVar8 = uVar10 + 1;
      if (*(short *)((longlong)puVar4 + uVar10 * 2) == 0x22) {
        uStack_50 = 0;
        local_48 = 0;
        local_40 = 7;
        local_58 = (undefined8 ****)0x0;
        if (uVar8 < uVar9) {
          do {
            uVar3 = local_48;
            uVar10 = param_2[3];
            puVar4 = param_2;
            if (7 < uVar10) {
              puVar4 = (undefined8 *)*param_2;
            }
            if (*(short *)((longlong)puVar4 + uVar8 * 2) == 0x22) break;
            puVar4 = param_2;
            if (7 < uVar10) {
              puVar4 = (undefined8 *)*param_2;
            }
            if ((*(short *)((longlong)puVar4 + uVar8 * 2) == 0x5c) && (uVar8 + 1 < uVar9)) {
              puVar4 = param_2;
              if (7 < uVar10) {
                puVar4 = (undefined8 *)*param_2;
              }
              uVar1 = *(undefined2 *)((longlong)puVar4 + uVar8 * 2 + 2);
              if (local_48 < local_40) {
                ppppuVar7 = &local_58;
                if (7 < local_40) {
                  ppppuVar7 = local_58;
                }
                lVar5 = local_48 * 2;
                local_48 = local_48 + 1;
                *(undefined2 *)((longlong)ppppuVar7 + lVar5) = uVar1;
                *(undefined2 *)((longlong)ppppuVar7 + uVar3 * 2 + 2) = 0;
                lVar5 = 2;
              }
              else {
                FUN_1400093a0(&local_58,1,(ulonglong)local_68,uVar1);
                lVar5 = 2;
              }
            }
            else {
              puVar4 = param_2;
              if (7 < uVar10) {
                puVar4 = (undefined8 *)*param_2;
              }
              uVar1 = *(undefined2 *)((longlong)puVar4 + uVar8 * 2);
              if (local_48 < local_40) {
                ppppuVar7 = &local_58;
                if (7 < local_40) {
                  ppppuVar7 = local_58;
                }
                lVar5 = local_48 * 2;
                local_48 = local_48 + 1;
                *(undefined2 *)((longlong)ppppuVar7 + lVar5) = uVar1;
                *(undefined2 *)((longlong)ppppuVar7 + uVar3 * 2 + 2) = 0;
              }
              else {
                FUN_1400093a0(&local_58,1,(ulonglong)local_68,uVar1);
              }
              lVar5 = 1;
            }
            uVar8 = uVar8 + lVar5;
            uVar9 = param_2[2];
          } while (uVar8 < uVar9);
        }
        puVar4 = (undefined8 *)param_1[1];
        if (puVar4 == (undefined8 *)param_1[2]) {
          FUN_14002a220(param_1,puVar4,&local_58);
        }
        else {
          FUN_140009870(puVar4,&local_58);
          param_1[1] = param_1[1] + 0x20;
        }
        uVar10 = uVar8 + 1;
        if ((ulonglong)param_2[2] <= uVar8) {
          uVar10 = uVar8;
        }
        if (7 < local_40) {
          if ((0xfff < local_40 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1])))) {
            pcVar2 = (code *)swi(0x29);
            (*pcVar2)(5);
            pcVar2 = (code *)swi(3);
            plVar6 = (longlong *)(*pcVar2)();
            return plVar6;
          }
          FUN_1400aa6c0();
        }
      }
      else {
        uVar10 = uVar8;
      }
      uVar9 = param_2[2];
    } while (uVar10 < uVar9);
  }
  return param_1;
}


