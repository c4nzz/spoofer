// FUN_1400aea10 @ 1400aea10  size=0x348

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1400aea10(int *param_1,longlong *param_2,ULONG_PTR param_3,undefined8 *param_4,
                  byte *param_5,int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  PVOID pvVar4;
  PVOID pvVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  longlong lVar13;
  undefined1 auStackY_178 [32];
  uint local_118;
  longlong local_f8;
  uint local_f0;
  uint local_e0;
  longlong local_d8 [2];
  uint local_c8 [2];
  longlong local_c0;
  longlong local_b8;
  undefined1 local_b0 [4];
  undefined8 local_ac;
  undefined8 local_a4;
  undefined8 local_98;
  undefined8 uStack_90;
  longlong local_88;
  undefined4 local_80;
  uint local_78 [10];
  ulonglong local_50;
  
  local_50 = DAT_14013bd80 ^ (ulonglong)auStackY_178;
  if (*param_1 != -0x7ffffffd) {
    pvVar4 = FUN_1400ad110();
    if (*(longlong *)((longlong)pvVar4 + 0x10) != 0) {
      pvVar4 = EncodePointer((PVOID)0x0);
      pvVar5 = FUN_1400ad110();
      if ((((*(PVOID *)((longlong)pvVar5 + 0x10) != pvVar4) && (*param_1 != -0x1fbcb0b3)) &&
          (*param_1 != -0x1fbcbcae)) &&
         (uVar6 = FUN_1400aba60(param_1,param_2,param_3), (int)uVar6 != 0)) {
        return;
      }
    }
    FUN_1400af4c0(local_78,(longlong)param_5,param_4[1]);
    if (local_78[0] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1400c11b8();
    }
    FUN_1400ac040(&local_f8,(int *)local_78,param_6);
    local_118 = local_f0;
    if (local_f0 < local_e0) {
      do {
        lVar8 = 0;
        iVar1 = *(int *)(local_f8 + 0x18);
        if ((iVar1 <= param_6) && (param_6 <= *(int *)(local_f8 + 0x1c))) {
          iVar2 = *(int *)(local_f8 + 0x20);
          local_88 = param_4[1];
          local_80 = *(undefined4 *)param_4[2];
          local_c0 = 0;
          local_b8 = 0;
          local_b0[0] = 0;
          local_ac = 0;
          local_a4 = 0;
          local_98 = 0;
          uStack_90 = 0;
          if (*(int *)(local_f8 + 0x24) == 0) {
            local_c8[0] = 0;
          }
          else {
            pbVar11 = (byte *)(*(int *)(local_f8 + 0x24) + local_88);
            uVar10 = *pbVar11 & 0xf;
            local_c0 = (longlong)pbVar11 - (longlong)(char)(&DAT_140106b38)[uVar10];
            local_c8[0] = *(uint *)(local_c0 + -4) >> ((&DAT_140106b48)[uVar10] & 0x1f);
            local_b8 = local_c0;
            FUN_1400afa70((longlong)local_c8);
          }
          FUN_1400b0670((longlong)local_c8,0);
          FUN_1400b0670((longlong)local_c8,local_c8[0] - 1);
          lVar13 = (longlong)local_ac._4_4_;
          if ((local_ac._4_4_ != 0) && (lVar7 = FUN_1400ac6f0(), lVar7 + lVar13 != 0)) {
            lVar13 = (longlong)local_ac._4_4_;
            if (local_ac._4_4_ != 0) {
              lVar8 = FUN_1400ac6f0();
              lVar8 = lVar8 + lVar13;
            }
            if (*(char *)(lVar8 + 0x10) != '\0') goto LAB_1400aec86;
          }
          if ((local_ac & 0x40) == 0) {
            plVar9 = FUN_1400abee0(param_2,param_4,param_5,local_d8);
            lVar13 = (longlong)local_a4._4_4_;
            lVar8 = FUN_1400ac6f0();
            FUN_1400ac2e0(param_2,(ULONG_PTR)param_1,param_3,(ULONG_PTR)plVar9,lVar8 + lVar13,
                          param_5,iVar1,iVar2,(longlong)local_b0,param_4,0);
          }
        }
LAB_1400aec86:
        uVar10 = **(byte **)(local_f8 + 8) & 0xf;
        pbVar11 = *(byte **)(local_f8 + 8) + -(longlong)(char)(&DAT_140106b38)[uVar10];
        *(uint *)(local_f8 + 0x18) = *(uint *)(pbVar11 + -4) >> ((&DAT_140106b48)[uVar10] & 0x1f);
        *(byte **)(local_f8 + 8) = pbVar11;
        pbVar12 = pbVar11 + -(longlong)(char)(&DAT_140106b38)[*pbVar11 & 0xf];
        *(uint *)(local_f8 + 0x1c) =
             *(uint *)(pbVar12 + -4) >> ((&DAT_140106b48)[*pbVar11 & 0xf] & 0x1f);
        *(byte **)(local_f8 + 8) = pbVar12;
        pbVar11 = pbVar12 + -(longlong)(char)(&DAT_140106b38)[*pbVar12 & 0xf];
        *(uint *)(local_f8 + 0x20) =
             *(uint *)(pbVar11 + -4) >> ((&DAT_140106b48)[*pbVar12 & 0xf] & 0x1f);
        *(byte **)(local_f8 + 8) = pbVar11;
        uVar3 = *(undefined4 *)pbVar11;
        *(byte **)(local_f8 + 8) = pbVar11 + 4;
        local_118 = local_118 + 1;
        *(undefined4 *)(local_f8 + 0x24) = uVar3;
      } while (local_118 < local_e0);
    }
  }
  return;
}


