// FUN_140044ae0 @ 140044ae0  size=0x268

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

short * FUN_140044ae0(short *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  char cVar3;
  code *pcVar4;
  short *psVar5;
  uint uVar6;
  size_t sVar7;
  longlong lVar8;
  short *psVar9;
  short *psVar10;
  char *pcVar11;
  int iVar12;
  ulonglong uVar13;
  char *pcVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined1 auStack_c8 [32];
  short *local_a8;
  char local_98 [96];
  undefined4 local_38;
  ulonglong local_28;
  
  local_28 = DAT_14013bd80 ^ (ulonglong)auStack_c8;
  pcVar11 = (char *)&DAT_14013bba8;
  local_a8 = param_1;
  if (DAT_14013bbb8 == 0) {
    local_98[0] = '\0';
    local_98[1] = '\0';
    local_98[2] = '\0';
    local_98[3] = '\0';
    local_98[4] = '\0';
    local_98[5] = '\0';
    local_98[6] = '\0';
    local_98[7] = '\0';
    local_98[8] = '\0';
    local_98[9] = '\0';
    local_98[10] = '\0';
    local_98[0xb] = '\0';
    local_98[0xc] = '\0';
    local_98[0xd] = '\0';
    local_98[0xe] = '\0';
    local_98[0xf] = '\0';
    local_98[0x10] = '\0';
    local_98[0x11] = '\0';
    local_98[0x12] = '\0';
    local_98[0x13] = '\0';
    local_98[0x14] = '\0';
    local_98[0x15] = '\0';
    local_98[0x16] = '\0';
    local_98[0x17] = '\0';
    local_98[0x18] = '\0';
    local_98[0x19] = '\0';
    local_98[0x1a] = '\0';
    local_98[0x1b] = '\0';
    local_98[0x1c] = '\0';
    local_98[0x1d] = '\0';
    local_98[0x1e] = '\0';
    local_98[0x1f] = '\0';
    local_98[0x20] = '\0';
    local_98[0x21] = '\0';
    local_98[0x22] = '\0';
    local_98[0x23] = '\0';
    local_98[0x24] = '\0';
    local_98[0x25] = '\0';
    local_98[0x26] = '\0';
    local_98[0x27] = '\0';
    local_98[0x28] = '\0';
    local_98[0x29] = '\0';
    local_98[0x2a] = '\0';
    local_98[0x2b] = '\0';
    local_98[0x2c] = '\0';
    local_98[0x2d] = '\0';
    local_98[0x2e] = '\0';
    local_98[0x2f] = '\0';
    local_98[0x30] = '\0';
    local_98[0x31] = '\0';
    local_98[0x32] = '\0';
    local_98[0x33] = '\0';
    local_98[0x34] = '\0';
    local_98[0x35] = '\0';
    local_98[0x36] = '\0';
    local_98[0x37] = '\0';
    local_98[0x38] = '\0';
    local_98[0x39] = '\0';
    local_98[0x3a] = '\0';
    local_98[0x3b] = '\0';
    local_98[0x3c] = '\0';
    local_98[0x3d] = '\0';
    local_98[0x3e] = '\0';
    local_98[0x3f] = '\0';
    local_98[0x40] = '\0';
    local_98[0x41] = '\0';
    local_98[0x42] = '\0';
    local_98[0x43] = '\0';
    local_98[0x44] = '\0';
    local_98[0x45] = '\0';
    local_98[0x46] = '\0';
    local_98[0x47] = '\0';
    local_98[0x48] = '\0';
    local_98[0x49] = '\0';
    local_98[0x4a] = '\0';
    local_98[0x4b] = '\0';
    local_98[0x4c] = '\0';
    local_98[0x4d] = '\0';
    local_98[0x4e] = '\0';
    local_98[0x4f] = '\0';
    local_38 = 0;
    local_98[0x50] = '\0';
    local_98[0x51] = '\0';
    local_98[0x52] = '\0';
    local_98[0x53] = '\0';
    local_98[0x54] = '\0';
    local_98[0x55] = '\0';
    local_98[0x56] = '\0';
    local_98[0x57] = '\0';
    local_98[0x58] = '\0';
    local_98[0x59] = '\0';
    local_98[0x5a] = '\0';
    local_98[0x5b] = '\0';
    local_98[0x5c] = '\0';
    local_98[0x5d] = '\0';
    local_98[0x5e] = '\0';
    local_98[0x5f] = '\0';
    uVar6 = FUN_1400b242c();
    uVar15 = 0;
    iVar12 = (int)uVar6 % 0x14 + 10;
    if (0 < iVar12) {
      do {
        uVar6 = FUN_1400b242c();
        local_98[uVar15] =
             "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ"
             [(ulonglong)(longlong)(int)uVar6 % 0x34];
        uVar6 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar6;
      } while ((int)uVar6 < iVar12);
    }
    sVar7 = strlen(local_98);
    FUN_140001840((longlong *)&DAT_14013bba8,(undefined8 *)local_98,sVar7);
  }
  if (DAT_14013bbc0 < 0x10) {
    pcVar14 = (char *)((longlong)&DAT_14013bba8 + DAT_14013bbb8);
  }
  else {
    pcVar14 = DAT_14013bba8 + DAT_14013bbb8;
    pcVar11 = DAT_14013bba8;
  }
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 7;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  if (pcVar11 == pcVar14) {
    *param_1 = 0;
  }
  else {
    uVar15 = (longlong)pcVar14 - (longlong)pcVar11;
    if (0x7ffffffffffffffe < uVar15) {
                    /* WARNING: Subroutine does not return */
      FUN_140007200();
    }
    uVar16 = uVar15;
    psVar10 = param_1;
    psVar5 = param_1;
    if (7 < uVar15) {
      uVar13 = uVar15 | 7;
      if (0x7ffffffffffffffe < uVar13) {
LAB_140044d36:
                    /* WARNING: Subroutine does not return */
        FUN_1400070a0();
      }
      if (uVar13 < 10) {
        uVar13 = 10;
      }
      if (0x7fffffffffffffff < uVar13 + 1) goto LAB_140044d36;
      uVar1 = uVar13 * 2 + 2;
      if (uVar1 == 0) {
        psVar9 = (short *)0x0;
      }
      else if (uVar1 < 0x1000) {
        psVar9 = (short *)FUN_1400aa670(uVar1);
      }
      else {
        uVar2 = uVar13 * 2 + 0x29;
        if (uVar2 <= uVar1) goto LAB_140044d36;
        lVar8 = FUN_1400aa670(uVar2);
        if (lVar8 == 0) {
          pcVar4 = (code *)swi(0x29);
          (*pcVar4)(5);
          pcVar4 = (code *)swi(3);
          psVar10 = (short *)(*pcVar4)();
          return psVar10;
        }
        psVar9 = (short *)(lVar8 + 0x27U & 0xffffffffffffffe0);
        *(longlong *)(psVar9 + -4) = lVar8;
      }
      *(short **)param_1 = psVar9;
      *(ulonglong *)(param_1 + 0xc) = uVar13;
      if (7 < uVar13) {
        psVar10 = psVar9;
        goto LAB_140044cf2;
      }
    }
    for (; psVar9 = psVar5, uVar16 != 0; uVar16 = uVar16 - 1) {
LAB_140044cf2:
      cVar3 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      *psVar10 = (short)cVar3;
      psVar10 = psVar10 + 1;
      psVar5 = psVar9;
    }
    *(ulonglong *)(param_1 + 8) = uVar15;
    psVar9[uVar15] = 0;
  }
  return param_1;
}


