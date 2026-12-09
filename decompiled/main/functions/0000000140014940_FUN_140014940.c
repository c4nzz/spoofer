// FUN_140014940 @ 140014940  size=0x384

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_140014940(longlong *param_1)

{
  char cVar1;
  longlong *plVar2;
  code *pcVar3;
  longlong *plVar4;
  longlong *plVar5;
  ulonglong *puVar6;
  ulonglong uVar7;
  ulonglong *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined1 auStack_e8 [32];
  undefined4 local_c8;
  longlong *local_c0;
  ulonglong local_b8;
  longlong *local_b0;
  ulonglong local_a8;
  ulonglong uStack_a0;
  ulonglong local_98;
  ulonglong local_90;
  ulonglong local_88;
  ulonglong uStack_80;
  ulonglong local_78;
  ulonglong local_70;
  ulonglong local_68;
  ulonglong uStack_60;
  ulonglong local_58;
  ulonglong local_50;
  undefined1 local_48;
  ulonglong local_38;
  
  local_38 = DAT_14013bd80 ^ (ulonglong)auStack_e8;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_c8 = 1;
  local_b0 = param_1;
  FUN_14000beb0((longlong *)&local_c0);
  FUN_14000fe90(param_1,local_b8);
  plVar5 = (longlong *)*local_c0;
  if (*(char *)((longlong)plVar5 + 0x19) == '\0') {
    do {
      puVar6 = (ulonglong *)(plVar5 + 4);
      puVar8 = (ulonglong *)(plVar5 + 8);
      uStack_a0 = 0;
      local_98 = 0;
      local_90 = 0xf;
      local_a8 = 0;
      uStack_80 = 0;
      local_78 = 0;
      local_70 = 0xf;
      local_88 = 0;
      uStack_60 = 0;
      local_58 = 0;
      local_50 = 0xf;
      local_68 = 0;
      local_48 = 0;
      if (&local_a8 != puVar6) {
        if (0xf < (ulonglong)plVar5[7]) {
          puVar6 = (ulonglong *)*puVar6;
        }
        FUN_140001840((longlong *)&local_a8,puVar6,plVar5[6]);
      }
      if (&local_88 != puVar8) {
        if (0xf < (ulonglong)plVar5[0xb]) {
          puVar8 = (ulonglong *)*puVar8;
        }
        FUN_140001840((longlong *)&local_88,puVar8,plVar5[10]);
      }
      puVar6 = (ulonglong *)param_1[1];
      if (puVar6 == (ulonglong *)param_1[2]) {
        FUN_140008ba0(param_1,puVar6,&local_a8);
        uVar7 = local_90;
        uVar9 = local_70;
        uVar10 = local_50;
      }
      else {
        *puVar6 = local_a8;
        puVar6[1] = uStack_a0;
        puVar6[2] = local_98;
        puVar6[3] = local_90;
        local_a8 = local_a8 & 0xffffffffffffff00;
        puVar6[4] = local_88;
        puVar6[5] = uStack_80;
        puVar6[6] = local_78;
        puVar6[7] = local_70;
        local_88 = local_88 & 0xffffffffffffff00;
        puVar6[8] = local_68;
        puVar6[9] = uStack_60;
        puVar6[10] = local_58;
        puVar6[0xb] = local_50;
        local_68 = local_68 & 0xffffffffffffff00;
        *(undefined1 *)(puVar6 + 0xc) = local_48;
        param_1[1] = param_1[1] + 0x68;
        uVar7 = 0xf;
        uVar9 = 0xf;
        uVar10 = 0xf;
      }
      if (0xf < uVar10) {
        if ((0xfff < uVar10 + 1) && (0x1f < (local_68 - *(longlong *)(local_68 - 8)) - 8))
        goto LAB_140014cbc;
        FUN_1400aa6c0();
      }
      if (0xf < uVar9) {
        if ((0xfff < uVar9 + 1) && (0x1f < (local_88 - *(longlong *)(local_88 - 8)) - 8))
        goto LAB_140014cbc;
        FUN_1400aa6c0();
      }
      if (0xf < uVar7) {
        if ((0xfff < uVar7 + 1) && (0x1f < (local_a8 - *(longlong *)(local_a8 - 8)) - 8)) {
LAB_140014cbc:
          pcVar3 = (code *)swi(0x29);
          (*pcVar3)(5);
          pcVar3 = (code *)swi(3);
          plVar5 = (longlong *)(*pcVar3)();
          return plVar5;
        }
        FUN_1400aa6c0();
      }
      plVar2 = (longlong *)plVar5[2];
      if (*(char *)((longlong)plVar2 + 0x19) == '\0') {
        cVar1 = *(char *)(*plVar2 + 0x19);
        plVar5 = plVar2;
        while (cVar1 == '\0') {
          plVar5 = (longlong *)*plVar5;
          cVar1 = *(char *)(*plVar5 + 0x19);
        }
      }
      else {
        cVar1 = *(char *)(plVar5[1] + 0x19);
        plVar4 = (longlong *)plVar5[1];
        plVar2 = plVar5;
        while ((plVar5 = plVar4, cVar1 == '\0' && (plVar2 == (longlong *)plVar5[2]))) {
          cVar1 = *(char *)(plVar5[1] + 0x19);
          plVar4 = (longlong *)plVar5[1];
          plVar2 = plVar5;
        }
      }
    } while (*(char *)((longlong)plVar5 + 0x19) == '\0');
  }
  cVar1 = *(char *)(local_c0[1] + 0x19);
  plVar5 = (longlong *)local_c0[1];
  while (cVar1 == '\0') {
    FUN_140008d90(&local_c0,&local_c0,(longlong *)plVar5[2]);
    plVar2 = (longlong *)*plVar5;
    FUN_140003190(plVar5 + 8);
    FUN_140003190(plVar5 + 4);
    FUN_1400aa6c0();
    plVar5 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x19);
  }
  FUN_1400aa6c0();
  return param_1;
}


