// FUN_1400a3ec0 @ 1400a3ec0  size=0x9e0

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1400a3ec0(longlong param_1)

{
  longlong *plVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  longlong *plVar8;
  code *pcVar9;
  int iVar10;
  longlong lVar11;
  float *pfVar12;
  uint uVar13;
  uint uVar14;
  longlong *plVar15;
  ulonglong uVar16;
  int iVar17;
  undefined8 *puVar18;
  int iVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auStack_1c48 [32];
  undefined8 local_1c28;
  undefined8 **local_1c20;
  undefined8 *local_1c18;
  longlong local_1c10;
  undefined8 *local_1c08;
  undefined8 *local_1c00;
  longlong local_1bf8;
  undefined8 local_1bf0;
  undefined8 local_1be8;
  undefined8 local_1be0;
  undefined8 *local_1bd8 [2];
  undefined8 *local_1bc8 [2];
  undefined4 local_1bb8;
  undefined4 local_1bb4;
  undefined1 local_1bb0 [256];
  undefined1 local_1ab0 [384];
  longlong *local_1930;
  longlong *local_1928;
  undefined1 local_1920 [16];
  undefined4 local_1910;
  undefined4 local_190c;
  longlong *local_1908;
  longlong *local_1900;
  longlong *local_18f8;
  longlong *local_18f0;
  longlong *local_18e8;
  longlong *local_18e0;
  uint local_18d8;
  uint local_18d4;
  undefined4 local_18d0 [2];
  longlong local_18c8 [256];
  longlong local_10c8 [256];
  undefined1 local_8c8 [2048];
  undefined4 local_c8 [2];
  longlong *local_c0;
  longlong *local_b8;
  longlong *local_b0;
  undefined4 local_a8;
  undefined1 local_a4 [4];
  undefined1 local_a0 [4];
  undefined4 local_9c;
  longlong *local_98 [2];
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  undefined8 local_78;
  ulonglong local_70;
  
  local_70 = DAT_14013bd80 ^ (ulonglong)auStack_1c48;
  if (*(float *)(param_1 + 0x28) <= 0.0) {
    return;
  }
  if (*(float *)(param_1 + 0x2c) <= 0.0) {
    return;
  }
  local_1c10 = param_1;
  lVar11 = FUN_14005d330();
  if (lVar11 == 0) {
    puVar20 = (undefined8 *)0x0;
  }
  else {
    lVar11 = FUN_14005d500();
    puVar20 = *(undefined8 **)(lVar11 + 0xa8);
  }
  piVar7 = *(int **)(param_1 + 0x40);
  plVar8 = (longlong *)puVar20[1];
  local_1c08 = puVar20;
  if (piVar7 != (int *)0x0) {
    plVar15 = *(longlong **)(piVar7 + 2);
    plVar1 = plVar15 + *piVar7;
    if (*piVar7 != 0) {
      do {
        if (*(int *)(*plVar15 + 4) != 0) {
          FUN_1400a4c40(*plVar15);
        }
        plVar15 = plVar15 + 1;
      } while (plVar15 != plVar1);
    }
  }
  if ((longlong *)puVar20[3] == (longlong *)0x0) {
LAB_1400a3fa4:
    local_88 = *(int *)(param_1 + 0xc) + 5000;
    local_78 = 0;
    *(int *)(puVar20 + 0xe) = local_88;
    local_84 = 2;
    local_80 = 1;
    local_7c = 0x10000;
    local_88 = local_88 * 0x14;
    iVar10 = (**(code **)(*(longlong *)*puVar20 + 0x18))
                       ((longlong *)*puVar20,&local_88,0,puVar20 + 3);
    if (iVar10 < 0) {
      return;
    }
  }
  else if (*(int *)(puVar20 + 0xe) < *(int *)(param_1 + 0xc)) {
    (**(code **)(*(longlong *)puVar20[3] + 0x10))();
    puVar20[3] = 0;
    goto LAB_1400a3fa4;
  }
  puVar18 = puVar20 + 4;
  if ((longlong *)puVar20[4] != (longlong *)0x0) {
    if (*(int *)(param_1 + 8) <= *(int *)((longlong)puVar20 + 0x74)) goto LAB_1400a407b;
    (**(code **)(*(longlong *)puVar20[4] + 0x10))();
    *puVar18 = 0;
  }
  local_88 = *(int *)(param_1 + 8) + 10000;
  *(int *)((longlong)puVar20 + 0x74) = local_88;
  local_88 = local_88 * 2;
  local_78 = 0;
  local_84 = 2;
  local_80 = 2;
  local_7c = 0x10000;
  iVar10 = (**(code **)(*(longlong *)*puVar20 + 0x18))((longlong *)*puVar20,&local_88,0,puVar18);
  if (iVar10 < 0) {
    return;
  }
LAB_1400a407b:
  local_1c20 = local_1bd8;
  local_1c28 = (undefined1 *)((ulonglong)local_1c28._4_4_ << 0x20);
  iVar10 = (**(code **)(*plVar8 + 0x70))(plVar8,puVar20[3],0,4);
  if (iVar10 == 0) {
    local_1c20 = local_1bc8;
    local_1c28 = (undefined1 *)((ulonglong)local_1c28 & 0xffffffff00000000);
    iVar10 = (**(code **)(*plVar8 + 0x70))(plVar8,*puVar18,0,4);
    if (iVar10 == 0) {
      plVar15 = *(longlong **)(param_1 + 0x18);
      plVar1 = plVar15 + *(int *)(param_1 + 0x10);
      puVar18 = local_1bc8[0];
      puVar21 = local_1bd8[0];
      if (*(int *)(param_1 + 0x10) != 0) {
        do {
          lVar11 = *plVar15;
          FUN_1400d9b40(puVar21,*(undefined8 **)(lVar11 + 0x28),
                        (longlong)*(int *)(lVar11 + 0x20) * 0x14);
          FUN_1400d9b40(puVar18,*(undefined8 **)(lVar11 + 0x18),
                        (longlong)*(int *)(lVar11 + 0x10) * 2);
          plVar15 = plVar15 + 1;
          puVar18 = (undefined8 *)((longlong)puVar18 + (longlong)*(int *)(lVar11 + 0x10) * 2);
          puVar21 = (undefined8 *)((longlong)puVar21 + (longlong)*(int *)(lVar11 + 0x20) * 0x14);
        } while (plVar15 != plVar1);
        param_1 = local_1c10;
      }
      (**(code **)(*plVar8 + 0x78))(plVar8,puVar20[3],0);
      (**(code **)(*plVar8 + 0x78))(plVar8,puVar20[4],0);
      FUN_1400da1f0((undefined1 (*) [32])local_1bb0,0,0x1b20);
      local_1bb4 = 0x10;
      local_1bb8 = 0x10;
      (**(code **)(*plVar8 + 0x300))(plVar8,&local_1bb8,local_1bb0);
      (**(code **)(*plVar8 + 0x2f8))(plVar8,&local_1bb4,local_1ab0);
      (**(code **)(*plVar8 + 0x2f0))(plVar8,&local_1930);
      (**(code **)(*plVar8 + 0x2d8))(plVar8,&local_1928,local_1920,&local_1910);
      (**(code **)(*plVar8 + 0x2e0))(plVar8,&local_1908,&local_190c);
      (**(code **)(*plVar8 + 0x248))(plVar8,0,1,&local_1900);
      (**(code **)(*plVar8 + 600))(plVar8,0,1,&local_18f8);
      local_18d0[0] = 0x100;
      local_18d4 = 0x100;
      local_18d8 = 0x100;
      (**(code **)(*plVar8 + 0x250))(plVar8,&local_18f0,local_18c8,&local_18d8);
      (**(code **)(*plVar8 + 0x260))(plVar8,&local_18e8,local_10c8,&local_18d4);
      (**(code **)(*plVar8 + 0x240))(plVar8,0,1,&local_b0);
      (**(code **)(*plVar8 + 0x290))(plVar8,&local_18e0,local_8c8,local_18d0);
      (**(code **)(*plVar8 + 0x298))(plVar8,local_c8);
      (**(code **)(*plVar8 + 0x280))(plVar8,&local_c0,&local_9c,&local_a8);
      local_1c20 = (undefined8 **)local_a0;
      local_1c28 = local_a4;
      (**(code **)(*plVar8 + 0x278))(plVar8,0,1,&local_b8);
      (**(code **)(*plVar8 + 0x270))(plVar8,local_98);
      FUN_1400a48a0(param_1,plVar8);
      local_1bf8 = FUN_14005d9c0();
      local_1bf0 = *puVar20;
      iVar10 = 0;
      local_1be8 = puVar20[1];
      local_1be0 = puVar20[7];
      puVar20[0xf] = &local_1bf0;
      *(undefined8 **)(local_1bf8 + 0x48) = &local_1bf0;
      iVar19 = 0;
      local_1c18 = *(undefined8 **)(param_1 + 0x18);
      fVar3 = *(float *)(param_1 + 0x20);
      fVar4 = *(float *)(param_1 + 0x24);
      fVar5 = *(float *)(param_1 + 0x30);
      fVar6 = *(float *)(param_1 + 0x34);
      puVar20 = local_1c18 + *(int *)(param_1 + 0x10);
      local_1c00 = puVar20;
      if (*(int *)(param_1 + 0x10) != 0) {
        do {
          piVar7 = (int *)*local_1c18;
          iVar17 = 0;
          if (0 < *piVar7) {
            do {
              pfVar2 = (float *)(*(longlong *)(piVar7 + 2) + (longlong)iVar17 * 0x48);
              pcVar9 = *(code **)(*(longlong *)(piVar7 + 2) + 0x30 + (longlong)iVar17 * 0x48);
              if (pcVar9 == (code *)0x0) {
                fVar22 = (*pfVar2 - fVar3) * fVar5;
                fVar23 = (pfVar2[2] - fVar3) * fVar5;
                if (fVar22 < fVar23) {
                  fVar24 = (pfVar2[1] - fVar4) * fVar6;
                  fVar25 = (pfVar2[3] - fVar4) * fVar6;
                  if (fVar24 < fVar25) {
                    local_88 = (int)fVar22;
                    local_84 = (int)fVar24;
                    local_80 = (int)fVar23;
                    local_7c = (int)fVar25;
                    (**(code **)(*plVar8 + 0x168))(plVar8,1,&local_88);
                    pfVar12 = *(float **)(pfVar2 + 4);
                    if (*(float **)(pfVar2 + 4) == (float *)0x0) {
                      pfVar12 = pfVar2;
                    }
                    local_1c10 = *(longlong *)(pfVar12 + 6);
                    (**(code **)(*plVar8 + 0x40))(plVar8,0,1,&local_1c10);
                    (**(code **)(*plVar8 + 0x60))
                              (plVar8,pfVar2[10],(int)pfVar2[9] + iVar10,(int)pfVar2[8] + iVar19);
                  }
                }
              }
              else if (pcVar9 == _guard_check_icall) {
                FUN_1400a48a0(param_1,plVar8);
              }
              else {
                (*pcVar9)(piVar7,pfVar2);
              }
              iVar17 = iVar17 + 1;
            } while (iVar17 < *piVar7);
            puVar20 = local_1c00;
          }
          iVar10 = iVar10 + piVar7[4];
          local_1c18 = local_1c18 + 1;
          iVar19 = iVar19 + piVar7[8];
        } while (local_1c18 != puVar20);
      }
      local_1c08[0xf] = 0;
      *(undefined8 *)(local_1bf8 + 0x48) = 0;
      (**(code **)(*plVar8 + 0x168))(plVar8,local_1bb8,local_1bb0);
      (**(code **)(*plVar8 + 0x160))(plVar8,local_1bb4,local_1ab0);
      (**(code **)(*plVar8 + 0x158))(plVar8,local_1930);
      if (local_1930 != (longlong *)0x0) {
        (**(code **)(*local_1930 + 0x10))();
      }
      (**(code **)(*plVar8 + 0x118))(plVar8,local_1928,local_1920,local_1910);
      if (local_1928 != (longlong *)0x0) {
        (**(code **)(*local_1928 + 0x10))();
      }
      (**(code **)(*plVar8 + 0x120))(plVar8,local_1908,local_190c);
      if (local_1908 != (longlong *)0x0) {
        (**(code **)(*local_1908 + 0x10))();
      }
      (**(code **)(*plVar8 + 0x40))(plVar8,0,1,&local_1900);
      if (local_1900 != (longlong *)0x0) {
        (**(code **)(*local_1900 + 0x10))();
      }
      (**(code **)(*plVar8 + 0x50))(plVar8,0,1,&local_18f8);
      if (local_18f8 != (longlong *)0x0) {
        (**(code **)(*local_18f8 + 0x10))();
      }
      (**(code **)(*plVar8 + 0x48))(plVar8,local_18f0,local_18c8,local_18d8);
      if (local_18f0 != (longlong *)0x0) {
        (**(code **)(*local_18f0 + 0x10))();
      }
      uVar16 = 0;
      uVar13 = local_18d8;
      if (local_18d8 != 0) {
        do {
          if ((longlong *)local_18c8[uVar16] != (longlong *)0x0) {
            (**(code **)(*(longlong *)local_18c8[uVar16] + 0x10))();
            uVar13 = local_18d8;
          }
          uVar14 = (int)uVar16 + 1;
          uVar16 = (ulonglong)uVar14;
        } while (uVar14 < uVar13);
      }
      (**(code **)(*plVar8 + 0x58))(plVar8,local_18e8,local_10c8,local_18d4);
      if (local_18e8 != (longlong *)0x0) {
        (**(code **)(*local_18e8 + 0x10))();
      }
      (**(code **)(*plVar8 + 0x38))(plVar8,0,1,&local_b0);
      if (local_b0 != (longlong *)0x0) {
        (**(code **)(*local_b0 + 0x10))();
      }
      (**(code **)(*plVar8 + 0xb8))(plVar8,local_18e0,local_8c8,local_18d0[0]);
      if (local_18e0 != (longlong *)0x0) {
        (**(code **)(*local_18e0 + 0x10))();
      }
      uVar16 = 0;
      uVar13 = local_18d4;
      if (local_18d4 != 0) {
        do {
          if ((longlong *)local_10c8[uVar16] != (longlong *)0x0) {
            (**(code **)(*(longlong *)local_10c8[uVar16] + 0x10))();
            uVar13 = local_18d4;
          }
          uVar14 = (int)uVar16 + 1;
          uVar16 = (ulonglong)uVar14;
        } while (uVar14 < uVar13);
      }
      (**(code **)(*plVar8 + 0xc0))(plVar8,local_c8[0]);
      (**(code **)(*plVar8 + 0x98))(plVar8,local_c0,local_9c,local_a8);
      if (local_c0 != (longlong *)0x0) {
        (**(code **)(*local_c0 + 0x10))();
      }
      local_1c20 = (undefined8 **)local_a0;
      local_1c28 = local_a4;
      (**(code **)(*plVar8 + 0x90))(plVar8,0,1,&local_b8);
      if (local_b8 != (longlong *)0x0) {
        (**(code **)(*local_b8 + 0x10))();
      }
      (**(code **)(*plVar8 + 0x88))(plVar8,local_98[0]);
      if (local_98[0] != (longlong *)0x0) {
        (**(code **)(*local_98[0] + 0x10))();
      }
    }
  }
  return;
}


