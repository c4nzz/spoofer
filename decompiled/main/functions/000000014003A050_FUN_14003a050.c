// FUN_14003a050 @ 14003a050  size=0x379

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_14003a050(longlong *param_1,undefined8 *param_2,undefined1 (*param_3) [32])

{
  char cVar1;
  longlong lVar2;
  code *pcVar3;
  ulonglong uVar4;
  undefined8 *****pppppuVar5;
  ulonglong *puVar6;
  ulonglong uVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  uint uVar10;
  undefined1 auStackY_f8 [32];
  byte local_c8;
  uint local_c0;
  undefined8 *****local_a8;
  undefined8 uStack_a0;
  ulonglong local_98;
  ulonglong uStack_90;
  ulonglong local_88;
  ulonglong uStack_80;
  ulonglong local_78;
  ulonglong uStack_70;
  undefined8 ****local_68;
  undefined8 ****ppppuStack_60;
  undefined8 ****local_58;
  undefined8 ****ppppuStack_50;
  ulonglong local_48;
  
  local_48 = DAT_14013bd80 ^ (ulonglong)auStackY_f8;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  FUN_1400310e0(param_1,0x20);
  uVar7 = 0;
  local_c0 = 0;
  while( true ) {
    local_a8 = (undefined8 *****)0x0;
    uStack_a0 = 0;
    local_98 = 0;
    uStack_90 = 0;
    uVar4 = FUN_1400b0ed0(param_3);
    FUN_140001c50(&local_a8,(undefined8 *)param_3,uVar4);
    uVar4 = local_98;
    if (uStack_90 == local_98) {
      pppppuVar5 = (undefined8 *****)
                   FUN_1400026f0(&local_a8,1,(ulonglong)local_c8,(undefined8 *)&DAT_1400e3f18,1);
    }
    else {
      local_98 = local_98 + 1;
      pppppuVar5 = &local_a8;
      if (7 < uStack_90) {
        pppppuVar5 = local_a8;
      }
      *(undefined4 *)((longlong)pppppuVar5 + uVar4 * 2) = 0x7c;
      pppppuVar5 = &local_a8;
    }
    local_68 = (undefined8 ****)0x0;
    ppppuStack_60 = (undefined8 ****)0x0;
    local_58 = (undefined8 ****)0x0;
    ppppuStack_50 = (undefined8 ****)0x0;
    local_68 = *pppppuVar5;
    ppppuStack_60 = pppppuVar5[1];
    local_58 = pppppuVar5[2];
    ppppuStack_50 = pppppuVar5[3];
    *(undefined2 *)pppppuVar5 = 0;
    pppppuVar5[2] = (undefined8 ****)0x0;
    pppppuVar5[3] = (undefined8 ****)0x7;
    if ((ulonglong)param_2[3] < 8) {
      puVar9 = param_2;
    }
    else {
      puVar9 = (undefined8 *)*param_2;
    }
    puVar6 = FUN_1400017b0(&local_68,puVar9,param_2[2]);
    local_88 = *puVar6;
    uStack_80 = puVar6[1];
    local_78 = puVar6[2];
    uStack_70 = puVar6[3];
    *(undefined2 *)puVar6 = 0;
    puVar6[2] = 0;
    puVar6[3] = 7;
    uVar7 = FUN_1400270d0((ushort *)&local_88,uVar7 + 0x5e47a11);
    if (7 < uStack_70) break;
LAB_14003a239:
    uVar10 = 0;
    local_78 = 0;
    uStack_70 = 7;
    local_88 = local_88 & 0xffffffffffff0000;
    if ((undefined8 ****)0x7 < ppppuStack_50) {
      if ((0xfff < (longlong)ppppuStack_50 * 2 + 2U) &&
         (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1]))))
      goto LAB_14003a3c1;
      FUN_1400aa6c0();
    }
    local_58 = (undefined8 ****)0x0;
    ppppuStack_50 = (undefined8 ****)0x7;
    local_68 = (undefined8 ****)((ulonglong)local_68 & 0xffffffffffff0000);
    if (7 < uStack_90) {
      if ((0xfff < uStack_90 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1])))) {
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        goto LAB_14003a3ba;
      }
      FUN_1400aa6c0();
    }
    do {
      cVar1 = "0123456789abcdef"[(uint)(uVar7 >> (sbyte)((uVar10 & 0xf) << 2)) & 0xf];
      uVar4 = param_1[2];
      if (uVar4 < (ulonglong)param_1[3]) {
        param_1[2] = uVar4 + 1;
        if ((ulonglong)param_1[3] < 0x10) {
          *(char *)((longlong)param_1 + uVar4) = cVar1;
          *(undefined1 *)((longlong)param_1 + uVar4 + 1) = 0;
        }
        else {
          lVar2 = *param_1;
          *(char *)(lVar2 + uVar4) = cVar1;
          *(undefined1 *)(lVar2 + 1 + uVar4) = 0;
        }
      }
      else {
        FUN_14001cab0(param_1,1,(ulonglong)local_c8,cVar1);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < 0x10);
    local_c0 = local_c0 + 1;
    uVar7 = (ulonglong)local_c0;
    if (1 < local_c0) {
      return param_1;
    }
  }
  if ((uStack_70 * 2 + 2 < 0x1000) || ((local_88 - *(longlong *)(local_88 - 8)) - 8 < 0x20)) {
    FUN_1400aa6c0();
    goto LAB_14003a239;
  }
LAB_14003a3ba:
  pcVar3 = (code *)swi(0x29);
  (*pcVar3)(5);
LAB_14003a3c1:
  pcVar3 = (code *)swi(0x29);
  (*pcVar3)(5);
  pcVar3 = (code *)swi(3);
  plVar8 = (longlong *)(*pcVar3)();
  return plVar8;
}


