// FUN_1400461a0 @ 1400461a0  size=0x481

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1400461a0(void)

{
  code *pcVar1;
  DWORD DVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong *plVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  LPCWSTR pWVar10;
  wchar_t *pwVar11;
  ulonglong uVar12;
  char *pcVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  ulonglong uVar16;
  undefined1 *puVar17;
  undefined8 uStackY_230;
  undefined1 auStackY_228 [8];
  undefined1 auStackY_220 [24];
  undefined1 *local_1f0;
  undefined1 *local_1e8;
  undefined8 local_1e0;
  longlong local_1d8 [2];
  uint auStack_1c8 [14];
  longlong alStack_190 [8];
  longlong local_150;
  undefined **local_130 [13];
  undefined4 local_c8 [4];
  longlong **local_b8 [5];
  WCHAR local_90;
  undefined6 uStack_8e;
  longlong local_80;
  ulonglong local_78;
  longlong local_70 [3];
  ulonglong local_58;
  ulonglong local_50;
  
  local_50 = DAT_14013bd80 ^ (ulonglong)auStackY_228;
  FUN_140047b60();
  DAT_14014a138 = 0;
  DAT_14014a140 = 0;
  if ((DAT_14014a130 == '\0') || (DAT_14013bbb8 == 0)) {
    DAT_14014a130 = 0;
    DAT_14014a138 = 0;
    DAT_14014a140 = 0;
    return 0;
  }
  DAT_14014a130 = 0;
  FUN_140044ae0((short *)local_70);
  FUN_140044d50((undefined8 *)&local_90);
  uVar5 = FUN_14004da30(local_70);
  uVar16 = uVar5 & 0xffffffff;
  DAT_14013bbb8 = 0;
  puVar8 = &DAT_14013bba8;
  if (0xf < DAT_14013bbc0) {
    puVar8 = DAT_14013bba8;
  }
  *(undefined1 *)puVar8 = 0;
  if (local_80 != 0) {
    pWVar10 = &local_90;
    if (7 < local_78) {
      pWVar10 = (LPCWSTR)CONCAT62(uStack_8e,local_90);
    }
    DVar2 = GetFileAttributesW(pWVar10);
    if (DVar2 != 0xffffffff) {
      pwVar11 = &local_90;
      if (7 < local_78) {
        pwVar11 = (wchar_t *)CONCAT62(uStack_8e,local_90);
      }
      FUN_140041fb0(local_1d8,pwVar11,0x32,0x40,1);
      *(undefined ***)((longlong)local_1d8 + (longlong)*(int *)(local_1d8[0] + 4)) =
           std::basic_ofstream<char,std::char_traits<char>_>::vftable;
      *(int *)((longlong)local_1d8 + (longlong)*(int *)(local_1d8[0] + 4) + -4) =
           *(int *)(local_1d8[0] + 4) + -0xa8;
      if (local_150 == 0) {
        if (-1 < (int)uVar5) {
          uVar16 = 0xc0000056;
        }
      }
      else {
        uVar3 = FUN_1400b242c();
        uVar4 = FUN_1400b242c();
        FUN_140009d00((ulonglong *)&local_1f0,
                      ((longlong)(int)uVar3 * (longlong)(int)uVar4) % 2000000 + 0xae28);
        puVar15 = auStackY_228;
        for (puVar17 = local_1f0; puVar17 != local_1e8; puVar17 = puVar17 + 1) {
          uVar3 = FUN_1400b242c();
          *puVar17 = (char)uVar3;
        }
        FUN_140046b10(local_1d8,local_1f0,(longlong)local_1e8 - (longlong)local_1f0);
        plVar6 = FUN_14001fc30(local_1d8 + 1);
        if (plVar6 == (longlong *)0x0) {
          lVar9 = (longlong)*(int *)(local_1d8[0] + 4);
          uVar3 = 6;
          if (*(longlong *)((longlong)alStack_190 + lVar9) != 0) {
            uVar3 = 2;
          }
          uVar4 = *(uint *)((longlong)auStack_1c8 + lVar9);
          *(uint *)((longlong)auStack_1c8 + lVar9) = uVar3 | uVar4 & 0x17;
          uVar3 = (uVar3 | uVar4) & *(uint *)((longlong)auStack_1c8 + lVar9 + 4);
          uVar12 = (ulonglong)uVar3;
          if ((uVar3 & 0x17) != 0) goto LAB_1400465c9;
        }
        pWVar10 = &local_90;
        if (7 < local_78) {
          pWVar10 = (LPCWSTR)CONCAT62(uStack_8e,local_90);
        }
        uVar7 = FUN_1400b9d00(pWVar10);
        if (((int)uVar7 == 0) || ((int)uVar5 < 0)) {
          if (local_1f0 != (undefined1 *)0x0) {
            if ((0xfff < (ulonglong)(local_1e0 - (longlong)local_1f0)) &&
               ((undefined1 *)0x1f < local_1f0 + (-8 - *(longlong *)(local_1f0 + -8))))
            goto LAB_14004661a;
            FUN_1400aa6c0();
          }
          *(undefined ***)((longlong)local_1d8 + (longlong)*(int *)(local_1d8[0] + 4)) =
               std::basic_ofstream<char,std::char_traits<char>_>::vftable;
          *(int *)((longlong)local_1d8 + (longlong)*(int *)(local_1d8[0] + 4) + -4) =
               *(int *)(local_1d8[0] + 4) + -0xa8;
          FUN_14001e430(local_1d8 + 1);
          *(undefined ***)((longlong)local_1d8 + (longlong)*(int *)(local_1d8[0] + 4)) =
               std::basic_ostream<char,std::char_traits<char>_>::vftable;
          *(int *)((longlong)local_1d8 + (longlong)*(int *)(local_1d8[0] + 4) + -4) =
               *(int *)(local_1d8[0] + 4) + -0x10;
          local_130[0] = std::ios_base::vftable;
          FUN_1400aa050((longlong)local_130);
          goto LAB_1400464d4;
        }
        uVar16 = 0xc0000056;
        if (local_1f0 != (undefined1 *)0x0) {
          if ((0xfff < (ulonglong)(local_1e0 - (longlong)local_1f0)) &&
             ((undefined1 *)0x1f < local_1f0 + (-8 - *(longlong *)(local_1f0 + -8)))) {
LAB_14004661a:
            pcVar1 = (code *)swi(0x29);
            (*pcVar1)(5);
            pcVar1 = (code *)swi(3);
            uVar5 = (*pcVar1)();
            return uVar5;
          }
          FUN_1400aa6c0();
        }
      }
      FUN_1400424b0(local_1d8);
    }
  }
LAB_1400464d4:
  puVar14 = auStackY_228;
  if (local_78 < 8) {
LAB_140046528:
    local_80 = 0;
    local_78 = 7;
    local_90 = L'\0';
    if (local_58 < 8) {
      return uVar16;
    }
    if ((local_58 * 2 + 2 < 0x1000) ||
       (uVar12 = local_58, (local_70[0] - *(longlong *)(local_70[0] + -8)) - 8U < 0x20)) {
      FUN_1400aa6c0();
      return uVar16;
    }
  }
  else {
    if ((local_78 * 2 + 2 < 0x1000) ||
       ((CONCAT62(uStack_8e,local_90) - *(longlong *)(CONCAT62(uStack_8e,local_90) + -8)) - 8U <
        0x20)) {
      FUN_1400aa6c0();
      goto LAB_140046528;
    }
    pcVar1 = (code *)swi(0x29);
    uVar12 = local_78;
    (*pcVar1)(5);
    puVar14 = auStackY_220;
  }
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(5);
  puVar15 = puVar14 + 8;
LAB_1400465c9:
  if ((uVar12 & 4) == 0) {
    pcVar13 = "ios_base::failbit set";
    if ((uVar12 & 2) == 0) {
      pcVar13 = "ios_base::eofbit set";
    }
  }
  else {
    pcVar13 = "ios_base::badbit set";
  }
  *(undefined8 *)(puVar15 + -8) = 0x1400465fa;
  puVar8 = (undefined8 *)FUN_140021f20(local_c8,1);
  *(undefined8 *)(puVar15 + -8) = 0x140046609;
  FUN_14001e190(local_b8,pcVar13,puVar8);
                    /* WARNING: Subroutine does not return */
  *(undefined8 *)(puVar15 + -8) = 0x140046619;
  FUN_1400ab950((longlong *)local_b8,&DAT_1401243e8);
}


