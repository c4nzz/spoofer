// FUN_140047d90 @ 140047d90  size=0x628

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_140047d90(void)

{
  code *pcVar1;
  ulonglong *puVar2;
  bool bVar3;
  DWORD DVar4;
  BOOL BVar5;
  ULONGLONG UVar6;
  ulonglong **ppuVar7;
  ulonglong uVar8;
  ulonglong *puVar9;
  ulonglong *puVar10;
  ulonglong *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  undefined1 local_res8 [8];
  uint local_res10;
  uint local_res18;
  ulonglong local_res20;
  ulonglong *local_118;
  ulonglong *puStack_110;
  ulonglong *local_108;
  ulonglong *local_100;
  ulonglong *local_f8;
  longlong local_f0;
  ulonglong *local_e8;
  ulonglong *local_e0;
  ulonglong *local_d8;
  ulonglong *local_d0;
  ulonglong *local_c8;
  longlong local_c0;
  ulonglong *local_b8;
  ulonglong *local_b0;
  longlong local_a8;
  ulonglong *local_a0;
  ulonglong *local_98;
  longlong local_90;
  undefined8 local_88;
  ulonglong *local_80;
  undefined8 local_78;
  ulonglong *local_70;
  undefined8 local_68;
  ulonglong *local_60;
  undefined8 local_58;
  
  DVar4 = GetCurrentProcessId();
  UVar6 = GetTickCount64();
  uVar8 = ((ulonglong)DVar4 ^ 0xfffffd15ea5ed000) << 0x14 ^ (ulonglong)((uint)UVar6 & 0xfffff);
  _DAT_14014b000 = uVar8;
  BVar5 = VirtualLock(&DAT_14014b000,0x1000);
  if (BVar5 == 0) {
    FUN_140001840(&DAT_14013bc20,(undefined8 *)"VirtualLock failed for the CR3 marker page",0x2a);
    uVar8 = 0;
  }
  else {
    local_res20 = uVar8;
    FUN_140049940((longlong *)&local_118,&LAB_140049470,&local_res20,0,0xffffffffffffffff);
    uVar8 = 0;
    if (local_118 == puStack_110) {
      ppuVar7 = (ulonglong **)
                FUN_140049940((longlong *)&local_100,(undefined *)0x140049440,&local_res20,0,
                              0xffffffffffffffff);
      if (&local_118 != ppuVar7) {
        if (local_118 != (ulonglong *)0x0) {
          if ((0xfff < ((longlong)local_108 - (longlong)local_118 & 0xfffffffffffffff8U)) &&
             (0x1f < (longlong)local_118 + (-8 - local_118[-1]))) goto LAB_1400483b0;
          FUN_1400aa6c0();
        }
        local_118 = *ppuVar7;
        puStack_110 = ppuVar7[1];
        local_108 = ppuVar7[2];
        *ppuVar7 = (ulonglong *)0x0;
        ppuVar7[1] = (ulonglong *)0x0;
        ppuVar7[2] = (ulonglong *)0x0;
      }
      if (local_100 != (ulonglong *)0x0) {
        if ((0xfff < (local_f0 - (longlong)local_100 & 0xfffffffffffffff8U)) &&
           (0x1f < (longlong)local_100 + (-8 - local_100[-1]))) goto LAB_1400483b0;
        FUN_1400aa6c0();
      }
    }
    local_d8 = local_118;
    local_60 = puStack_110;
    if (local_118 != puStack_110) {
      local_58 = 0x14b;
      uVar13 = 0;
      local_78 = 0;
      uVar12 = 5;
      local_68 = 5;
      local_88 = 0xa00;
      puVar10 = local_118;
      puVar9 = puStack_110;
      do {
        local_d8 = puVar10;
        FUN_140047550(local_res8,(longlong *)&local_100,*puVar10,(int)local_58);
        local_e0 = local_100;
        local_70 = local_f8;
        if (local_100 != local_f8) {
          local_res18 = (uint)local_88 & 0x1ff;
          puVar11 = local_100;
          puVar10 = local_f8;
          do {
            local_e0 = puVar11;
            FUN_140047550(local_res8,(longlong *)&local_a0,*puVar11,local_res18);
            local_e8 = local_a0;
            local_80 = local_98;
            if (local_a0 == local_98) {
              if (uVar8 != 0) {
LAB_140048295:
                if (local_a0 != (ulonglong *)0x0) {
                  if ((0xfff < (local_90 - (longlong)local_a0 & 0xfffffffffffffff8U)) &&
                     (0x1f < (longlong)local_a0 + (-8 - local_a0[-1]))) goto LAB_1400483a9;
                  FUN_1400aa6c0();
                }
                if (local_100 == (ulonglong *)0x0) goto LAB_140048318;
                if ((0xfff < (local_f0 - (longlong)local_100 & 0xfffffffffffffff8U)) &&
                   (0x1f < (longlong)local_100 + (-8 - local_100[-1]))) goto LAB_1400483b0;
                FUN_1400aa6c0();
                goto LAB_140048318;
              }
            }
            else {
              local_res10 = (uint)uVar12 & 0x1ff;
              puVar9 = local_a0;
              puVar10 = local_98;
              do {
                local_e8 = puVar9;
                FUN_140047550(local_res8,(longlong *)&local_b8,*puVar9,local_res10);
                puVar11 = local_b0;
                if (local_b8 == local_b0) {
                  if (uVar8 != 0) {
LAB_140048254:
                    if (local_b8 == (ulonglong *)0x0) goto LAB_140048295;
                    if ((0xfff < (local_a8 - (longlong)local_b8 & 0xfffffffffffffff8U)) &&
                       (0x1f < (longlong)local_b8 + (-8 - local_b8[-1]))) goto LAB_1400483a2;
                    FUN_1400aa6c0();
                    goto LAB_140048295;
                  }
                }
                else {
                  puVar10 = local_b8;
                  uVar14 = uVar8;
                  do {
                    FUN_140047550(local_res8,(longlong *)&local_d0,*puVar10,(uint)uVar13 & 0x1ff);
                    puVar2 = local_c8;
                    for (puVar9 = local_d0; uVar8 = uVar14, puVar9 != puVar2; puVar9 = puVar9 + 1) {
                      uVar8 = *puVar9;
                      bVar3 = FUN_140049db0(uVar8);
                      if (bVar3) break;
                    }
                    if (uVar8 != 0) {
                      if (local_d0 == (ulonglong *)0x0) goto LAB_140048254;
                      if ((0xfff < (local_c0 - (longlong)local_d0 & 0xfffffffffffffff8U)) &&
                         (0x1f < (longlong)local_d0 + (-8 - local_d0[-1]))) goto LAB_14004839b;
                      FUN_1400aa6c0();
                      goto LAB_140048254;
                    }
                    if (local_d0 != (ulonglong *)0x0) {
                      if ((0xfff < (local_c0 - (longlong)local_d0 & 0xfffffffffffffff8U)) &&
                         (0x1f < (longlong)local_d0 + (-8 - local_d0[-1]))) goto LAB_14004839b;
                      FUN_1400aa6c0();
                    }
                    puVar10 = puVar10 + 1;
                    uVar14 = uVar8;
                  } while (puVar10 != puVar11);
                  puVar9 = local_e8;
                  puVar10 = local_80;
                  uVar13 = local_78;
                }
                if (local_b8 != (ulonglong *)0x0) {
                  if ((0xfff < (local_a8 - (longlong)local_b8 & 0xfffffffffffffff8U)) &&
                     (0x1f < (longlong)local_b8 + (-8 - local_b8[-1]))) goto LAB_1400483a2;
                  FUN_1400aa6c0();
                }
                puVar9 = puVar9 + 1;
              } while (puVar9 != puVar10);
              puVar11 = local_e0;
              uVar12 = local_68;
              puVar10 = local_70;
              local_e8 = puVar9;
            }
            if (local_a0 != (ulonglong *)0x0) {
              if ((0xfff < (local_90 - (longlong)local_a0 & 0xfffffffffffffff8U)) &&
                 (0x1f < (longlong)local_a0 + (-8 - local_a0[-1]))) goto LAB_1400483a9;
              FUN_1400aa6c0();
            }
            puVar11 = puVar11 + 1;
          } while (puVar11 != puVar10);
          puVar10 = local_d8;
          puVar9 = local_60;
          local_e0 = puVar11;
        }
        if (local_100 != (ulonglong *)0x0) {
          if ((0xfff < (local_f0 - (longlong)local_100 & 0xfffffffffffffff8U)) &&
             (0x1f < (longlong)local_100 + (-8 - local_100[-1]))) goto LAB_1400483b0;
          FUN_1400aa6c0();
        }
        puVar10 = puVar10 + 1;
        local_d8 = puVar10;
      } while (puVar10 != puVar9);
    }
LAB_140048318:
    VirtualUnlock(&DAT_14014b000,0x1000);
    FUN_1400da1f0((undefined1 (*) [32])&DAT_14014b000,0,0x1000);
    if (local_118 != (ulonglong *)0x0) {
      if ((0xfff < ((longlong)local_108 - (longlong)local_118 & 0xfffffffffffffff8U)) &&
         (0x1f < (longlong)local_118 + (-8 - local_118[-1]))) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
LAB_14004839b:
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
LAB_1400483a2:
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
LAB_1400483a9:
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
LAB_1400483b0:
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        pcVar1 = (code *)swi(3);
        uVar8 = (*pcVar1)();
        return uVar8;
      }
      FUN_1400aa6c0();
    }
  }
  return uVar8;
}


