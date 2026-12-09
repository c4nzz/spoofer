// FUN_140033270 @ 140033270  size=0x66c

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_140033270(HKEY param_1,undefined1 (*param_2) [32],undefined1 (*param_3) [32],
                  longlong *param_4)

{
  code *pcVar1;
  undefined1 (*pauVar2) [32];
  undefined1 uVar3;
  LSTATUS LVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  undefined8 *******pppppppuVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  bool bVar17;
  undefined1 auStackY_d8 [32];
  undefined8 *local_a8;
  undefined8 *puStack_a0;
  undefined8 *local_98;
  undefined1 (*local_90) [32];
  HKEY local_88;
  undefined1 (*local_80) [32];
  longlong *local_78;
  undefined8 *******local_70;
  undefined8 uStack_68;
  longlong local_60;
  ulonglong local_58;
  ulonglong local_50;
  
  local_50 = DAT_14013bd80 ^ (ulonglong)auStackY_d8;
  local_90 = param_2;
  local_80 = param_3;
  local_78 = param_4;
  uVar5 = FUN_140032b20(param_3);
  if ((char)uVar5 == '\0') {
    local_88 = (HKEY)0x0;
    LVar4 = RegOpenKeyExW(param_1,(LPCWSTR)param_2,0,0x20019,&local_88);
    if (LVar4 != 0) {
      FUN_140008580(param_4,(undefined8 *)L"registry key not readable",0x19);
      return false;
    }
    local_a8 = (undefined8 *)0x0;
    puStack_a0 = (undefined8 *)0x0;
    local_98 = (undefined8 *)0x0;
    uVar14 = 0;
    do {
      puVar10 = puStack_a0;
      uVar3 = (undefined1)(0x4a474552 >> ((char)uVar14 * '\b' & 0x1fU));
      if (puStack_a0 == local_98) {
        lVar16 = (longlong)puStack_a0 - (longlong)local_a8;
        if (lVar16 == 0x7fffffffffffffff) goto LAB_1400338b8;
        uVar5 = lVar16 + 1;
        uVar8 = (longlong)local_98 - (longlong)local_a8;
        if (0x7fffffffffffffff - (uVar8 >> 1) < uVar8) {
          uVar12 = 0x7fffffffffffffff;
          uVar8 = 0x8000000000000026;
LAB_1400333d9:
          lVar6 = FUN_1400aa670(uVar8);
          if (lVar6 == 0) goto LAB_1400338d1;
          puVar11 = (undefined8 *)(lVar6 + 0x27U & 0xffffffffffffffe0);
          puVar11[-1] = lVar6;
        }
        else {
          uVar8 = (uVar8 >> 1) + uVar8;
          uVar12 = uVar5;
          if (uVar5 <= uVar8) {
            uVar12 = uVar8;
          }
          if (uVar12 == 0) {
            puVar11 = (undefined8 *)0x0;
          }
          else {
            if (0xfff < uVar12) {
              uVar8 = uVar12 + 0x27;
              if (uVar12 < uVar8) goto LAB_1400333d9;
              goto LAB_1400338be;
            }
            puVar11 = (undefined8 *)FUN_1400aa670(uVar12);
          }
        }
        *(undefined1 *)(lVar16 + (longlong)puVar11) = uVar3;
        if (puVar10 == puStack_a0) {
          uVar8 = (longlong)puStack_a0 - (longlong)local_a8;
          puVar9 = puVar11;
          puVar10 = local_a8;
        }
        else {
          FUN_1400d9b40(puVar11,local_a8,(longlong)puVar10 - (longlong)local_a8);
          uVar8 = (longlong)puStack_a0 - (longlong)puVar10;
          puVar9 = (undefined8 *)((longlong)puVar11 + lVar16 + 1);
        }
        FUN_1400d9b40(puVar9,puVar10,uVar8);
        if (local_a8 != (undefined8 *)0x0) {
          if ((0xfff < (ulonglong)((longlong)local_98 - (longlong)local_a8)) &&
             (0x1f < (ulonglong)((longlong)local_a8 + (-8 - local_a8[-1])))) goto LAB_1400338d1;
          FUN_1400aa6c0();
        }
        puStack_a0 = (undefined8 *)((longlong)puVar11 + uVar5);
        local_98 = (undefined8 *)((longlong)puVar11 + uVar12);
        local_a8 = puVar11;
      }
      else {
        *(undefined1 *)puStack_a0 = uVar3;
        puStack_a0 = (undefined8 *)((longlong)puStack_a0 + 1);
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < 4);
    uVar14 = 0;
    do {
      puVar10 = puStack_a0;
      uVar3 = (undefined1)(1 >> ((char)uVar14 * '\b' & 0x1fU));
      if (puStack_a0 == local_98) {
        lVar16 = (longlong)puStack_a0 - (longlong)local_a8;
        if (lVar16 == 0x7fffffffffffffff) {
LAB_1400338b8:
                    /* WARNING: Subroutine does not return */
          FUN_140007220();
        }
        uVar5 = lVar16 + 1;
        uVar8 = (longlong)local_98 - (longlong)local_a8;
        if (0x7fffffffffffffff - (uVar8 >> 1) < uVar8) {
          uVar12 = 0x7fffffffffffffff;
          uVar8 = 0x8000000000000026;
LAB_140033539:
          lVar6 = FUN_1400aa670(uVar8);
          if (lVar6 == 0) goto LAB_1400338d1;
          puVar11 = (undefined8 *)(lVar6 + 0x27U & 0xffffffffffffffe0);
          puVar11[-1] = lVar6;
        }
        else {
          uVar8 = (uVar8 >> 1) + uVar8;
          uVar12 = uVar5;
          if (uVar5 <= uVar8) {
            uVar12 = uVar8;
          }
          if (uVar12 == 0) {
            puVar11 = (undefined8 *)0x0;
          }
          else {
            if (0xfff < uVar12) {
              uVar8 = uVar12 + 0x27;
              if (uVar8 <= uVar12) {
LAB_1400338be:
                    /* WARNING: Subroutine does not return */
                FUN_1400070a0();
              }
              goto LAB_140033539;
            }
            puVar11 = (undefined8 *)FUN_1400aa670(uVar12);
          }
        }
        *(undefined1 *)(lVar16 + (longlong)puVar11) = uVar3;
        if (puVar10 == puStack_a0) {
          uVar8 = (longlong)puStack_a0 - (longlong)local_a8;
          puVar9 = puVar11;
          puVar10 = local_a8;
        }
        else {
          FUN_1400d9b40(puVar11,local_a8,(longlong)puVar10 - (longlong)local_a8);
          uVar8 = (longlong)puStack_a0 - (longlong)puVar10;
          puVar9 = (undefined8 *)((longlong)puVar11 + lVar16 + 1);
        }
        FUN_1400d9b40(puVar9,puVar10,uVar8);
        if (local_a8 != (undefined8 *)0x0) {
          if ((0xfff < (ulonglong)((longlong)local_98 - (longlong)local_a8)) &&
             (0x1f < (ulonglong)((longlong)local_a8 + (-8 - local_a8[-1])))) goto LAB_1400338d1;
          FUN_1400aa6c0();
        }
        puStack_a0 = (undefined8 *)((longlong)puVar11 + uVar5);
        local_98 = (undefined8 *)((longlong)puVar11 + uVar12);
        local_a8 = puVar11;
      }
      else {
        *(undefined1 *)puStack_a0 = uVar3;
        puStack_a0 = (undefined8 *)((longlong)puStack_a0 + 1);
      }
      pauVar2 = local_90;
      uVar14 = uVar14 + 1;
    } while (uVar14 < 4);
    local_70 = (undefined8 *******)0x0;
    uStack_68 = 0;
    local_60 = 0;
    local_58 = 0;
    uVar5 = FUN_1400b0ed0(local_90);
    FUN_140001c50(&local_70,(undefined8 *)pauVar2,uVar5);
    local_90 = (undefined1 (*) [32])CONCAT44(local_90._4_4_,(uint)local_60);
    uVar15 = 0;
    uVar14 = (uint)local_60;
    do {
      puVar10 = puStack_a0;
      uVar3 = (undefined1)(uVar14 >> ((char)uVar15 * '\b' & 0x1fU));
      if (puStack_a0 == local_98) {
        lVar16 = (longlong)puStack_a0 - (longlong)local_a8;
        if (lVar16 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
          FUN_140007220();
        }
        uVar5 = lVar16 + 1;
        uVar8 = (longlong)local_98 - (longlong)local_a8;
        if (0x7fffffffffffffff - (uVar8 >> 1) < uVar8) {
          uVar12 = 0x7fffffffffffffff;
          uVar8 = 0x8000000000000026;
LAB_1400336e7:
          lVar6 = FUN_1400aa670(uVar8);
          if (lVar6 != 0) {
            puVar11 = (undefined8 *)(lVar6 + 0x27U & 0xffffffffffffffe0);
            puVar11[-1] = lVar6;
            goto LAB_14003370e;
          }
LAB_1400338ca:
          pcVar1 = (code *)swi(0x29);
          (*pcVar1)(5);
          goto LAB_1400338d1;
        }
        uVar8 = uVar8 + (uVar8 >> 1);
        uVar12 = uVar5;
        if (uVar5 <= uVar8) {
          uVar12 = uVar8;
        }
        if (uVar12 == 0) {
          puVar11 = (undefined8 *)0x0;
        }
        else {
          if (0xfff < uVar12) {
            uVar8 = uVar12 + 0x27;
            if (uVar8 <= uVar12) {
                    /* WARNING: Subroutine does not return */
              FUN_1400070a0();
            }
            goto LAB_1400336e7;
          }
          puVar11 = (undefined8 *)FUN_1400aa670(uVar12);
        }
LAB_14003370e:
        *(undefined1 *)((longlong)puVar11 + lVar16) = uVar3;
        if (puVar10 == puStack_a0) {
          uVar8 = (longlong)puStack_a0 - (longlong)local_a8;
          puVar9 = puVar11;
          puVar10 = local_a8;
        }
        else {
          FUN_1400d9b40(puVar11,local_a8,(longlong)puVar10 - (longlong)local_a8);
          uVar8 = (longlong)puStack_a0 - (longlong)puVar10;
          puVar9 = (undefined8 *)(lVar16 + 1 + (longlong)puVar11);
        }
        FUN_1400d9b40(puVar9,puVar10,uVar8);
        if (local_a8 != (undefined8 *)0x0) {
          if ((0xfff < (ulonglong)((longlong)local_98 - (longlong)local_a8)) &&
             (0x1f < (ulonglong)((longlong)local_a8 + (-8 - local_a8[-1])))) goto LAB_1400338ca;
          FUN_1400aa6c0();
        }
        puStack_a0 = (undefined8 *)((longlong)puVar11 + uVar5);
        local_98 = (undefined8 *)((longlong)puVar11 + uVar12);
        uVar14 = (uint)local_90;
        local_a8 = puVar11;
      }
      else {
        *(undefined1 *)puStack_a0 = uVar3;
        puStack_a0 = (undefined8 *)((longlong)puStack_a0 + 1);
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < 4);
    pppppppuVar13 = local_70;
    if (local_58 < 8) {
      pppppppuVar13 = &local_70;
    }
    FUN_1400321d0((longlong *)&local_a8,puStack_a0,pppppppuVar13,local_60 * 2);
    if (7 < local_58) {
      if ((0xfff < local_58 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1])))) {
LAB_1400338d1:
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        goto LAB_1400338d8;
      }
      FUN_1400aa6c0();
    }
    FUN_140032440(local_88,(longlong *)&local_a8,0);
    RegCloseKey(local_88);
    uVar7 = FUN_1400338e0(local_80,local_a8,(longlong)puStack_a0 - (longlong)local_a8);
    bVar17 = (char)uVar7 != '\0';
    if (!bVar17) {
      FUN_140008580(local_78,(undefined8 *)L"journal write failed",0x14);
    }
    if (local_a8 != (undefined8 *)0x0) {
      if (0xfff < (ulonglong)((longlong)local_98 - (longlong)local_a8)) {
        if ((ulonglong)((longlong)local_a8 + (-8 - local_a8[-1])) < 0x20) {
          FUN_1400aa6c0();
          return bVar17;
        }
LAB_1400338d8:
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        pcVar1 = (code *)swi(3);
        uVar3 = (*pcVar1)();
        return (bool)uVar3;
      }
      FUN_1400aa6c0();
    }
  }
  else {
    bVar17 = true;
  }
  return bVar17;
}


