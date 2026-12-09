// FUN_1400ae1f0 @ 1400ae1f0  size=0x590

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1400ae1f0(int *param_1,longlong *param_2,ULONG_PTR param_3,ulonglong *param_4,byte *param_5
                  ,byte param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  PVOID pvVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong *plVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  undefined1 auStackY_1b8 [32];
  ULONG_PTR local_150;
  longlong local_120;
  uint local_118;
  uint local_108;
  longlong local_100;
  undefined1 local_f8;
  undefined2 local_f7;
  undefined1 local_f5;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  int local_e8;
  undefined4 local_e4;
  undefined8 local_e0;
  undefined8 local_d8;
  uint local_c8 [2];
  longlong local_c0;
  longlong local_b8;
  undefined1 local_b0;
  undefined2 local_af;
  undefined1 local_ad;
  undefined8 local_ac;
  undefined8 local_a4;
  undefined4 local_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  ulonglong local_88;
  undefined4 local_80;
  uint local_78 [10];
  ulonglong local_50;
  
  local_50 = DAT_14013bd80 ^ (ulonglong)auStackY_1b8;
  iVar6 = FUN_1400b0270(param_2,param_4,(longlong)param_5);
  if (-2 < iVar6) {
    if (*(int *)(param_5 + 8) == 0) {
      uVar12 = 0;
    }
    else {
      pbVar14 = (byte *)((longlong)*(int *)(param_5 + 8) + param_4[1]);
      uVar12 = *pbVar14 & 0xf;
      uVar12 = *(uint *)(pbVar14 + (-4 - (longlong)(char)(&DAT_140106b38)[uVar12])) >>
               ((&DAT_140106b48)[uVar12] & 0x1f);
    }
    if (iVar6 < (int)uVar12) {
      local_150 = param_3;
      if ((((*param_1 == -0x1f928c9d) && (param_1[6] == 4)) && (param_1[8] + 0xe66cfae0U < 3)) &&
         (*(longlong *)(param_1 + 0xc) == 0)) {
        pvVar7 = FUN_1400ad110();
        if (*(longlong *)((longlong)pvVar7 + 0x20) == 0) {
          return;
        }
        pvVar7 = FUN_1400ad110();
        param_1 = *(int **)((longlong)pvVar7 + 0x20);
        pvVar7 = FUN_1400ad110();
        local_150 = *(ULONG_PTR *)((longlong)pvVar7 + 0x28);
        FUN_1400ac750(*(undefined8 *)(param_1 + 0xe));
        if ((param_1 == (int *)0x0) ||
           (((*param_1 == -0x1f928c9d && (param_1[6] == 4)) &&
            ((param_1[8] + 0xe66cfae0U < 3 && (*(longlong *)(param_1 + 0xc) == 0))))))
        goto LAB_1400ae77e;
        pvVar7 = FUN_1400ad110();
        if (*(longlong *)((longlong)pvVar7 + 0x38) != 0) {
          pvVar7 = FUN_1400ad110();
          piVar17 = *(int **)((longlong)pvVar7 + 0x38);
          pvVar7 = FUN_1400ad110();
          *(undefined8 *)((longlong)pvVar7 + 0x38) = 0;
          cVar4 = FUN_1400b0320((longlong)param_1,piVar17);
          if (cVar4 == '\0') {
            uVar8 = FUN_1400b0440(piVar17);
            if ((char)uVar8 == '\0') {
                    /* WARNING: Subroutine does not return */
              FUN_1400b0af8();
            }
            __DestructExceptionObject(param_1);
            FUN_1400af600(&local_120);
                    /* WARNING: Subroutine does not return */
            FUN_1400ab950(&local_120,&DAT_140124670);
          }
        }
      }
      FUN_1400af4c0(local_78,(longlong)param_5,param_4[1]);
      if (((*param_1 == -0x1f928c9d) && (param_1[6] == 4)) && (param_1[8] + 0xe66cfae0U < 3)) {
        if ((local_78[0] != 0) &&
           (FUN_1400ac040(&local_120,(int *)local_78,iVar6), local_118 < local_108)) {
          uVar12 = local_118;
          do {
            iVar1 = *(int *)(local_120 + 0x18);
            if ((iVar1 <= iVar6) && (iVar6 <= *(int *)(local_120 + 0x1c))) {
              iVar2 = *(int *)(local_120 + 0x20);
              uVar18 = 0;
              local_88 = param_4[1];
              local_c0 = 0;
              local_b8 = 0;
              local_b0 = 0;
              local_80 = *(undefined4 *)param_4[2];
              local_ac = 0;
              local_a4 = 0;
              local_98 = 0;
              uStack_90 = 0;
              if (*(int *)(local_120 + 0x24) == 0) {
                local_c8[0] = 0;
              }
              else {
                pbVar14 = (byte *)((longlong)*(int *)(local_120 + 0x24) + local_88);
                uVar13 = *pbVar14 & 0xf;
                local_c0 = (longlong)pbVar14 - (longlong)(char)(&DAT_140106b38)[uVar13];
                local_c8[0] = *(uint *)(local_c0 + -4) >> ((&DAT_140106b48)[uVar13] & 0x1f);
                local_b8 = local_c0;
                FUN_1400afa70((longlong)local_c8);
              }
              uVar13 = local_c8[0];
              if (local_c8[0] != 0) {
                do {
                  local_f8 = local_b0;
                  local_f7 = local_af;
                  local_f5 = local_ad;
                  local_f4 = (undefined4)local_ac;
                  local_f0 = local_ac._4_4_;
                  local_ec = (undefined4)local_a4;
                  local_e8 = local_a4._4_4_;
                  local_e4 = local_9c;
                  local_e0 = local_98;
                  local_d8 = uStack_90;
                  lVar9 = FUN_1400ac710();
                  piVar17 = (int *)((longlong)*(int *)(*(longlong *)(param_1 + 0xc) + 0xc) +
                                   lVar9 + 4);
                  lVar9 = FUN_1400ac710();
                  for (iVar16 = *(int *)(*(int *)(*(longlong *)(param_1 + 0xc) + 0xc) + lVar9);
                      0 < iVar16; iVar16 = iVar16 + -1) {
                    lVar9 = FUN_1400ac710();
                    pbVar14 = (byte *)(lVar9 + *piVar17);
                    uVar10 = FUN_1400aee90((longlong)&local_f8,pbVar14,*(uint **)(param_1 + 0xc));
                    if ((int)uVar10 != 0) {
                      plVar11 = FUN_1400abee0(param_2,param_4,param_5,&local_100);
                      if (pbVar14 != (byte *)0x0) {
                        FUN_1400adb80((longlong)param_1,plVar11,(longlong)&local_f8,pbVar14);
                      }
                      lVar9 = FUN_1400ac6f0();
                      FUN_1400ac2e0(param_2,(ULONG_PTR)param_1,local_150,(ULONG_PTR)plVar11,
                                    lVar9 + local_e8,param_5,iVar1,iVar2,(longlong)&local_f8,param_4
                                    ,param_6);
                      goto LAB_1400ae58d;
                    }
                    piVar17 = piVar17 + 1;
                  }
                  FUN_1400afa70((longlong)local_c8);
                  uVar18 = uVar18 + 1;
                } while (uVar18 != uVar13);
              }
            }
LAB_1400ae58d:
            uVar12 = uVar12 + 1;
            uVar18 = **(byte **)(local_120 + 8) & 0xf;
            bVar5 = (&DAT_140106b48)[uVar18];
            pbVar14 = *(byte **)(local_120 + 8) + -(longlong)(char)(&DAT_140106b38)[uVar18];
            uVar18 = *(uint *)(pbVar14 + -4);
            *(byte **)(local_120 + 8) = pbVar14;
            *(uint *)(local_120 + 0x18) = uVar18 >> (bVar5 & 0x1f);
            bVar5 = (&DAT_140106b48)[*pbVar14 & 0xf];
            pbVar14 = pbVar14 + -(longlong)(char)(&DAT_140106b38)[*pbVar14 & 0xf];
            uVar18 = *(uint *)(pbVar14 + -4);
            *(byte **)(local_120 + 8) = pbVar14;
            *(uint *)(local_120 + 0x1c) = uVar18 >> (bVar5 & 0x1f);
            pbVar15 = pbVar14 + -(longlong)(char)(&DAT_140106b38)[*pbVar14 & 0xf];
            *(uint *)(local_120 + 0x20) =
                 *(uint *)(pbVar15 + -4) >> ((&DAT_140106b48)[*pbVar14 & 0xf] & 0x1f);
            *(byte **)(local_120 + 8) = pbVar15;
            uVar3 = *(undefined4 *)pbVar15;
            *(byte **)(local_120 + 8) = pbVar15 + 4;
            *(undefined4 *)(local_120 + 0x24) = uVar3;
          } while (uVar12 < local_108);
        }
        if (((*param_5 & 0x40) != 0) && (bVar5 = FUN_1400abc40(param_4,param_5), bVar5 == 0)) {
          pvVar7 = FUN_1400ad110();
          *(int **)((longlong)pvVar7 + 0x20) = param_1;
          pvVar7 = FUN_1400ad110();
          *(ULONG_PTR *)((longlong)pvVar7 + 0x28) = local_150;
                    /* WARNING: Subroutine does not return */
          FUN_1400b0af8();
        }
      }
      else if (local_78[0] != 0) {
        if (param_6 != 0) goto LAB_1400ae77e;
        FUN_1400aea10(param_1,param_2,local_150,param_4,param_5,iVar6);
      }
      pvVar7 = FUN_1400ad110();
      if (*(longlong *)((longlong)pvVar7 + 0x38) == 0) {
        return;
      }
    }
  }
LAB_1400ae77e:
                    /* WARNING: Subroutine does not return */
  FUN_1400c11b8();
}


