// FUN_14003f450 @ 14003f450  size=0x4be

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_14003f450(DWORD param_1,ulonglong *param_2)

{
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  BOOL BVar5;
  HMODULE pHVar6;
  FARPROC pFVar7;
  FARPROC pFVar8;
  HANDLE pvVar9;
  uint *puVar10;
  ulonglong uVar11;
  HANDLE pvVar12;
  INT_PTR IVar13;
  short *psVar14;
  undefined4 extraout_var;
  short *psVar15;
  undefined1 (*pauVar16) [32];
  undefined1 (*pauVar17) [32];
  uint uVar18;
  undefined1 (*pauVar19) [32];
  uint uVar20;
  ulonglong uVar21;
  undefined1 auStack_108 [32];
  uint *local_e8;
  undefined4 local_e0;
  undefined4 local_d8;
  HANDLE local_c8;
  uint local_c0;
  ulonglong *local_b8;
  uint local_b0 [2];
  HANDLE local_a8;
  uint local_a0;
  uint local_9c;
  FARPROC local_98;
  FARPROC local_90;
  ulonglong local_88;
  undefined1 (*local_80) [32];
  undefined8 uStack_78;
  ulonglong local_70;
  ulonglong local_68;
  undefined1 (*local_60) [32];
  undefined8 uStack_58;
  ulonglong local_50;
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_14013bd80 ^ (ulonglong)auStack_108;
  uVar20 = 0;
  local_9c = 0;
  local_b8 = param_2;
  local_a0 = param_1;
  pHVar6 = GetModuleHandleA("ntdll.dll");
  pFVar7 = GetProcAddress(pHVar6,"NtQuerySystemInformation");
  pHVar6 = GetModuleHandleA("ntdll.dll");
  local_90 = GetProcAddress(pHVar6,"NtDuplicateObject");
  pHVar6 = GetModuleHandleA("ntdll.dll");
  pFVar8 = GetProcAddress(pHVar6,"NtQueryObject");
  local_98 = pFVar8;
  pvVar9 = OpenProcess(0x40,0,param_1);
  uVar11 = 0;
  if (pvVar9 != (HANDLE)0x0) {
    uVar18 = 0x10000;
    local_a8 = pvVar9;
    puVar10 = _malloc_base(0x10000);
    uVar11 = (*pFVar7)(0x10,puVar10,0x10000,0);
    iVar4 = (int)uVar11;
    while (iVar4 == -0x3ffffffc) {
      uVar18 = uVar18 * 2;
      puVar10 = _realloc_base(puVar10,(ulonglong)uVar18);
      uVar11 = (*pFVar7)(0x10,puVar10,(ulonglong)uVar18,0);
      iVar4 = (int)uVar11;
    }
    if (-1 < (int)uVar11) {
      uVar11 = 0;
      local_c0 = 0;
      if (*puVar10 != 0) {
        do {
          local_c8 = (HANDLE)0x0;
          if (puVar10[uVar11 * 6 + 2] == local_a0) {
            uVar18 = puVar10[uVar11 * 6 + 6];
            uVar21 = (ulonglong)*(ushort *)((longlong)puVar10 + uVar11 * 0x18 + 0xe);
            local_88 = uVar21;
            pvVar12 = GetCurrentProcess();
            local_d8 = 0;
            local_e0 = 0;
            local_e8 = (uint *)((ulonglong)local_e8 & 0xffffffff00000000);
            IVar13 = (*local_90)(pvVar9,uVar21,pvVar12,&local_c8);
            if ((int)IVar13 < 0) {
              param_2 = local_b8;
            }
            else {
              psVar14 = _malloc_base(0x1000);
              local_e8 = (uint *)0x0;
              IVar13 = (*pFVar8)(local_c8,2,psVar14,0x1000);
              if ((int)IVar13 < 0) {
LAB_14003f612:
                CloseHandle(local_c8);
              }
              else {
                if (uVar18 == 0x12019f) {
                  psVar15 = psVar14;
LAB_14003f60d:
                  thunk_FUN_1400c5f70(psVar15);
                  goto LAB_14003f612;
                }
                psVar15 = _malloc_base(0x1000);
                local_e8 = local_b0;
                IVar13 = (*pFVar8)(local_c8,1,psVar15,0x1000);
                if ((int)IVar13 < 0) {
                  psVar15 = _realloc_base(psVar15,(ulonglong)local_b0[0]);
                  local_e8 = (uint *)0x0;
                  IVar13 = (*pFVar8)(local_c8,1,psVar15,(ulonglong)local_b0[0]);
                  if ((int)IVar13 < 0) {
                    thunk_FUN_1400c5f70(psVar14);
                    goto LAB_14003f60d;
                  }
                }
                if (*psVar15 != 0) {
                  pauVar19 = *(undefined1 (**) [32])(psVar15 + 4);
                  pauVar17 = *(undefined1 (**) [32])(psVar14 + 4);
                  local_60 = (undefined1 (*) [32])0x0;
                  uStack_58 = 0;
                  local_50 = 0;
                  local_48 = 0;
                  uVar11 = FUN_1400b0ed0(pauVar17);
                  FUN_140001c50(&local_60,(undefined8 *)pauVar17,uVar11);
                  uVar20 = uVar20 | 1;
                  pauVar17 = (undefined1 (*) [32])&local_60;
                  if (7 < local_48) {
                    pauVar17 = local_60;
                  }
                  local_9c = uVar20;
                  if (((local_50 < 9) ||
                      (lVar1 = local_50 * 2,
                      pauVar16 = thunk_FUN_1400a8940(pauVar17,(undefined1 (*) [32])
                                                              (*pauVar17 + lVar1),
                                                     (undefined1 (*) [32])L"ALPC Port",9),
                      pauVar16 == (undefined1 (*) [32])(*pauVar17 + lVar1))) ||
                     ((longlong)pauVar16 - (longlong)pauVar17 >> 1 == -1)) {
LAB_14003f7c2:
                    bVar3 = false;
                  }
                  else {
                    local_80 = (undefined1 (*) [32])0x0;
                    uStack_78 = 0;
                    local_70 = 0;
                    local_68 = 0;
                    uVar11 = FUN_1400b0ed0(pauVar19);
                    FUN_140001c50(&local_80,(undefined8 *)pauVar19,uVar11);
                    uVar20 = 3;
                    pauVar19 = (undefined1 (*) [32])&local_80;
                    if (7 < local_68) {
                      pauVar19 = local_80;
                    }
                    if (((local_70 < 0xb) ||
                        (lVar1 = local_70 * 2,
                        pauVar17 = thunk_FUN_1400a8940(pauVar19,(undefined1 (*) [32])
                                                                (*pauVar19 + lVar1),
                                                       (undefined1 (*) [32])L"RPC Control",0xb),
                        pauVar17 == (undefined1 (*) [32])(*pauVar19 + lVar1))) ||
                       ((longlong)pauVar17 - (longlong)pauVar19 >> 1 == -1)) goto LAB_14003f7c2;
                    bVar3 = true;
                  }
                  if ((uVar20 & 2) != 0) {
                    uVar20 = uVar20 & 0xfffffffd;
                    if (7 < local_68) {
                      if ((0xfff < local_68 * 2 + 2) &&
                         (0x1f < (ulonglong)
                                 ((longlong)local_80 + (-8 - *(longlong *)(local_80[-1] + 0x18)))))
                      goto LAB_14003f906;
                      FUN_1400aa6c0();
                    }
                    local_70 = 0;
                    local_68 = 7;
                    local_80 = (undefined1 (*) [32])((ulonglong)local_80 & 0xffffffffffff0000);
                  }
                  if (((uVar20 & 1) != 0) && (uVar20 = uVar20 & 0xfffffffe, 7 < local_48)) {
                    if ((0xfff < local_48 * 2 + 2) &&
                       (0x1f < (ulonglong)
                               ((longlong)local_60 + (-8 - *(longlong *)(local_60[-1] + 0x18))))) {
                      pcVar2 = (code *)swi(0x29);
                      (*pcVar2)(5);
LAB_14003f906:
                      pcVar2 = (code *)swi(0x29);
                      (*pcVar2)(5);
                      pcVar2 = (code *)swi(3);
                      uVar11 = (*pcVar2)();
                      return uVar11;
                    }
                    FUN_1400aa6c0();
                  }
                  uVar11 = (ulonglong)local_c0;
                  pFVar8 = local_98;
                  if (bVar3) {
                    *local_b8 = local_88;
                  }
                }
                thunk_FUN_1400c5f70(psVar14);
                thunk_FUN_1400c5f70(psVar15);
                CloseHandle(local_c8);
                param_2 = local_b8;
                if (*local_b8 != 0) break;
              }
              pvVar9 = local_a8;
              param_2 = local_b8;
            }
          }
          local_c0 = (int)uVar11 + 1;
          uVar11 = (ulonglong)local_c0;
        } while (local_c0 < *puVar10);
      }
      thunk_FUN_1400c5f70(puVar10);
      BVar5 = CloseHandle(local_a8);
      return CONCAT71((int7)(CONCAT44(extraout_var,BVar5) >> 8),*param_2 != 0);
    }
  }
  return uVar11 & 0xffffffffffffff00;
}


