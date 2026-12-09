// FUN_14002aec0 @ 14002aec0  size=0x1b8

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14002aec0(longlong *param_1,undefined8 *param_2)

{
  WCHAR ******ppppppWVar1;
  WCHAR *pWVar2;
  undefined8 *puVar3;
  code *pcVar4;
  int iVar5;
  WCHAR ******ppppppWVar6;
  WCHAR *pWVar7;
  WCHAR *pWVar8;
  undefined1 auStack_58 [32];
  WCHAR ******local_38 [2];
  ulonglong local_28;
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_14013bd80 ^ (ulonglong)auStack_58;
  if (param_2[2] != 0) {
    FUN_140009870(local_38,param_2);
    ppppppWVar6 = local_38[0];
    if (local_20 < 8) {
      ppppppWVar6 = (WCHAR ******)local_38;
    }
    ppppppWVar1 = (WCHAR ******)((longlong)ppppppWVar6 + local_28 * 2);
    if ((local_28 & 0x7fffffffffffffff) != 0) {
      do {
        if (*(WCHAR *)ppppppWVar6 == L'/') {
          *(WCHAR *)ppppppWVar6 = L'\\';
        }
        ppppppWVar6 = (WCHAR ******)((longlong)ppppppWVar6 + 2);
      } while (ppppppWVar6 != ppppppWVar1);
    }
    while (3 < local_28) {
      ppppppWVar6 = (WCHAR ******)local_38;
      if (7 < local_20) {
        ppppppWVar6 = local_38[0];
      }
      if (*(WCHAR *)((longlong)ppppppWVar6 + (local_28 - 1) * 2) != L'\\') break;
      local_28 = local_28 - 1;
      ppppppWVar6 = (WCHAR ******)local_38;
      if (7 < local_20) {
        ppppppWVar6 = local_38[0];
      }
      *(WCHAR *)((longlong)ppppppWVar6 + local_28 * 2) = L'\0';
    }
    pWVar8 = (WCHAR *)*param_1;
    pWVar2 = (WCHAR *)param_1[1];
    if (pWVar8 != pWVar2) {
      do {
        ppppppWVar6 = (WCHAR ******)local_38;
        if (7 < local_20) {
          ppppppWVar6 = local_38[0];
        }
        if (*(ulonglong *)(pWVar8 + 0xc) < 8) {
          pWVar7 = pWVar8;
        }
        else {
          pWVar7 = *(WCHAR **)pWVar8;
        }
        iVar5 = FUN_1400b9780(pWVar7,(WCHAR *)ppppppWVar6);
        if (iVar5 == 0) goto LAB_14002b007;
        pWVar8 = pWVar8 + 0x10;
      } while (pWVar8 != pWVar2);
    }
    puVar3 = (undefined8 *)param_1[1];
    if (puVar3 == (undefined8 *)param_1[2]) {
      FUN_14002a220(param_1,puVar3,local_38);
    }
    else {
      FUN_140009870(puVar3,local_38);
      param_1[1] = param_1[1] + 0x20;
    }
LAB_14002b007:
    if (7 < local_20) {
      if ((0xfff < local_20 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_38[0] + (-8 - (longlong)local_38[0][-1])))) {
        pcVar4 = (code *)swi(0x29);
        (*pcVar4)(5);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      FUN_1400aa6c0();
    }
  }
  return;
}


