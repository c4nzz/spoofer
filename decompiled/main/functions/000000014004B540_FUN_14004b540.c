// FUN_14004b540 @ 14004b540  size=0x3b0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_14004b540(longlong *param_1,short *param_2)

{
  uint *puVar1;
  uint uVar2;
  code *pcVar3;
  longlong *plVar4;
  size_t sVar5;
  short *psVar6;
  longlong lVar7;
  longlong *plVar8;
  uint *puVar9;
  longlong lVar10;
  undefined8 *puVar11;
  undefined1 auStack_e8 [32];
  longlong local_c8;
  undefined8 *puStack_c0;
  undefined8 *local_b8;
  longlong *local_b0;
  ulonglong local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  ulonglong local_90;
  longlong local_88;
  ulonglong local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulonglong local_68;
  longlong *local_60;
  longlong *plStack_58;
  longlong *local_50;
  ulonglong local_48;
  
  local_48 = DAT_14013bd80 ^ (ulonglong)auStack_e8;
  if (((*param_2 == 0x5a4d) &&
      (*(int *)((longlong)*(int *)(param_2 + 0x1e) + (longlong)param_2) == 0x4550)) &&
     (uVar2 = *(uint *)((longlong)*(int *)(param_2 + 0x1e) + 0x90 + (longlong)param_2), uVar2 != 0))
  {
    local_c8 = 0;
    puStack_c0 = (undefined8 *)0x0;
    local_b8 = (undefined8 *)0x0;
    puVar9 = (uint *)((longlong)param_2 + (ulonglong)uVar2);
    lVar10 = 0;
    puVar11 = (undefined8 *)0x0;
    local_b0 = param_1;
    if (puVar9[4] != 0) {
      do {
        uStack_78 = 0;
        local_70 = 0;
        local_68 = 0xf;
        local_80 = 0;
        local_60 = (longlong *)0x0;
        plStack_58 = (longlong *)0x0;
        local_50 = (longlong *)0x0;
        uVar2 = puVar9[3];
        local_a8 = 0;
        uStack_a0 = 0;
        local_98 = 0;
        local_90 = 0;
        sVar5 = strlen((char *)((ulonglong)uVar2 + (longlong)param_2));
        FUN_140001b50(&local_a8,(undefined8 *)((ulonglong)uVar2 + (longlong)param_2),sVar5);
        if (0xf < local_68) {
          if ((0xfff < local_68 + 1) && (0x1f < (local_80 - *(longlong *)(local_80 - 8)) - 8))
          goto LAB_14004b8e9;
          FUN_1400aa6c0();
        }
        local_80 = local_a8;
        local_a8 = local_a8 & 0xffffffffffffff00;
        lVar7 = (ulonglong)puVar9[4] + (longlong)param_2;
        plVar8 = (longlong *)((ulonglong)*puVar9 + (longlong)param_2);
        lVar10 = *plVar8;
        uStack_78 = uStack_a0;
        local_70 = local_98;
        local_68 = local_90;
        while (lVar10 != 0) {
          uStack_a0 = 0;
          local_98 = 0;
          local_90 = 0xf;
          local_a8 = 0;
          lVar10 = *plVar8;
          sVar5 = strlen((char *)((longlong)param_2 + lVar10 + 2));
          FUN_140001840((longlong *)&local_a8,(undefined8 *)((longlong)param_2 + lVar10 + 2),sVar5);
          plVar4 = plStack_58;
          local_88 = lVar7;
          if (plStack_58 == local_50) {
            FUN_14004aac0((longlong *)&local_60,plStack_58,&local_a8);
          }
          else {
            FUN_140002b70(plStack_58,&local_a8);
            plVar4[4] = local_88;
            plStack_58 = plStack_58 + 5;
          }
          if (0xf < local_90) {
            if ((0xfff < local_90 + 1) && (0x1f < (local_a8 - *(longlong *)(local_a8 - 8)) - 8))
            goto LAB_14004b8e9;
            FUN_1400aa6c0();
          }
          plVar8 = plVar8 + 1;
          lVar7 = lVar7 + 8;
          lVar10 = *plVar8;
        }
        if (puStack_c0 == local_b8) {
          FUN_14004ade0(&local_c8,puStack_c0,&local_80);
        }
        else {
          FUN_14004b2b0(&local_c8,puStack_c0,&local_80);
          puStack_c0 = puStack_c0 + 7;
        }
        plVar4 = plStack_58;
        plVar8 = local_60;
        if (local_60 != (longlong *)0x0) {
          for (; plVar8 != plVar4; plVar8 = plVar8 + 5) {
            FUN_140003190(plVar8);
          }
          if (((ulonglong)((((longlong)local_50 - (longlong)local_60) / 0x28) * 0x28) < 0x1000) ||
             ((ulonglong)((longlong)local_60 + (-8 - local_60[-1])) < 0x20)) {
            FUN_1400aa6c0();
            local_60 = (longlong *)0x0;
            plStack_58 = (longlong *)0x0;
            local_50 = (longlong *)0x0;
            goto LAB_14004b82c;
          }
LAB_14004b8e2:
          pcVar3 = (code *)swi(0x29);
          (*pcVar3)(5);
LAB_14004b8e9:
          psVar6 = (short *)&DAT_00000005;
          pcVar3 = (code *)swi(0x29);
          (*pcVar3)();
          if (*psVar6 != 0x5a4d) {
            return (longlong *)0x0;
          }
          plVar8 = (longlong *)((longlong)*(int *)(psVar6 + 0x1e) + (longlong)psVar6);
          if ((int)*plVar8 != 0x4550) {
            plVar8 = (longlong *)0x0;
          }
          return plVar8;
        }
LAB_14004b82c:
        if (0xf < local_68) {
          if ((0xfff < local_68 + 1) && (0x1f < (local_80 - *(longlong *)(local_80 - 8)) - 8))
          goto LAB_14004b8e2;
          FUN_1400aa6c0();
        }
        puVar1 = puVar9 + 9;
        puVar9 = puVar9 + 5;
      } while (*puVar1 != 0);
      lVar10 = local_c8;
      puVar11 = puStack_c0;
    }
    *param_1 = lVar10;
    param_1[1] = (longlong)puVar11;
    param_1[2] = (longlong)local_b8;
  }
  else {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
  }
  return param_1;
}


