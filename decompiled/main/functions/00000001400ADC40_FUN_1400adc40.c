// FUN_1400adc40 @ 1400adc40  size=0x5ac

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1400adc40(int *param_1,longlong *param_2,ULONG_PTR param_3,ulonglong *param_4,uint *param_5
                  ,byte param_6)

{
  uint uVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  PVOID pvVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong *plVar9;
  byte *pbVar10;
  int *piVar11;
  uint uVar12;
  longlong lVar13;
  uint uVar14;
  undefined1 auStackY_138 [32];
  undefined8 in_stack_ffffffffffffff00;
  undefined4 uVar15;
  int local_d8;
  ULONG_PTR local_d0;
  longlong *local_c8;
  undefined4 local_c0;
  int local_bc;
  ulonglong *local_b8;
  longlong *local_b0;
  longlong local_a8;
  uint *local_a0;
  ulonglong local_98;
  longlong *local_90;
  uint local_88;
  uint local_78;
  longlong local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  ulonglong local_58;
  
  local_58 = DAT_14013bd80 ^ (ulonglong)auStackY_138;
  local_b8 = param_4;
  local_b0 = param_2;
  local_d8 = FUN_1400ad3f0((longlong)param_5,param_4);
  FUN_1400abdd0(param_2,param_4,(longlong)param_5,(longlong *)&local_c8);
  iVar4 = GetUnwindTryBlock(param_2,param_4,(longlong)param_5);
  if (iVar4 < local_d8) {
    FUN_1400ad3a0((longlong *)&local_c8,param_4,(longlong)param_5,local_d8);
    SetUnwindTryBlock(param_2,param_4,(longlong)param_5,local_d8);
  }
  else {
    local_d8 = GetUnwindTryBlock(param_2,param_4,(longlong)param_5);
  }
  if ((-2 < local_d8) && (local_d8 < (int)param_5[1])) {
    local_d0 = param_3;
    if ((*param_1 == -0x1f928c9d) &&
       (((param_1[6] == 4 && (param_1[8] + 0xe66cfae0U < 3)) && (*(longlong *)(param_1 + 0xc) == 0))
       )) {
      pvVar5 = FUN_1400ad110();
      if (*(longlong *)((longlong)pvVar5 + 0x20) == 0) {
        return;
      }
      pvVar5 = FUN_1400ad110();
      param_1 = *(int **)((longlong)pvVar5 + 0x20);
      pvVar5 = FUN_1400ad110();
      local_d0 = *(ULONG_PTR *)((longlong)pvVar5 + 0x28);
      FUN_1400ac750(*(undefined8 *)(param_1 + 0xe));
      if ((param_1 == (int *)0x0) ||
         (((*param_1 == -0x1f928c9d && (param_1[6] == 4)) &&
          ((param_1[8] + 0xe66cfae0U < 3 && (*(longlong *)(param_1 + 0xc) == 0))))))
      goto LAB_1400ae1ea;
      pvVar5 = FUN_1400ad110();
      if (*(longlong *)((longlong)pvVar5 + 0x38) != 0) {
        pvVar5 = FUN_1400ad110();
        piVar11 = *(int **)((longlong)pvVar5 + 0x38);
        pvVar5 = FUN_1400ad110();
        *(undefined8 *)((longlong)pvVar5 + 0x38) = 0;
        cVar3 = FUN_1400b0320((longlong)param_1,piVar11);
        if (cVar3 == '\0') {
          uVar6 = FUN_1400b0440(piVar11);
          if ((char)uVar6 == '\0') {
                    /* WARNING: Subroutine does not return */
            FUN_1400b0af8();
          }
          __DestructExceptionObject(param_1);
          FUN_1400af600(&local_70);
                    /* WARNING: Subroutine does not return */
          FUN_1400ab950(&local_70,&DAT_140124670);
        }
      }
    }
    uVar15 = (undefined4)((ulonglong)in_stack_ffffffffffffff00 >> 0x20);
    local_98 = param_4[1];
    local_a0 = param_5;
    if (((*param_1 == -0x1f928c9d) && (param_1[6] == 4)) && (param_1[8] + 0xe66cfae0U < 3)) {
      if (param_5[3] != 0) {
        FUN_1400abf10(&local_90,&local_a0,local_d8,param_4,(longlong)param_5);
        uVar15 = (undefined4)((ulonglong)in_stack_ffffffffffffff00 >> 0x20);
        local_c8 = local_90;
        uVar12 = local_88;
        if (local_88 < local_78) {
          do {
            lVar7 = (longlong)*(int *)(*local_90 + 0x10) + (ulonglong)uVar12 * 0x14;
            lVar2 = local_90[1];
            local_bc = *(int *)(lVar7 + lVar2);
            if (local_bc <= local_d8) {
              if (local_d8 <= *(int *)(lVar7 + 4 + lVar2)) {
                lVar13 = (longlong)*(int *)(lVar7 + 0x10 + lVar2) + param_4[1];
                uVar6 = 0;
                uVar1 = *(uint *)(lVar7 + 0xc + lVar2);
                local_c0 = *(undefined4 *)(lVar7 + 8 + lVar2);
                if (uVar1 != 0) {
                  do {
                    plVar9 = (longlong *)(lVar13 + uVar6 * 0x14);
                    local_70 = *plVar9;
                    uStack_68 = plVar9[1];
                    local_60 = *(undefined4 *)(lVar13 + 0x10 + uVar6 * 0x14);
                    lVar7 = FUN_1400ac710();
                    piVar11 = (int *)((longlong)*(int *)(*(longlong *)(param_1 + 0xc) + 0xc) +
                                     lVar7 + 4);
                    lVar7 = FUN_1400ac710();
                    local_90 = local_c8;
                    for (iVar4 = *(int *)(*(int *)(*(longlong *)(param_1 + 0xc) + 0xc) + lVar7);
                        local_c8 = local_90, 0 < iVar4; iVar4 = iVar4 + -1) {
                      lVar7 = FUN_1400ac710();
                      pbVar10 = (byte *)(lVar7 + *piVar11);
                      uVar8 = FUN_1400aed60((byte *)&local_70,pbVar10,*(uint **)(param_1 + 0xc));
                      param_2 = local_b0;
                      param_4 = local_b8;
                      uVar15 = (undefined4)((ulonglong)in_stack_ffffffffffffff00 >> 0x20);
                      if ((int)uVar8 != 0) {
                        plVar9 = FUN_1400abdd0(local_b0,local_b8,(longlong)param_5,&local_a8);
                        if (pbVar10 != (byte *)0x0) {
                          FUN_1400adac0((longlong)param_1,plVar9,(uint *)&local_70,pbVar10);
                        }
                        lVar7 = FUN_1400ac6f0();
                        in_stack_ffffffffffffff00 = CONCAT44(uVar15,local_c0);
                        FUN_1400ac1b0(param_2,(ULONG_PTR)param_1,local_d0,(ULONG_PTR)plVar9,
                                      lVar7 + uStack_68._4_4_,(ULONG_PTR)param_5,local_bc,
                                      in_stack_ffffffffffffff00,&local_70,param_4,param_6);
                        local_90 = local_c8;
                        goto LAB_1400adf85;
                      }
                      piVar11 = piVar11 + 1;
                      local_90 = local_c8;
                    }
                    uVar14 = (int)uVar6 + 1;
                    uVar6 = (ulonglong)uVar14;
                  } while (uVar14 != uVar1);
                }
                param_2 = local_b0;
                param_4 = local_b8;
              }
            }
LAB_1400adf85:
            uVar15 = (undefined4)((ulonglong)in_stack_ffffffffffffff00 >> 0x20);
            uVar12 = uVar12 + 1;
          } while (uVar12 < local_78);
        }
      }
      if ((0x19930520 < (*param_5 & 0x1fffffff)) &&
         (((uVar12 = param_5[8], uVar12 != 0 && (lVar7 = FUN_1400ac6f0(), lVar7 + (int)uVar12 != 0))
          || (((param_5[9] & 4) != 0 &&
              (uVar8 = FUN_1400abbe0(param_4,(longlong)param_5), (char)uVar8 == '\0')))))) {
        if ((param_5[9] & 4) != 0) {
          pvVar5 = FUN_1400ad110();
          *(int **)((longlong)pvVar5 + 0x20) = param_1;
          pvVar5 = FUN_1400ad110();
          *(ULONG_PTR *)((longlong)pvVar5 + 0x28) = local_d0;
                    /* WARNING: Subroutine does not return */
          FUN_1400b0af8();
        }
        uVar12 = param_5[8];
        if (uVar12 == 0) {
          piVar11 = (int *)0x0;
        }
        else {
          lVar7 = FUN_1400ac6f0();
          piVar11 = (int *)((int)uVar12 + lVar7);
        }
        cVar3 = FUN_1400b0320((longlong)param_1,piVar11);
        if (cVar3 == '\0') {
          plVar9 = FUN_1400abdd0(param_2,param_4,(longlong)param_5,&local_a8);
          FUN_1400ac1b0(param_2,(ULONG_PTR)param_1,local_d0,(ULONG_PTR)plVar9,0,(ULONG_PTR)param_5,
                        -1,CONCAT44(uVar15,0xffffffff),0,param_4,param_6);
        }
      }
    }
    else if (param_5[3] != 0) {
      if (param_6 != 0) goto LAB_1400ae1ea;
      FUN_1400ae790(param_1,param_2,local_d0,param_4,(ULONG_PTR)param_5,local_d8);
    }
    pvVar5 = FUN_1400ad110();
    if (*(longlong *)((longlong)pvVar5 + 0x38) == 0) {
      return;
    }
  }
LAB_1400ae1ea:
                    /* WARNING: Subroutine does not return */
  FUN_1400c11b8();
}


