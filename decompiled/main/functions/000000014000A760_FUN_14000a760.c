// FUN_14000a760 @ 14000a760  size=0x203

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14000a760(undefined8 *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  longlong lVar6;
  code *pcVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 *****pppppuVar10;
  undefined1 *puVar11;
  undefined8 ******ppppppuVar12;
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [24];
  undefined8 ******local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  ulonglong local_40;
  ulonglong local_38;
  
  local_38 = DAT_14013bd80 ^ (ulonglong)auStack_78;
  plVar3 = (longlong *)*param_1;
  puVar4 = (undefined8 *)plVar3[1];
  if (puVar4 == (undefined8 *)plVar3[2]) {
    FUN_140001d80(plVar3,puVar4,param_2);
  }
  else {
    FUN_140002b70(puVar4,param_2);
    plVar3[1] = plVar3[1] + 0x20;
  }
  puVar11 = auStack_78;
  uVar5 = param_2[2];
  if (0x7fffffffffffffff - uVar5 < 4) {
                    /* WARNING: Subroutine does not return */
    FUN_140007200();
  }
  plVar3 = (longlong *)param_1[1];
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  local_58 = (undefined8 ******)0x0;
  uStack_50 = 0;
  ppppppuVar12 = (undefined8 ******)0x0;
  local_48 = 0;
  local_40 = 0;
  uVar1 = uVar5 + 4;
  if (uVar1 < 0x10) {
    uVar8 = 0xf;
    ppppppuVar12 = &local_58;
LAB_14000a87c:
    local_48 = uVar1;
    local_40 = uVar8;
    *(undefined4 *)ppppppuVar12 = 0x205d2d5b;
    FUN_1400d9b40((undefined8 *)((longlong)ppppppuVar12 + 4),param_2,uVar5);
    *(undefined1 *)((longlong)ppppppuVar12 + uVar1) = 0;
    lVar6 = *plVar3;
    puVar4 = *(undefined8 **)(lVar6 + 0x50);
    if (puVar4 == *(undefined8 **)(lVar6 + 0x58)) {
      FUN_140001d80((longlong *)(lVar6 + 0x48),puVar4,&local_58);
    }
    else {
      FUN_140002b70(puVar4,&local_58);
      *(longlong *)(lVar6 + 0x50) = *(longlong *)(lVar6 + 0x50) + 0x20;
    }
    plVar3 = *(longlong **)(plVar3[1] + 0x38);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x10))(plVar3,&local_58);
    }
    if (local_40 < 0x10) {
      return;
    }
    if ((local_40 + 1 < 0x1000) ||
       ((ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1])) < 0x20)) {
      FUN_1400aa6c0();
      return;
    }
  }
  else {
    uVar8 = uVar1 | 0xf;
    if (uVar8 < 0x8000000000000000) {
      if (uVar8 < 0x16) {
        uVar8 = 0x16;
      }
      uVar2 = uVar8 + 1;
      if (uVar2 != 0) {
        if (0xfff < uVar2) {
          uVar9 = uVar8 + 0x28;
          if (uVar9 <= uVar2) goto LAB_14000a959;
          goto LAB_14000a80f;
        }
        ppppppuVar12 = (undefined8 ******)FUN_1400aa670(uVar2);
      }
      local_58 = ppppppuVar12;
      goto LAB_14000a87c;
    }
    uVar9 = 0x8000000000000027;
    uVar8 = 0x7fffffffffffffff;
LAB_14000a80f:
    pppppuVar10 = (undefined8 *****)FUN_1400aa670(uVar9);
    if (pppppuVar10 != (undefined8 *****)0x0) {
      ppppppuVar12 = (undefined8 ******)((longlong)pppppuVar10 + 0x27U & 0xffffffffffffffe0);
      ppppppuVar12[-1] = pppppuVar10;
      local_58 = ppppppuVar12;
      goto LAB_14000a87c;
    }
  }
  pcVar7 = (code *)swi(0x29);
  (*pcVar7)(5);
  puVar11 = auStack_70;
LAB_14000a959:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar11 + -8) = &UNK_14000a95e;
  FUN_1400070a0();
}


