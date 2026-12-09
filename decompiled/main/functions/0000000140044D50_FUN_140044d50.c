// FUN_140044d50 @ 140044d50  size=0x319

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_140044d50(undefined8 *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  short *psVar5;
  undefined8 ******ppppppuVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined8 *******pppppppuVar11;
  undefined8 *******pppppppuVar12;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [24];
  byte local_c8;
  undefined8 *local_c0;
  undefined8 *******local_b8;
  undefined8 uStack_b0;
  ulonglong local_a8;
  ulonglong local_a0;
  undefined8 *******local_98 [2];
  longlong local_88;
  ulonglong local_80;
  short local_78;
  undefined6 uStack_76;
  undefined8 local_68;
  ulonglong local_60;
  ulonglong local_58;
  
  local_58 = DAT_14013bd80 ^ (ulonglong)auStack_e8;
  local_c0 = param_1;
  FUN_140051060(local_98);
  if (local_88 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_140001c50(param_1,(undefined8 *)&DAT_1400e20bc,0);
    if (local_80 < 8) {
      return param_1;
    }
    if (local_80 * 2 + 2 < 0x1000) goto LAB_14004501a;
    uVar1 = (longlong)local_98[0] + (-8 - (longlong)local_98[0][-1]);
joined_r0x00014004500e:
    puVar9 = auStack_e8;
    if (uVar1 < 0x20) {
LAB_14004501a:
      FUN_1400aa6c0();
      return param_1;
    }
  }
  else {
    psVar5 = FUN_140044ae0(&local_78);
    puVar10 = auStack_e8;
    if (local_88 == 0x7ffffffffffffffe) goto LAB_140045057;
    pppppppuVar12 = local_98;
    if (7 < local_80) {
      pppppppuVar12 = local_98[0];
    }
    local_b8 = (undefined8 *******)0x0;
    uStack_b0 = 0;
    local_a8 = 0;
    local_a0 = 0;
    uVar1 = local_88 + 1;
    if (uVar1 < 8) {
      uVar8 = 7;
      pppppppuVar11 = &local_b8;
    }
    else {
      uVar8 = uVar1 | 7;
      if (0x7ffffffffffffffe < uVar8) {
LAB_14004505d:
                    /* WARNING: Subroutine does not return */
        FUN_1400070a0();
      }
      if (uVar8 < 10) {
        uVar8 = 10;
      }
      if (0x7fffffffffffffff < uVar8 + 1) goto LAB_14004505d;
      uVar2 = uVar8 * 2 + 2;
      if (uVar2 == 0) {
        pppppppuVar11 = (undefined8 *******)0x0;
        local_b8 = (undefined8 *******)0x0;
      }
      else if (uVar2 < 0x1000) {
        pppppppuVar11 = (undefined8 *******)FUN_1400aa670(uVar2);
        local_b8 = pppppppuVar11;
      }
      else {
        uVar3 = uVar8 * 2 + 0x29;
        if (uVar3 <= uVar2) goto LAB_14004505d;
        ppppppuVar6 = (undefined8 ******)FUN_1400aa670(uVar3);
        if (ppppppuVar6 == (undefined8 ******)0x0) goto LAB_140045063;
        pppppppuVar11 = (undefined8 *******)((longlong)ppppppuVar6 + 0x27U & 0xffffffffffffffe0);
        pppppppuVar11[-1] = ppppppuVar6;
        local_b8 = pppppppuVar11;
      }
    }
    local_a8 = uVar1;
    local_a0 = uVar8;
    FUN_1400d9b40(pppppppuVar11,pppppppuVar12,local_88 * 2);
    *(undefined2 *)(local_88 * 2 + (longlong)pppppppuVar11) = 0x5c;
    *(undefined2 *)((longlong)pppppppuVar11 + uVar1 * 2) = 0;
    FUN_1400099b0(param_1,(ulonglong)local_c8,&local_b8,(undefined8 *)psVar5);
    if (7 < local_a0) {
      if ((0xfff < local_a0 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_b8 + (-8 - (longlong)local_b8[-1])))) {
LAB_140045063:
        pcVar4 = (code *)swi(0x29);
        (*pcVar4)(5);
        pcVar4 = (code *)swi(3);
        puVar7 = (undefined8 *)(*pcVar4)();
        return puVar7;
      }
      FUN_1400aa6c0();
    }
    if (local_60 < 8) {
LAB_140044fcb:
      local_68 = 0;
      local_60 = 7;
      local_78 = 0;
      if (local_80 < 8) {
        return param_1;
      }
      if (local_80 * 2 + 2 < 0x1000) goto LAB_14004501a;
      uVar1 = (longlong)local_98[0] + (-8 - (longlong)local_98[0][-1]);
      goto joined_r0x00014004500e;
    }
    if ((local_60 * 2 + 2 < 0x1000) ||
       ((CONCAT62(uStack_76,local_78) - *(longlong *)(CONCAT62(uStack_76,local_78) + -8)) - 8U <
        0x20)) {
      FUN_1400aa6c0();
      goto LAB_140044fcb;
    }
    pcVar4 = (code *)swi(0x29);
    (*pcVar4)(5);
    puVar9 = auStack_e0;
  }
  pcVar4 = (code *)swi(0x29);
  (*pcVar4)(5);
  puVar10 = puVar9 + 8;
LAB_140045057:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar10 + -8) = &UNK_14004505c;
  FUN_140007200();
}


