// FUN_1400453e0 @ 1400453e0  size=0x4a0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1400453e0(void)

{
  code *pcVar1;
  bool bVar2;
  DWORD DVar3;
  longlong lVar4;
  undefined8 uVar5;
  short *psVar6;
  undefined8 *puVar7;
  byte *pbVar8;
  ulonglong uVar9;
  LPCWSTR *****ppppppWVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined1 *puVar13;
  undefined1 auStack_f8 [32];
  LPCWSTR *****local_d8 [2];
  longlong local_c8;
  ulonglong local_c0;
  undefined1 *local_b8;
  undefined1 *local_b0;
  longlong local_a8;
  longlong local_a0 [3];
  ulonglong local_88;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_14013bd80 ^ (ulonglong)auStack_f8;
  lVar4 = FUN_1400b9d28((longlong *)0x0);
  DVar3 = GetCurrentThreadId();
  FUN_1400b2458(DVar3 * (int)lVar4);
  DAT_14014a130 = '\0';
  uVar5 = FUN_1400494e0();
  if (-1 < (int)uVar5) {
LAB_1400456f9:
    DAT_14014a138 = FUN_140047d80();
    FUN_1400419a0((ushort *)&local_b8,(ushort *)"ntoskrnl.exe");
    pbVar8 = FUN_140046890((byte *)&local_b8,(byte *)local_a0);
    DAT_14014a140 = (undefined8 *)FUN_140051150(pbVar8);
    if (0xf < local_88) {
      if ((0xfff < local_88 + 1) && (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U))
      goto LAB_140045871;
      FUN_1400aa6c0();
    }
    if (DAT_14014a140 == (undefined8 *)0x0) {
      FUN_1400461a0();
      uVar12 = 0xc0000251;
    }
    else {
      uVar9 = FUN_140048a20();
      uVar12 = uVar9 & 0xffffffff;
      if ((int)uVar9 < 0) {
        FUN_1400461a0();
      }
      else {
        local_78 = 0;
        uStack_70 = 0;
        local_68 = 0;
        uStack_60 = 0;
        local_58 = 0;
        uStack_50 = 0;
        local_48 = 0;
        uStack_40 = 0;
        uVar9 = FUN_140045880(&local_78,DAT_14014a140,0x40);
        if (((char)uVar9 == '\0') || ((short)local_78 != 0x5a4d)) {
          FUN_1400461a0();
          uVar12 = 0xc000007b;
        }
        else {
          if (DAT_14014a130 != '\0') {
            uVar9 = FUN_1400434a0();
            if ((char)uVar9 == '\0') {
              FUN_1400461a0();
              return 0xc0001056;
            }
            uVar9 = FUN_140042ae0();
            if ((char)uVar9 == '\0') {
              FUN_1400461a0();
              return 0xc0002056;
            }
            uVar9 = FUN_140043260();
            if ((char)uVar9 == '\0') {
              FUN_1400461a0();
              return 0xc0003056;
            }
            uVar5 = FUN_140043f10();
            if ((char)uVar5 == '\0') {
              FUN_1400461a0();
              return 0xc0004056;
            }
          }
          uVar12 = 0;
        }
      }
    }
LAB_140045850:
    return uVar12;
  }
  FUN_140044d50(local_d8);
  if (local_c8 == 0) {
    uVar12 = 0xc0000001;
  }
  else {
    ppppppWVar10 = (LPCWSTR *****)local_d8;
    if (7 < local_c0) {
      ppppppWVar10 = local_d8[0];
    }
    FUN_1400b9d00((LPCWSTR)ppppppWVar10);
    FUN_1400466f0((longlong *)&local_b8);
    puVar13 = local_b0;
    lVar4 = (longlong)local_b0 - (longlong)local_b8;
    bVar2 = FUN_140050e20((wchar_t *)local_d8,local_b8,lVar4);
    if (local_b8 != puVar13) {
      puVar13 = local_b8;
      for (; lVar4 != 0; lVar4 = lVar4 + -1) {
        *puVar13 = 0;
        puVar13 = puVar13 + 1;
      }
      local_b0 = local_b8;
    }
    if (bVar2) {
      uVar9 = FUN_1400425f0();
      uVar12 = uVar9 & 0xffffffff;
      if ((int)uVar9 < 0) {
        ppppppWVar10 = (LPCWSTR *****)local_d8;
        if (7 < local_c0) {
          ppppppWVar10 = local_d8[0];
        }
        FUN_1400b9d00((LPCWSTR)ppppppWVar10);
        DAT_14013bbb8 = 0;
        puVar7 = &DAT_14013bba8;
        if (0xf < DAT_14013bbc0) {
          puVar7 = DAT_14013bba8;
        }
        *(undefined1 *)puVar7 = 0;
      }
      else {
        psVar6 = FUN_140044ae0((short *)local_a0);
        uVar9 = FUN_14004cc70(local_d8,(undefined8 *)psVar6);
        uVar12 = uVar9 & 0xffffffff;
        if (7 < local_88) {
          if ((0xfff < local_88 * 2 + 2) &&
             (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) goto LAB_140045878;
          FUN_1400aa6c0();
        }
        if ((int)uVar9 < 0) {
          ppppppWVar10 = (LPCWSTR *****)local_d8;
          if (7 < local_c0) {
            ppppppWVar10 = local_d8[0];
          }
          FUN_1400b9d00((LPCWSTR)ppppppWVar10);
          DAT_14013bbb8 = 0;
          puVar7 = &DAT_14013bba8;
          if (0xf < DAT_14013bbc0) {
            puVar7 = DAT_14013bba8;
          }
          *(undefined1 *)puVar7 = 0;
        }
        else {
          DAT_14014a130 = '\x01';
          uVar11 = 0;
          do {
            uVar9 = FUN_1400494e0();
            uVar12 = uVar9 & 0xffffffff;
            if (-1 < (int)uVar9) {
              if (local_b8 != (undefined1 *)0x0) {
                if ((0xfff < (ulonglong)(local_a8 - (longlong)local_b8)) &&
                   ((undefined1 *)0x1f < local_b8 + (-8 - *(longlong *)(local_b8 + -8))))
                goto LAB_14004586a;
                FUN_1400aa6c0();
              }
              if (local_c0 < 8) goto LAB_1400456f9;
              if ((0xfff < local_c0 * 2 + 2) &&
                 (0x1f < (ulonglong)((longlong)local_d8[0] + (-8 - (longlong)local_d8[0][-1]))))
              goto LAB_140045871;
              FUN_1400aa6c0();
              goto LAB_1400456f9;
            }
            Sleep(100);
            uVar11 = uVar11 + 1;
          } while (uVar11 < 0x32);
          FUN_1400461a0();
        }
      }
    }
    else {
      DAT_14013bbb8 = 0;
      puVar7 = &DAT_14013bba8;
      if (0xf < DAT_14013bbc0) {
        puVar7 = DAT_14013bba8;
      }
      *(undefined1 *)puVar7 = 0;
      uVar12 = 0xc000016a;
    }
    if (local_b8 != (undefined1 *)0x0) {
      if ((0xfff < (ulonglong)(local_a8 - (longlong)local_b8)) &&
         ((undefined1 *)0x1f < local_b8 + (-8 - *(longlong *)(local_b8 + -8)))) {
LAB_14004586a:
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        goto LAB_140045871;
      }
      FUN_1400aa6c0();
    }
  }
  if (local_c0 < 8) goto LAB_140045850;
  if ((local_c0 * 2 + 2 < 0x1000) ||
     ((ulonglong)((longlong)local_d8[0] + (-8 - (longlong)local_d8[0][-1])) < 0x20)) {
    FUN_1400aa6c0();
    goto LAB_140045850;
  }
LAB_140045871:
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(5);
LAB_140045878:
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(5);
  pcVar1 = (code *)swi(3);
  uVar9 = (*pcVar1)();
  return uVar9;
}


