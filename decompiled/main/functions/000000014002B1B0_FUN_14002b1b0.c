// FUN_14002b1b0 @ 14002b1b0  size=0x30c

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_14002b1b0(int *param_1,undefined8 *param_2,byte param_3)

{
  int iVar1;
  uint *puVar2;
  undefined1 (*pauVar3) [32];
  code *pcVar4;
  longlong *plVar5;
  ulonglong uVar6;
  int *piVar7;
  longlong lVar8;
  uint *puVar9;
  undefined1 auStackY_c8 [32];
  longlong local_88 [4];
  longlong local_68 [3];
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_14013bd80 ^ (ulonglong)auStackY_c8;
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  plVar5 = FUN_140030880();
  puVar9 = (uint *)*param_2;
  puVar2 = (uint *)param_2[1];
  do {
    if (puVar9 == puVar2) {
      return param_1;
    }
    lVar8 = *plVar5;
    uVar6 = (ulonglong)*puVar9;
    if (uVar6 < (ulonglong)((plVar5[1] - lVar8) / 0x30)) {
      iVar1 = *(int *)(lVar8 + 0x10 + uVar6 * 0x30);
      if (iVar1 == 0) {
        FUN_14002baf0((undefined1 (*) [32])local_68,
                      *(undefined1 (**) [32])(lVar8 + 0x18 + uVar6 * 0x30));
        pauVar3 = *(undefined1 (**) [32])(lVar8 + uVar6 * 0x30);
        local_88[0] = 0;
        local_88[1] = 0;
        local_88[2] = 0;
        local_88[3] = 0;
        uVar6 = FUN_1400b0ed0(pauVar3);
        FUN_140001c50(local_88,(undefined8 *)pauVar3,uVar6);
        FUN_14002e810(param_1,(LPCWSTR)local_68,local_88,param_3);
        if (7 < (ulonglong)local_88[3]) {
          if ((0xfff < local_88[3] * 2 + 2U) &&
             (0x1f < (local_88[0] - *(longlong *)(local_88[0] + -8)) - 8U)) {
            pcVar4 = (code *)swi(0x29);
            (*pcVar4)(5);
            goto LAB_14002b4b4;
          }
          FUN_1400aa6c0();
        }
        if (7 < local_50) {
          if (0xfff < local_50 * 2 + 2) {
            lVar8 = local_68[0] - *(longlong *)(local_68[0] + -8);
joined_r0x00014002b44e:
            if (0x1f < lVar8 - 8U) {
LAB_14002b4b4:
              pcVar4 = (code *)swi(0x29);
              (*pcVar4)(5);
              pcVar4 = (code *)swi(3);
              piVar7 = (int *)(*pcVar4)();
              return piVar7;
            }
          }
LAB_14002b45f:
          FUN_1400aa6c0();
        }
      }
      else if (iVar1 == 1) {
        FUN_14002baf0((undefined1 (*) [32])local_88,
                      *(undefined1 (**) [32])(lVar8 + 0x18 + uVar6 * 0x30));
        FUN_14002da40(param_1,(LPCWSTR)local_88,param_3,
                      *(undefined1 (**) [32])(lVar8 + 0x20 + uVar6 * 0x30));
        if (7 < (ulonglong)local_88[3]) {
          if (0xfff < local_88[3] * 2 + 2U) {
            lVar8 = local_88[0] - *(longlong *)(local_88[0] + -8);
            goto joined_r0x00014002b44e;
          }
          goto LAB_14002b45f;
        }
      }
      else if (iVar1 == 2) {
        FUN_14002ef50(param_1,(HKEY)0xffffffff80000001,
                      *(undefined1 (**) [32])(lVar8 + 0x18 + uVar6 * 0x30),
                      *(undefined1 (**) [32])(lVar8 + uVar6 * 0x30),param_3,
                      (undefined1 (*) [32])&DAT_1400e5918);
      }
      else if (iVar1 == 3) {
        FUN_14002ce80(param_1,param_3);
      }
      else if (iVar1 == 4) {
        FUN_14002ef50(param_1,(HKEY)0xffffffff80000002,
                      *(undefined1 (**) [32])(lVar8 + 0x18 + uVar6 * 0x30),
                      *(undefined1 (**) [32])(lVar8 + uVar6 * 0x30),param_3,
                      (undefined1 (*) [32])&DAT_1400e5920);
      }
    }
    puVar9 = puVar9 + 1;
  } while( true );
}


