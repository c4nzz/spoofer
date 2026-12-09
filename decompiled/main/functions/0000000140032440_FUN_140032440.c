// FUN_140032440 @ 140032440  size=0x6dc

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_140032440(HKEY param_1,longlong *param_2,DWORD param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  DWORD DVar5;
  HKEY hKey;
  undefined1 (*pauVar6) [32];
  LSTATUS LVar7;
  uint uVar8;
  undefined1 *puVar9;
  longlong lVar10;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 ***pppuVar11;
  undefined1 (*pauVar12) [32];
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined8 ****ppppuVar15;
  ulonglong uVar16;
  int iVar17;
  undefined1 (*pauVar18) [32];
  ulonglong uVar19;
  DWORD DVar20;
  undefined8 uStackY_520;
  undefined1 auStackY_518 [8];
  undefined1 auStackY_510 [24];
  undefined1 local_4b8 [4];
  DWORD local_4b4;
  DWORD local_4b0;
  DWORD local_4ac;
  DWORD local_4a8;
  DWORD local_4a4;
  DWORD local_4a0 [2];
  HKEY local_498;
  undefined1 (*local_490) [32];
  undefined1 (*pauStack_488) [32];
  undefined1 (*local_480) [32];
  undefined1 (*local_478) [32];
  undefined8 ****local_470;
  undefined8 uStack_468;
  ulonglong local_460;
  ulonglong local_458;
  WCHAR local_448 [512];
  undefined1 *local_48;
  
  puVar9 = (undefined1 *)(DAT_14013bd80 ^ (ulonglong)auStackY_518);
  if ((int)param_3 < 0xd) {
    local_4ac = 0;
    local_4a8 = 0;
    local_4b4 = param_3;
    local_498 = param_1;
    local_48 = puVar9;
    RegQueryInfoKeyW(param_1,(LPWSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,&local_4a8,(LPDWORD)0x0,
                     (LPDWORD)0x0,&local_4ac,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(PFILETIME)0x0);
    DVar20 = local_4ac;
    iVar17 = 0;
    do {
      puVar13 = auStackY_518;
      local_4b8[0] = (undefined1)(DVar20 >> ((byte)iVar17 & 0x1f));
      puVar3 = (undefined8 *)param_2[1];
      if (puVar3 == (undefined8 *)param_2[2]) {
        FUN_140032040(param_2,puVar3,local_4b8);
      }
      else {
        *(undefined1 *)puVar3 = local_4b8[0];
        param_2[1] = param_2[1] + 1;
      }
      iVar17 = iVar17 + 8;
    } while (iVar17 != 0x20);
    DVar20 = 0;
    if (local_4ac != 0) {
      do {
        local_4b0 = 0x200;
        local_4a0[0] = 0;
        local_4a4 = 0;
        LVar7 = RegEnumValueW(param_1,DVar20,local_448,&local_4b0,(LPDWORD)0x0,local_4a0,(LPBYTE)0x0
                              ,&local_4a4);
        if (LVar7 != 0) break;
        uVar16 = (ulonglong)local_4a4;
        if (local_4a4 < 0x400001) {
          uVar19 = (ulonglong)local_4a4;
          local_490 = (undefined1 (*) [32])0x0;
          pauStack_488 = (undefined1 (*) [32])0x0;
          local_480 = (undefined1 (*) [32])0x0;
          local_478 = (undefined1 (*) [32])0x0;
          if (local_4a4 == 0) {
            pauVar18 = (undefined1 (*) [32])0x0;
          }
          else {
            if (uVar16 < 0x1000) {
              pauVar18 = (undefined1 (*) [32])FUN_1400aa670(uVar19);
            }
            else {
              if (uVar16 + 0x27 <= uVar16) goto LAB_140032b0b;
              lVar10 = FUN_1400aa670(uVar16 + 0x27);
              puVar9 = auStackY_518;
              if (lVar10 == 0) goto LAB_140032b04;
              pauVar18 = (undefined1 (*) [32])(lVar10 + 0x27U & 0xffffffffffffffe0);
              *(longlong *)(pauVar18[-1] + 0x18) = lVar10;
            }
            local_490 = pauVar18;
            local_480 = (undefined1 (*) [32])(*pauVar18 + uVar19);
            FUN_1400da1f0(pauVar18,0,uVar19);
            local_478 = (undefined1 (*) [32])(*pauVar18 + uVar19);
          }
          pauVar6 = local_478;
          local_4b0 = 0x200;
          iVar17 = 0;
          pauVar12 = pauVar18;
          if (pauVar18 == local_478) {
            pauVar12 = (undefined1 (*) [32])0x0;
          }
          pauStack_488 = local_478;
          LVar7 = RegEnumValueW(param_1,DVar20,local_448,&local_4b0,(LPDWORD)0x0,local_4a0,
                                (LPBYTE)pauVar12,&local_4a4);
          if (LVar7 == 0) {
            local_470 = (undefined8 ****)0x0;
            uStack_468 = 0;
            local_460 = 0;
            local_458 = 0;
            FUN_140001c50(&local_470,(undefined8 *)local_448,(ulonglong)local_4b0);
            FUN_140033b90(param_2,(longlong *)&local_470);
            if (7 < local_458) {
              if ((0xfff < local_458 * 2 + 2) &&
                 (0x1f < (ulonglong)((longlong)local_470 + (-8 - (longlong)local_470[-1])))) {
                pcVar4 = (code *)swi(0x29);
                (*pcVar4)(5);
                puVar14 = auStackY_510;
                goto LAB_140032b18;
              }
              FUN_1400aa6c0();
            }
            DVar5 = local_4a0[0];
            do {
              local_4b8[0] = (undefined1)(DVar5 >> ((byte)iVar17 & 0x1f));
              puVar3 = (undefined8 *)param_2[1];
              if (puVar3 == (undefined8 *)param_2[2]) {
                FUN_140032040(param_2,puVar3,local_4b8);
              }
              else {
                *(undefined1 *)puVar3 = local_4b8[0];
                param_2[1] = param_2[1] + 1;
              }
              iVar17 = iVar17 + 8;
            } while (iVar17 != 0x20);
            pauVar12 = pauVar18;
            if (pauVar18 == local_478) {
              pauVar12 = (undefined1 (*) [32])0x0;
            }
            FUN_140033b10(param_2,(undefined8 *)pauVar12,(longlong)pauVar6 - (longlong)pauVar18);
            param_1 = local_498;
            if (pauVar18 != (undefined1 (*) [32])0x0) {
              if ((0xfff < (ulonglong)((longlong)pauVar6 - (longlong)pauVar18)) &&
                 (puVar9 = auStackY_518,
                 (LPBYTE)0x1f <
                 (LPBYTE)((longlong)pauVar18 + (-8 - *(longlong *)(pauVar18[-1] + 0x18)))))
              goto LAB_140032b04;
              FUN_1400aa6c0();
              param_1 = local_498;
            }
          }
          else if (pauVar18 != (undefined1 (*) [32])0x0) {
            if ((ulonglong)((longlong)pauVar6 - (longlong)pauVar18) < 0x1000) {
              FUN_1400aa6c0();
            }
            else {
              puVar9 = auStackY_518;
              if ((LPBYTE)0x1f <
                  (LPBYTE)((longlong)pauVar18 + (-8 - *(longlong *)(pauVar18[-1] + 0x18))))
              goto LAB_140032b04;
              FUN_1400aa6c0();
            }
          }
        }
        DVar20 = DVar20 + 1;
      } while (DVar20 < local_4ac);
      param_3 = local_4b4;
    }
    DVar20 = local_4a8;
    iVar17 = 0;
    do {
      uVar8 = DVar20 >> ((byte)iVar17 & 0x1f);
      puVar9 = (undefined1 *)(ulonglong)uVar8;
      local_4b8[0] = (undefined1)uVar8;
      puVar3 = (undefined8 *)param_2[1];
      if (puVar3 == (undefined8 *)param_2[2]) {
        puVar9 = FUN_140032040(param_2,puVar3,local_4b8);
      }
      else {
        *(undefined1 *)puVar3 = local_4b8[0];
        param_2[1] = param_2[1] + 1;
      }
      hKey = local_498;
      iVar17 = iVar17 + 8;
    } while (iVar17 != 0x20);
    DVar20 = 0;
    if (local_4a8 != 0) {
      do {
        puVar14 = auStackY_518;
        local_4b4 = 0x100;
        LVar7 = RegEnumKeyExW(hKey,DVar20,local_448,&local_4b4,(LPDWORD)0x0,(LPWSTR)0x0,(LPDWORD)0x0
                              ,(PFILETIME)0x0);
        puVar9 = (undefined1 *)CONCAT44(extraout_var,LVar7);
        if (LVar7 != 0) break;
        local_498 = (HKEY)0x0;
        LVar7 = RegOpenKeyExW(hKey,local_448,0,0x20019,&local_498);
        puVar9 = (undefined1 *)CONCAT44(extraout_var_00,LVar7);
        if (LVar7 == 0) {
          local_490 = (undefined1 (*) [32])0x0;
          pauStack_488 = (undefined1 (*) [32])0x0;
          local_480 = (undefined1 (*) [32])0x0;
          FUN_140032440(local_498,(longlong *)&local_490,param_3 + 1);
          RegCloseKey(local_498);
          uVar16 = (ulonglong)local_4b4;
          local_470 = (undefined8 ****)0x0;
          uStack_468 = 0;
          local_460 = 0;
          local_458 = 0;
          if (7 < uVar16) {
            uVar19 = uVar16 | 7;
            if (uVar19 < 10) {
              uVar19 = 10;
            }
            uVar1 = uVar19 * 2 + 2;
            if (uVar1 < 0x1000) {
              ppppuVar15 = (undefined8 ****)FUN_1400aa670(uVar1);
LAB_14003294b:
              local_470 = ppppuVar15;
              local_460 = uVar16;
              local_458 = uVar19;
              FUN_1400d9b40(ppppuVar15,(undefined8 *)local_448,uVar16 * 2);
              *(undefined2 *)((longlong)ppppuVar15 + uVar16 * 2) = 0;
              goto LAB_140032970;
            }
            uVar2 = uVar19 * 2 + 0x29;
            if (uVar2 <= uVar1) {
LAB_140032b18:
                    /* WARNING: Subroutine does not return */
              *(undefined **)(puVar14 + -8) = &UNK_140032b1d;
              FUN_1400070a0();
            }
            pppuVar11 = (undefined8 ***)FUN_1400aa670(uVar2);
            if (pppuVar11 != (undefined8 ***)0x0) {
              ppppuVar15 = (undefined8 ****)((longlong)pppuVar11 + 0x27U & 0xffffffffffffffe0);
              ppppuVar15[-1] = pppuVar11;
              goto LAB_14003294b;
            }
LAB_140032afd:
            pcVar4 = (code *)swi(0x29);
            (*pcVar4)(5);
            puVar9 = auStackY_510;
LAB_140032b04:
            pcVar4 = (code *)swi(0x29);
            (*pcVar4)(5);
            puVar13 = puVar9 + 8;
LAB_140032b0b:
                    /* WARNING: Subroutine does not return */
            *(undefined8 *)(puVar13 + -8) = 0x140032b10;
            FUN_1400070a0();
          }
          local_458 = 7;
          local_460 = uVar16;
          FUN_1400d9b40(&local_470,(undefined8 *)local_448,uVar16 * 2);
          local_448[uVar16 - 0x14] = L'\0';
LAB_140032970:
          uVar8 = (uint)local_460;
          iVar17 = 0;
          do {
            local_4b8[0] = (undefined1)(uVar8 >> ((byte)iVar17 & 0x1f));
            puVar3 = (undefined8 *)param_2[1];
            if (puVar3 == (undefined8 *)param_2[2]) {
              FUN_140032040(param_2,puVar3,local_4b8);
            }
            else {
              *(undefined1 *)puVar3 = local_4b8[0];
              param_2[1] = param_2[1] + 1;
            }
            iVar17 = iVar17 + 8;
          } while (iVar17 != 0x20);
          ppppuVar15 = local_470;
          if (local_458 < 8) {
            ppppuVar15 = &local_470;
          }
          FUN_1400321d0(param_2,(undefined8 *)param_2[1],ppppuVar15,local_460 * 2);
          if (7 < local_458) {
            if ((0xfff < local_458 * 2 + 2) &&
               (0x1f < (ulonglong)((longlong)local_470 + (-8 - (longlong)local_470[-1]))))
            goto LAB_140032afd;
            FUN_1400aa6c0();
          }
          uVar16 = (longlong)pauStack_488 - (longlong)local_490;
          pauVar18 = local_490;
          if (local_490 == pauStack_488) {
            pauVar18 = (undefined1 (*) [32])0x0;
          }
          iVar17 = 0;
          do {
            local_4b8[0] = (undefined1)((uint)uVar16 >> ((byte)iVar17 & 0x1f));
            puVar3 = (undefined8 *)param_2[1];
            if (puVar3 == (undefined8 *)param_2[2]) {
              FUN_140032040(param_2,puVar3,local_4b8);
            }
            else {
              *(undefined1 *)puVar3 = local_4b8[0];
              param_2[1] = param_2[1] + 1;
            }
            iVar17 = iVar17 + 8;
          } while (iVar17 != 0x20);
          if (uVar16 != 0) {
            FUN_1400321d0(param_2,(undefined8 *)param_2[1],(undefined8 *)pauVar18,uVar16);
          }
          puVar9 = (undefined1 *)0x0;
          if (local_490 != (undefined1 (*) [32])0x0) {
            if ((0xfff < (ulonglong)((longlong)local_480 - (longlong)local_490)) &&
               (puVar9 = auStackY_518,
               (LPBYTE)0x1f <
               (LPBYTE)((longlong)local_490 + (-8 - *(longlong *)(local_490[-1] + 0x18)))))
            goto LAB_140032b04;
            puVar9 = (undefined1 *)FUN_1400aa6c0();
          }
        }
        DVar20 = DVar20 + 1;
      } while (DVar20 < local_4a8);
    }
  }
  return CONCAT71((int7)((ulonglong)puVar9 >> 8),1);
}


