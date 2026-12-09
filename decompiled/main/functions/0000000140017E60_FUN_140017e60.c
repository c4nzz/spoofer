// FUN_140017e60 @ 140017e60  size=0x1f8e

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_140017e60(BYTE *param_1)

{
  undefined1 (*pauVar1) [32];
  code *pcVar2;
  HKEY pHVar3;
  LSTATUS LVar4;
  uint uVar5;
  NTSTATUS NVar6;
  BYTE *pBVar7;
  ulonglong *puVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  undefined8 ******ppppppuVar11;
  LPCWSTR *****ppppppWVar12;
  LPCWSTR *****lpValueName;
  uint uVar13;
  ulonglong uVar14;
  undefined1 auStackY_2f8 [32];
  byte local_288;
  ulonglong local_280;
  LPCWSTR *****local_278;
  undefined8 *****pppppuStack_270;
  undefined8 *****local_268;
  undefined8 *****pppppuStack_260;
  LPCWSTR *****local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  ulonglong local_240;
  HKEY local_238;
  ulonglong uStack_230;
  undefined8 local_228;
  ulonglong local_220;
  undefined8 ******local_218;
  longlong lStack_210;
  longlong local_208;
  ulonglong uStack_200;
  LPCWSTR *****local_1f8;
  undefined8 uStack_1f0;
  ulonglong local_1e8;
  ulonglong local_1e0;
  LPCWSTR *****local_1d8;
  undefined8 uStack_1d0;
  ulonglong local_1c8;
  ulonglong uStack_1c0;
  LPCWSTR *****local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  ulonglong local_1a0;
  LPCWSTR *****local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  ulonglong local_180;
  ulonglong local_178;
  ulonglong uStack_170;
  ulonglong local_168;
  ulonglong uStack_160;
  LPCWSTR *****local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  ulonglong local_140;
  ulonglong local_138;
  ulonglong uStack_130;
  ulonglong local_128;
  ulonglong uStack_120;
  ulonglong local_118 [4];
  wchar_t *local_f8 [3];
  ulonglong local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  
  local_58 = DAT_14013bd80 ^ (ulonglong)auStackY_2f8;
  local_258 = (LPCWSTR *****)0x0;
  uStack_250 = 0;
  local_248 = 0;
  local_240 = 0;
  FUN_140001c50(&local_258,(undefined8 *)L"MachineGuid",0xb);
  local_278 = (LPCWSTR *****)0x0;
  pppppuStack_270 = (undefined8 *****)0x0;
  local_268 = (undefined8 *****)0x0;
  pppppuStack_260 = (undefined8 *****)0x0;
  FUN_140001c50(&local_278,(undefined8 *)L"SOFTWARE\\WOW6432Node\\Microsoft\\Cryptography",0x2b);
  FUN_14000fbf0((HKEY)0xffffffff80000002,(LPCWSTR)&local_278,(LPCWSTR)&local_258,param_1);
  if (7 < pppppuStack_260) {
    FUN_140007010(&local_278,(longlong)local_278,(longlong)pppppuStack_260);
  }
  local_268 = (undefined8 *****)0x0;
  pppppuStack_260 = (undefined8 *****)0x7;
  local_278 = (LPCWSTR *****)((ulonglong)local_278 & 0xffffffffffff0000);
  if (7 < local_240) {
    FUN_140007010(&local_258,(longlong)local_258,local_240);
  }
  local_1f8 = (LPCWSTR *****)0x0;
  uStack_1f0 = 0;
  local_1e8 = 0;
  local_1e0 = 0;
  FUN_140001c50(&local_1f8,(undefined8 *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",0x2c);
  pBVar7 = (BYTE *)FUN_14000ea50(&local_258,'\0','\0');
  local_278 = (LPCWSTR *****)0x0;
  pppppuStack_270 = (undefined8 *****)0x0;
  local_268 = (undefined8 *****)0x0;
  pppppuStack_260 = (undefined8 *****)0x0;
  FUN_140001c50(&local_278,(undefined8 *)L"BuildGUID",9);
  FUN_14000fbf0((HKEY)0xffffffff80000002,(LPCWSTR)&local_1f8,(LPCWSTR)&local_278,pBVar7);
  if (7 < pppppuStack_260) {
    FUN_140007010(&local_278,(longlong)local_278,(longlong)pppppuStack_260);
  }
  local_268 = (undefined8 *****)0x0;
  pppppuStack_260 = (undefined8 *****)0x7;
  local_278 = (LPCWSTR *****)((ulonglong)local_278 & 0xffffffffffff0000);
  FUN_140003200((longlong *)&local_258);
  local_278 = (LPCWSTR *****)0x0;
  pppppuStack_270 = (undefined8 *****)0x0;
  local_268 = (undefined8 *****)0x0;
  pppppuStack_260 = (undefined8 *****)0x0;
  FUN_140001c50(&local_278,(undefined8 *)L"BuildGUIDEx",0xb);
  local_238 = (HKEY)0x0;
  ppppppWVar12 = (LPCWSTR *****)&local_1f8;
  if (7 < local_1e0) {
    ppppppWVar12 = local_1f8;
  }
  LVar4 = RegOpenKeyExW((HKEY)0xffffffff80000002,(LPCWSTR)ppppppWVar12,0,0x102,&local_238);
  if (LVar4 == 0) {
    ppppppWVar12 = (LPCWSTR *****)&local_278;
    if ((undefined8 *****)0x7 < pppppuStack_260) {
      ppppppWVar12 = local_278;
    }
    RegDeleteValueW(local_238,(LPCWSTR)ppppppWVar12);
    RegCloseKey(local_238);
  }
  if ((undefined8 *****)0x7 < pppppuStack_260) {
    FUN_140007010(&local_278,(longlong)local_278,(longlong)pppppuStack_260);
  }
  uVar5 = FUN_14000f550();
  uVar13 = uVar5 % 0x3c26700 + 0x63b0cd00;
  uVar5 = FUN_14000f550();
  local_258 = (LPCWSTR *****)0x0;
  uStack_250 = 0;
  local_248 = 0;
  local_240 = 0;
  FUN_140001c50(&local_258,(undefined8 *)L"InstallDate",0xb);
  local_280 = CONCAT44(local_280._4_4_,uVar13);
  local_238 = (HKEY)0x0;
  ppppppWVar12 = (LPCWSTR *****)&local_1f8;
  if (7 < local_1e0) {
    ppppppWVar12 = local_1f8;
  }
  LVar4 = RegOpenKeyExW((HKEY)0xffffffff80000002,(LPCWSTR)ppppppWVar12,0,0x102,&local_238);
  if (LVar4 == 0) {
    ppppppWVar12 = (LPCWSTR *****)&local_258;
    if (7 < local_240) {
      ppppppWVar12 = local_258;
    }
    RegSetValueExW(local_238,(LPCWSTR)ppppppWVar12,0,4,(BYTE *)&local_280,4);
    RegCloseKey(local_238);
  }
  if (local_240 < 8) {
LAB_14001817e:
    uVar14 = (ulonglong)uVar5 % 10000000 + 0x19db1ded53e8000 + (ulonglong)uVar13 * 10000000;
    local_258 = (LPCWSTR *****)0x0;
    uStack_250 = 0;
    local_248 = 0;
    local_240 = 0;
    FUN_140001c50(&local_258,(undefined8 *)L"InstallTime",0xb);
    local_238 = (HKEY)0x0;
    ppppppWVar12 = (LPCWSTR *****)&local_1f8;
    if (7 < local_1e0) {
      ppppppWVar12 = local_1f8;
    }
    local_280 = uVar14;
    LVar4 = RegOpenKeyExW((HKEY)0xffffffff80000002,(LPCWSTR)ppppppWVar12,0,0x102,&local_238);
    if (LVar4 == 0) {
      ppppppWVar12 = (LPCWSTR *****)&local_258;
      if (7 < local_240) {
        ppppppWVar12 = local_258;
      }
      RegSetValueExW(local_238,(LPCWSTR)ppppppWVar12,0,0xb,(BYTE *)&local_280,8);
      RegCloseKey(local_238);
    }
    if (7 < local_240) {
      if ((0xfff < local_240 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_258 + (-8 - (longlong)local_258[-1]))))
      goto LAB_140019da0;
      FUN_1400aa6c0();
    }
    local_258 = (LPCWSTR *****)0x0;
    uStack_250 = 0;
    local_248 = 0;
    local_240 = 0;
    FUN_140001c50(&local_258,(undefined8 *)L"DigitalProductId",0x10);
    FUN_14000f7f0((HKEY)0xffffffff80000002,(LPCWSTR)&local_1f8,(LPCWSTR)&local_258,0xa4);
    if (7 < local_240) {
      if ((0xfff < local_240 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_258 + (-8 - (longlong)local_258[-1]))))
      goto LAB_140019da0;
      FUN_1400aa6c0();
    }
    local_258 = (LPCWSTR *****)0x0;
    uStack_250 = 0;
    local_248 = 0;
    local_240 = 0;
    FUN_140001c50(&local_258,(undefined8 *)L"DigitalProductId4",0x11);
    FUN_14000f7f0((HKEY)0xffffffff80000002,(LPCWSTR)&local_1f8,(LPCWSTR)&local_258,0x4f8);
    if (7 < local_240) {
      if ((0xfff < local_240 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_258 + (-8 - (longlong)local_258[-1]))))
      goto LAB_140019da0;
      FUN_1400aa6c0();
    }
    local_278 = (LPCWSTR *****)0x0;
    pppppuStack_270 = (undefined8 *****)0x0;
    local_268 = (undefined8 *****)0x0;
    pppppuStack_260 = (undefined8 *****)0x0;
    FUN_140001c50(&local_278,(undefined8 *)L"\\DefaultProductKey",0x12);
    ppppppWVar12 = (LPCWSTR *****)&local_1f8;
    if (7 < local_1e0) {
      ppppppWVar12 = local_1f8;
    }
    puVar8 = FUN_140009090(&local_278,0,ppppppWVar12,local_1e8);
    local_138 = *puVar8;
    uStack_130 = puVar8[1];
    local_128 = puVar8[2];
    uStack_120 = puVar8[3];
    *(undefined2 *)puVar8 = 0;
    puVar8[2] = 0;
    puVar8[3] = 7;
    if ((undefined8 *****)0x7 < pppppuStack_260) {
      if ((0xfff < (longlong)pppppuStack_260 * 2 + 2U) &&
         (0x1f < (ulonglong)((longlong)local_278 + (-8 - (longlong)local_278[-1]))))
      goto LAB_140019de6;
      FUN_1400aa6c0();
    }
    local_268 = (undefined8 *****)0x0;
    pppppuStack_260 = (undefined8 *****)0x7;
    local_278 = (LPCWSTR *****)((ulonglong)local_278 & 0xffffffffffff0000);
    local_238 = (HKEY)0x0;
    uStack_230 = 0;
    local_228 = 0;
    local_220 = 0;
    FUN_140001c50(&local_238,(undefined8 *)L"\\DefaultProductKey2",0x13);
    ppppppWVar12 = (LPCWSTR *****)&local_1f8;
    if (7 < local_1e0) {
      ppppppWVar12 = local_1f8;
    }
    puVar8 = FUN_140009090(&local_238,0,ppppppWVar12,local_1e8);
    local_178 = *puVar8;
    uStack_170 = puVar8[1];
    local_168 = puVar8[2];
    uStack_160 = puVar8[3];
    *(undefined2 *)puVar8 = 0;
    puVar8[2] = 0;
    puVar8[3] = 7;
    if (local_220 < 8) {
LAB_140018560:
      local_228 = 0;
      local_220 = 7;
      local_238 = (HKEY)((ulonglong)local_238 & 0xffffffffffff0000);
      pBVar7 = (BYTE *)FUN_14000ec00(&local_258);
      local_278 = (LPCWSTR *****)0x0;
      pppppuStack_270 = (undefined8 *****)0x0;
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x0;
      FUN_140001c50(&local_278,(undefined8 *)L"ProductId",9);
      FUN_14000fbf0((HKEY)0xffffffff80000002,(LPCWSTR)&local_138,(LPCWSTR)&local_278,pBVar7);
      if ((undefined8 *****)0x7 < pppppuStack_260) {
        if (((longlong)pppppuStack_260 * 2 + 2U < 0x1000) ||
           ((ulonglong)((longlong)local_278 + (-8 - (longlong)local_278[-1])) < 0x20)) {
          FUN_1400aa6c0();
          goto LAB_140018608;
        }
        goto LAB_140019dae;
      }
LAB_140018608:
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x7;
      local_278 = (LPCWSTR *****)((ulonglong)local_278 & 0xffffffffffff0000);
      if (7 < local_240) {
        if ((0xfff < local_240 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_258 + (-8 - (longlong)local_258[-1]))))
        goto LAB_140019ddf;
        FUN_1400aa6c0();
      }
      local_258 = (LPCWSTR *****)0x0;
      uStack_250 = 0;
      local_248 = 0;
      local_240 = 0;
      FUN_140001c50(&local_258,(undefined8 *)L"DigitalProductId",0x10);
      FUN_14000f7f0((HKEY)0xffffffff80000002,(LPCWSTR)&local_138,(LPCWSTR)&local_258,0);
      if (7 < local_240) {
        if ((0xfff < local_240 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_258 + (-8 - (longlong)local_258[-1]))))
        goto LAB_140019ddf;
        FUN_1400aa6c0();
      }
      local_258 = (LPCWSTR *****)0x0;
      uStack_250 = 0;
      local_248 = 0;
      local_240 = 0;
      FUN_140001c50(&local_258,(undefined8 *)L"DigitalProductId4",0x11);
      FUN_14000f7f0((HKEY)0xffffffff80000002,(LPCWSTR)&local_138,(LPCWSTR)&local_258,0);
      if (7 < local_240) {
        if ((0xfff < local_240 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_258 + (-8 - (longlong)local_258[-1]))))
        goto LAB_140019ddf;
        FUN_1400aa6c0();
      }
      pBVar7 = (BYTE *)FUN_14000ec00(&local_258);
      local_278 = (LPCWSTR *****)0x0;
      pppppuStack_270 = (undefined8 *****)0x0;
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x0;
      FUN_140001c50(&local_278,(undefined8 *)L"ProductId",9);
      FUN_14000fbf0((HKEY)0xffffffff80000002,(LPCWSTR)&local_178,(LPCWSTR)&local_278,pBVar7);
      if (7 < pppppuStack_260) {
        FUN_140007010(&local_278,(longlong)local_278,(longlong)pppppuStack_260);
      }
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x7;
      local_278 = (LPCWSTR *****)((ulonglong)local_278 & 0xffffffffffff0000);
      FUN_140003200((longlong *)&local_258);
      pBVar7 = (BYTE *)FUN_14000ea50(&local_258,'\0','\0');
      local_278 = (LPCWSTR *****)0x0;
      pppppuStack_270 = (undefined8 *****)0x0;
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x0;
      FUN_140001c50(&local_278,(undefined8 *)L"OSProductContentId",0x12);
      FUN_14000fbf0((HKEY)0xffffffff80000002,(LPCWSTR)&local_178,(LPCWSTR)&local_278,pBVar7);
      if (7 < pppppuStack_260) {
        FUN_140007010(&local_278,(longlong)local_278,(longlong)pppppuStack_260);
      }
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x7;
      local_278 = (LPCWSTR *****)((ulonglong)local_278 & 0xffffffffffff0000);
      FUN_140003200((longlong *)&local_258);
      local_258 = (LPCWSTR *****)0x0;
      uStack_250 = 0;
      local_248 = 0;
      local_240 = 0;
      FUN_140001c50(&local_258,(undefined8 *)L"DigitalProductId",0x10);
      FUN_14000f7f0((HKEY)0xffffffff80000002,(LPCWSTR)&local_178,(LPCWSTR)&local_258,0);
      if (7 < local_240) {
        FUN_140007010(&local_258,(longlong)local_258,local_240);
      }
      local_258 = (LPCWSTR *****)0x0;
      uStack_250 = 0;
      local_248 = 0;
      local_240 = 0;
      FUN_140001c50(&local_258,(undefined8 *)L"DigitalProductId4",0x11);
      FUN_14000f7f0((HKEY)0xffffffff80000002,(LPCWSTR)&local_178,(LPCWSTR)&local_258,0);
      if (7 < local_240) {
        FUN_140007010(&local_258,(longlong)local_258,local_240);
      }
      local_218 = (undefined8 ******)0x0;
      lStack_210 = 0;
      local_208 = 0;
      uStack_200 = 0;
      FUN_140001c50(&local_218,(undefined8 *)L"\\SoftwareProtectionPlatform",0x1b);
      ppppppWVar12 = (LPCWSTR *****)&local_1f8;
      if (7 < local_1e0) {
        ppppppWVar12 = local_1f8;
      }
      puVar9 = FUN_140009090(&local_218,0,ppppppWVar12,local_1e8);
      local_1d8 = (LPCWSTR *****)*puVar9;
      uStack_1d0 = puVar9[1];
      local_1c8 = puVar9[2];
      uStack_1c0 = puVar9[3];
      *(undefined2 *)puVar9 = 0;
      puVar9[2] = 0;
      puVar9[3] = 7;
      if (7 < uStack_200) {
        FUN_140007010(&local_218,(longlong)local_218,uStack_200);
      }
      local_208 = 0;
      uStack_200 = 7;
      local_218 = (undefined8 ******)((ulonglong)local_218 & 0xffffffffffff0000);
      plVar10 = FUN_14000ee40((longlong *)&local_258);
      local_278 = (LPCWSTR *****)0x0;
      pppppuStack_270 = (undefined8 *****)0x0;
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x0;
      FUN_140001c50(&local_278,(undefined8 *)L"BackupProductKeyDefault",0x17);
      FUN_14000fbf0((HKEY)0xffffffff80000002,(LPCWSTR)&local_1d8,(LPCWSTR)&local_278,(BYTE *)plVar10
                   );
      if (7 < pppppuStack_260) {
        FUN_140007010(&local_278,(longlong)local_278,(longlong)pppppuStack_260);
      }
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x7;
      local_278 = (LPCWSTR *****)((ulonglong)local_278 & 0xffffffffffff0000);
      FUN_140003200((longlong *)&local_258);
      local_258 = (LPCWSTR *****)0x0;
      uStack_250 = 0;
      local_248 = 0;
      local_240 = 0;
      FUN_140001c50(&local_258,(undefined8 *)L"ProductActivationTime",0x15);
      local_238 = (HKEY)0x0;
      uStack_230 = 0;
      local_228 = 0;
      local_220 = 0;
      FUN_140001c50(&local_238,(undefined8 *)L"\\Activation",0xb);
      ppppppWVar12 = (LPCWSTR *****)&local_1d8;
      if (7 < uStack_1c0) {
        ppppppWVar12 = local_1d8;
      }
      puVar8 = FUN_140009090(&local_238,0,ppppppWVar12,local_1c8);
      local_278 = (LPCWSTR *****)*puVar8;
      pppppuStack_270 = (undefined8 *****)puVar8[1];
      local_268 = (undefined8 *****)puVar8[2];
      pppppuStack_260 = (undefined8 *****)puVar8[3];
      *(undefined2 *)puVar8 = 0;
      puVar8[2] = 0;
      puVar8[3] = 7;
      FUN_14000fb60((HKEY)0xffffffff80000002,(LPCWSTR)&local_278,(LPCWSTR)&local_258,uVar14);
      if (7 < pppppuStack_260) {
        FUN_140007010(&local_278,(longlong)local_278,(longlong)pppppuStack_260);
      }
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x7;
      local_278 = (LPCWSTR *****)((ulonglong)local_278 & 0xffffffffffff0000);
      if (7 < local_220) {
        FUN_140007010(&local_238,(longlong)local_238,local_220);
      }
      local_228 = 0;
      local_220 = 7;
      local_238 = (HKEY)((ulonglong)local_238 & 0xffffffffffff0000);
      if (7 < local_240) {
        FUN_140007010(&local_258,(longlong)local_258,local_240);
      }
      local_278 = (LPCWSTR *****)0x0;
      pppppuStack_270 = (undefined8 *****)0x0;
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x0;
      FUN_140001c50(&local_278,(undefined8 *)L"actionlist",10);
      local_238 = (HKEY)0x0;
      ppppppWVar12 = (LPCWSTR *****)&local_1d8;
      if (7 < uStack_1c0) {
        ppppppWVar12 = local_1d8;
      }
      LVar4 = RegOpenKeyExW((HKEY)0xffffffff80000002,(LPCWSTR)ppppppWVar12,0,0x102,&local_238);
      if (LVar4 == 0) {
        ppppppWVar12 = (LPCWSTR *****)&local_278;
        if (7 < pppppuStack_260) {
          ppppppWVar12 = local_278;
        }
        RegDeleteValueW(local_238,(LPCWSTR)ppppppWVar12);
        RegCloseKey(local_238);
      }
      if (7 < pppppuStack_260) {
        FUN_140007010(&local_278,(longlong)local_278,(longlong)pppppuStack_260);
      }
      local_278 = (LPCWSTR *****)0x0;
      pppppuStack_270 = (undefined8 *****)0x0;
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x0;
      FUN_140001c50(&local_278,(undefined8 *)L"ServiceSessionId",0x10);
      local_238 = (HKEY)0x0;
      ppppppWVar12 = (LPCWSTR *****)&local_1d8;
      if (7 < uStack_1c0) {
        ppppppWVar12 = local_1d8;
      }
      LVar4 = RegOpenKeyExW((HKEY)0xffffffff80000002,(LPCWSTR)ppppppWVar12,0,0x102,&local_238);
      if (LVar4 == 0) {
        ppppppWVar12 = (LPCWSTR *****)&local_278;
        if (7 < pppppuStack_260) {
          ppppppWVar12 = local_278;
        }
        RegDeleteValueW(local_238,(LPCWSTR)ppppppWVar12);
        RegCloseKey(local_238);
      }
      if (7 < pppppuStack_260) {
        FUN_140007010(&local_278,(longlong)local_278,(longlong)pppppuStack_260);
      }
      local_258 = (LPCWSTR *****)0x0;
      uStack_250 = 0;
      local_248 = 0;
      local_240 = 0;
      FUN_140001c50(&local_258,(undefined8 *)L"PreviousHwid",0xc);
      local_238 = (HKEY)0x0;
      uStack_230 = 0;
      local_228 = 0;
      local_220 = 0;
      FUN_140001c50(&local_238,(undefined8 *)L"\\ClipSVC\\Diagnostics",0x14);
      ppppppWVar12 = (LPCWSTR *****)&local_1f8;
      if (7 < local_1e0) {
        ppppppWVar12 = local_1f8;
      }
      puVar8 = FUN_140009090(&local_238,0,ppppppWVar12,local_1e8);
      local_278 = (LPCWSTR *****)*puVar8;
      pppppuStack_270 = (undefined8 *****)puVar8[1];
      local_268 = (undefined8 *****)puVar8[2];
      pppppuStack_260 = (undefined8 *****)puVar8[3];
      *(undefined2 *)puVar8 = 0;
      puVar8[2] = 0;
      puVar8[3] = 7;
      FUN_14000f7f0((HKEY)0xffffffff80000002,(LPCWSTR)&local_278,(LPCWSTR)&local_258,0);
      if (7 < pppppuStack_260) {
        FUN_140007010(&local_278,(longlong)local_278,(longlong)pppppuStack_260);
      }
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x7;
      local_278 = (LPCWSTR *****)((ulonglong)local_278 & 0xffffffffffff0000);
      if (7 < local_220) {
        FUN_140007010(&local_238,(longlong)local_238,local_220);
      }
      local_228 = 0;
      local_220 = 7;
      local_238 = (HKEY)((ulonglong)local_238 & 0xffffffffffff0000);
      if (7 < local_240) {
        FUN_140007010(&local_258,(longlong)local_258,local_240);
      }
      local_198 = (LPCWSTR *****)0x0;
      uStack_190 = 0;
      local_188 = 0;
      local_180 = 0;
      FUN_140001c50(&local_198,(undefined8 *)L"SOFTWARE\\Microsoft\\SQMClient",0x1c);
      pBVar7 = (BYTE *)FUN_14000ea50(&local_258,'\x01','\x01');
      local_278 = (LPCWSTR *****)0x0;
      pppppuStack_270 = (undefined8 *****)0x0;
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x0;
      FUN_140001c50(&local_278,(undefined8 *)L"MachineId",9);
      FUN_14000fbf0((HKEY)0xffffffff80000002,(LPCWSTR)&local_198,(LPCWSTR)&local_278,pBVar7);
      if (7 < pppppuStack_260) {
        FUN_140007010(&local_278,(longlong)local_278,(longlong)pppppuStack_260);
      }
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x7;
      local_278 = (LPCWSTR *****)((ulonglong)local_278 & 0xffffffffffff0000);
      FUN_140003200((longlong *)&local_258);
      local_258 = (LPCWSTR *****)0x0;
      uStack_250 = 0;
      local_248 = 0;
      local_240 = 0;
      FUN_140001c50(&local_258,(undefined8 *)L"WinSqmFirstSessionStartTime",0x1b);
      FUN_14000fb60((HKEY)0xffffffff80000002,(LPCWSTR)&local_198,(LPCWSTR)&local_258,uVar14);
      if (7 < local_240) {
        FUN_140007010(&local_258,(longlong)local_258,local_240);
      }
      local_278 = (LPCWSTR *****)0x0;
      pppppuStack_270 = (undefined8 *****)0x0;
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x0;
      FUN_140001c50(&local_278,(undefined8 *)L"SusClientIdValidation",0x15);
      local_238 = (HKEY)0x0;
      ppppppWVar12 = (LPCWSTR *****)&local_198;
      if (7 < local_180) {
        ppppppWVar12 = local_198;
      }
      LVar4 = RegOpenKeyExW((HKEY)0xffffffff80000002,(LPCWSTR)ppppppWVar12,0,0x102,&local_238);
      if (LVar4 == 0) {
        ppppppWVar12 = (LPCWSTR *****)&local_278;
        if (7 < pppppuStack_260) {
          ppppppWVar12 = local_278;
        }
        RegDeleteValueW(local_238,(LPCWSTR)ppppppWVar12);
        RegCloseKey(local_238);
      }
      if (7 < pppppuStack_260) {
        FUN_140007010(&local_278,(longlong)local_278,(longlong)pppppuStack_260);
      }
      pBVar7 = (BYTE *)FUN_14000ea50(&local_258,'\x01','\x01');
      local_278 = (LPCWSTR *****)0x0;
      pppppuStack_270 = (undefined8 *****)0x0;
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x0;
      FUN_140001c50(&local_278,(undefined8 *)L"UserId",6);
      FUN_14000fbf0((HKEY)0xffffffff80000001,(LPCWSTR)&local_198,(LPCWSTR)&local_278,pBVar7);
      if (7 < pppppuStack_260) {
        FUN_140007010(&local_278,(longlong)local_278,(longlong)pppppuStack_260);
      }
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x7;
      local_278 = (LPCWSTR *****)((ulonglong)local_278 & 0xffffffffffff0000);
      FUN_140003200((longlong *)&local_258);
      local_1b8 = (LPCWSTR *****)0x0;
      uStack_1b0 = 0;
      local_1a8 = 0;
      local_1a0 = 0;
      FUN_140001c50(&local_1b8,
                    (undefined8 *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\WindowsUpdate",
                    0x37);
      pBVar7 = (BYTE *)FUN_14000ea50(&local_258,'\0','\0');
      local_278 = (LPCWSTR *****)0x0;
      pppppuStack_270 = (undefined8 *****)0x0;
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x0;
      FUN_140001c50(&local_278,(undefined8 *)L"SusClientId",0xb);
      FUN_14000fbf0((HKEY)0xffffffff80000002,(LPCWSTR)&local_1b8,(LPCWSTR)&local_278,pBVar7);
      if (7 < pppppuStack_260) {
        FUN_140007010(&local_278,(longlong)local_278,(longlong)pppppuStack_260);
      }
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x7;
      local_278 = (LPCWSTR *****)((ulonglong)local_278 & 0xffffffffffff0000);
      FUN_140003200((longlong *)&local_258);
      local_278 = (LPCWSTR *****)0x0;
      pppppuStack_270 = (undefined8 *****)0x0;
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x0;
      FUN_140001c50(&local_278,(undefined8 *)L"AccountDomainSid",0x10);
      local_238 = (HKEY)0x0;
      ppppppWVar12 = (LPCWSTR *****)&local_1b8;
      if (7 < local_1a0) {
        ppppppWVar12 = local_1b8;
      }
      LVar4 = RegOpenKeyExW((HKEY)0xffffffff80000002,(LPCWSTR)ppppppWVar12,0,0x102,&local_238);
      if (LVar4 == 0) {
        ppppppWVar12 = (LPCWSTR *****)&local_278;
        if (7 < pppppuStack_260) {
          ppppppWVar12 = local_278;
        }
        RegDeleteValueW(local_238,(LPCWSTR)ppppppWVar12);
        RegCloseKey(local_238);
      }
      if (7 < pppppuStack_260) {
        FUN_140007010(&local_278,(longlong)local_278,(longlong)pppppuStack_260);
      }
      local_278 = (LPCWSTR *****)0x0;
      pppppuStack_270 = (undefined8 *****)0x0;
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x0;
      FUN_140001c50(&local_278,(undefined8 *)L"PingID",6);
      local_238 = (HKEY)0x0;
      ppppppWVar12 = (LPCWSTR *****)&local_1b8;
      if (7 < local_1a0) {
        ppppppWVar12 = local_1b8;
      }
      LVar4 = RegOpenKeyExW((HKEY)0xffffffff80000002,(LPCWSTR)ppppppWVar12,0,0x102,&local_238);
      if (LVar4 == 0) {
        ppppppWVar12 = (LPCWSTR *****)&local_278;
        if (7 < pppppuStack_260) {
          ppppppWVar12 = local_278;
        }
        RegDeleteValueW(local_238,(LPCWSTR)ppppppWVar12);
        RegCloseKey(local_238);
      }
      if (7 < pppppuStack_260) {
        FUN_140007010(&local_278,(longlong)local_278,(longlong)pppppuStack_260);
      }
      local_278 = (LPCWSTR *****)0x0;
      pppppuStack_270 = (undefined8 *****)0x0;
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x0;
      FUN_140001c50(&local_278,(undefined8 *)L"SusClientIdValidation",0x15);
      local_238 = (HKEY)0x0;
      ppppppWVar12 = (LPCWSTR *****)&local_1b8;
      if (7 < local_1a0) {
        ppppppWVar12 = local_1b8;
      }
      LVar4 = RegOpenKeyExW((HKEY)0xffffffff80000002,(LPCWSTR)ppppppWVar12,0,0x102,&local_238);
      if (LVar4 == 0) {
        ppppppWVar12 = (LPCWSTR *****)&local_278;
        if (7 < pppppuStack_260) {
          ppppppWVar12 = local_278;
        }
        RegDeleteValueW(local_238,(LPCWSTR)ppppppWVar12);
        RegCloseKey(local_238);
      }
      if (7 < pppppuStack_260) {
        FUN_140007010(&local_278,(longlong)local_278,(longlong)pppppuStack_260);
      }
      pBVar7 = (BYTE *)FUN_14000ea50(&local_258,'\0','\0');
      local_218 = (undefined8 ******)0x0;
      lStack_210 = 0;
      local_208 = 0;
      uStack_200 = 0;
      FUN_140001c50(&local_218,(undefined8 *)L"deviceId",8);
      local_278 = (LPCWSTR *****)0x0;
      pppppuStack_270 = (undefined8 *****)0x0;
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x0;
      FUN_140001c50(&local_278,
                    (undefined8 *)
                    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OneSettings\\WSD\\UpdateAgent\\QueryParameters"
                    ,0x55);
      FUN_14000fbf0((HKEY)0xffffffff80000002,(LPCWSTR)&local_278,(LPCWSTR)&local_218,pBVar7);
      if (7 < pppppuStack_260) {
        FUN_140007010(&local_278,(longlong)local_278,(longlong)pppppuStack_260);
      }
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x7;
      local_278 = (LPCWSTR *****)((ulonglong)local_278 & 0xffffffffffff0000);
      if (7 < uStack_200) {
        FUN_140007010(&local_218,(longlong)local_218,uStack_200);
      }
      local_208 = 0;
      uStack_200 = 7;
      local_218 = (undefined8 ******)((ulonglong)local_218 & 0xffffffffffff0000);
      FUN_140003200((longlong *)&local_258);
      local_258 = (LPCWSTR *****)0x0;
      uStack_250 = 0;
      local_248 = 0;
      local_240 = 0;
      FUN_140001c50(&local_258,(undefined8 *)L"LastEventlogWrittenTime",0x17);
      local_278 = (LPCWSTR *****)0x0;
      pppppuStack_270 = (undefined8 *****)0x0;
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x0;
      FUN_140001c50(&local_278,
                    (undefined8 *)
                    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\SevilleEventlogManager"
                    ,0x56);
      FUN_14000fb60((HKEY)0xffffffff80000002,(LPCWSTR)&local_278,(LPCWSTR)&local_258,uVar14);
      if (7 < pppppuStack_260) {
        FUN_140007010(&local_278,(longlong)local_278,(longlong)pppppuStack_260);
      }
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x7;
      local_278 = (LPCWSTR *****)((ulonglong)local_278 & 0xffffffffffff0000);
      if (7 < local_240) {
        FUN_140007010(&local_258,(longlong)local_258,local_240);
      }
      local_258 = (LPCWSTR *****)0x0;
      uStack_250 = 0;
      local_248 = 0;
      local_240 = 0;
      FUN_140001c50(&local_258,(undefined8 *)L"StartTime",9);
      local_278 = (LPCWSTR *****)0x0;
      pppppuStack_270 = (undefined8 *****)0x0;
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x0;
      FUN_140001c50(&local_278,
                    (undefined8 *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\VFUProvider",0x35)
      ;
      FUN_14000fb60((HKEY)0xffffffff80000002,(LPCWSTR)&local_278,(LPCWSTR)&local_258,uVar14);
      if (7 < pppppuStack_260) {
        FUN_140007010(&local_278,(longlong)local_278,(longlong)pppppuStack_260);
      }
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x7;
      local_278 = (LPCWSTR *****)((ulonglong)local_278 & 0xffffffffffff0000);
      if (7 < local_240) {
        FUN_140007010(&local_258,(longlong)local_258,local_240);
      }
      local_258 = (LPCWSTR *****)0x0;
      uStack_250 = 0;
      local_248 = 0;
      local_240 = 0;
      FUN_140001c50(&local_258,(undefined8 *)L"IE Installed Date",0x11);
      local_278 = (LPCWSTR *****)0x0;
      pppppuStack_270 = (undefined8 *****)0x0;
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x0;
      FUN_140001c50(&local_278,(undefined8 *)L"SOFTWARE\\Microsoft\\Internet Explorer\\Migration",
                    0x2e);
      FUN_14000f7f0((HKEY)0xffffffff80000002,(LPCWSTR)&local_278,(LPCWSTR)&local_258,8);
      if (7 < pppppuStack_260) {
        FUN_140007010(&local_278,(longlong)local_278,(longlong)pppppuStack_260);
      }
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x7;
      local_278 = (LPCWSTR *****)((ulonglong)local_278 & 0xffffffffffff0000);
      if (7 < local_240) {
        FUN_140007010(&local_258,(longlong)local_258,local_240);
      }
      local_258 = (LPCWSTR *****)0x0;
      uStack_250 = 0;
      local_248 = 0;
      local_240 = 0;
      FUN_140001c50(&local_258,(undefined8 *)L"HiberbootEnabled",0x10);
      local_278 = (LPCWSTR *****)0x0;
      pppppuStack_270 = (undefined8 *****)0x0;
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x0;
      FUN_140001c50(&local_278,
                    (undefined8 *)L"SYSTEM\\CurrentControlSet\\Control\\Session Manager\\Power",0x36
                   );
      FUN_14000fad0((HKEY)0xffffffff80000002,(LPCWSTR)&local_278,(LPCWSTR)&local_258,0);
      if (7 < pppppuStack_260) {
        FUN_140007010(&local_278,(longlong)local_278,(longlong)pppppuStack_260);
      }
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x7;
      local_278 = (LPCWSTR *****)((ulonglong)local_278 & 0xffffffffffff0000);
      if (7 < local_240) {
        FUN_140007010(&local_258,(longlong)local_258,local_240);
      }
      local_158 = (LPCWSTR *****)0x0;
      uStack_150 = 0;
      local_148 = 0;
      local_140 = 0;
      FUN_140001c50(&local_158,(undefined8 *)L"WppRecorder_TraceGuid",0x15);
      pBVar7 = (BYTE *)FUN_14000ea50(&local_258,'\x01','\x01');
      local_278 = (LPCWSTR *****)0x0;
      pppppuStack_270 = (undefined8 *****)0x0;
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x0;
      FUN_140001c50(&local_278,
                    (undefined8 *)
                    L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Windows\\Win32kWPP\\Parameters"
                    ,0x49);
      FUN_14000fbf0((HKEY)0xffffffff80000002,(LPCWSTR)&local_278,(LPCWSTR)&local_158,pBVar7);
      if (7 < pppppuStack_260) {
        FUN_140007010(&local_278,(longlong)local_278,(longlong)pppppuStack_260);
      }
      local_268 = (undefined8 *****)0x0;
      pppppuStack_260 = (undefined8 *****)0x7;
      local_278 = (LPCWSTR *****)((ulonglong)local_278 & 0xffffffffffff0000);
      FUN_140003200((longlong *)&local_258);
      local_f8[0] = L"kbdclass";
      local_f8[1] = L"kbdhid";
      local_f8[2] = L"mouhid";
      puVar8 = local_118 + 4;
      do {
        pauVar1 = (undefined1 (*) [32])*puVar8;
        local_118[0] = 0;
        local_118[1] = 0;
        local_118[2] = 0;
        local_118[3] = 0;
        FUN_140001c50(local_118,(undefined8 *)L"SYSTEM\\CurrentControlSet\\Services\\",0x22);
        uVar14 = FUN_1400b0ed0(pauVar1);
        plVar10 = FUN_1400017b0(local_118,(undefined8 *)pauVar1,uVar14);
        local_218 = (undefined8 ******)*plVar10;
        lStack_210 = plVar10[1];
        local_208 = plVar10[2];
        uStack_200 = plVar10[3];
        *(undefined2 *)plVar10 = 0;
        plVar10[2] = 0;
        plVar10[3] = 7;
        if (uStack_200 - local_208 < 0xb) {
          ppppppuVar11 = (undefined8 ******)
                         FUN_1400026f0(&local_218,0xb,(ulonglong)local_288,
                                       (undefined8 *)L"\\Parameters",0xb);
        }
        else {
          ppppppuVar11 = &local_218;
          if (7 < uStack_200) {
            ppppppuVar11 = local_218;
          }
          puVar9 = (undefined8 *)((longlong)ppppppuVar11 + local_208 * 2);
          local_208 = local_208 + 0xb;
          FUN_1400d9b40(puVar9,(undefined8 *)L"\\Parameters",0x16);
          *(undefined2 *)((longlong)puVar9 + 0x16) = 0;
          ppppppuVar11 = &local_218;
        }
        local_278 = (LPCWSTR *****)*ppppppuVar11;
        pppppuStack_270 = ppppppuVar11[1];
        local_268 = ppppppuVar11[2];
        pppppuStack_260 = ppppppuVar11[3];
        *(undefined2 *)ppppppuVar11 = 0;
        ppppppuVar11[2] = (undefined8 *****)0x0;
        ppppppuVar11[3] = (undefined8 *****)0x7;
        if (7 < uStack_200) {
          if ((0xfff < uStack_200 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_218 + (-8 - (longlong)local_218[-1]))))
          goto LAB_140019db5;
          FUN_1400aa6c0();
        }
        local_208 = 0;
        uStack_200 = 7;
        local_218 = (undefined8 ******)((ulonglong)local_218 & 0xffffffffffff0000);
        if (7 < local_118[3]) {
          if ((0xfff < local_118[3] * 2 + 2) &&
             (0x1f < (local_118[0] - *(longlong *)(local_118[0] - 8)) - 8)) goto LAB_140019dbc;
          FUN_1400aa6c0();
        }
        local_118[2] = 0;
        local_118[3] = 7;
        local_118[0] = local_118[0] & 0xffffffffffff0000;
        local_238 = (HKEY)0x0;
        uStack_230 = 0;
        NVar6 = BCryptGenRandom((BCRYPT_ALG_HANDLE)0x0,(PUCHAR)&local_238,0x10,2);
        if (NVar6 != 0) {
          uVar14 = 0;
          do {
            uVar5 = std::_Random_device();
            *(char *)((longlong)&local_238 + uVar14) = (char)uVar5;
            uVar14 = uVar14 + 1;
          } while (uVar14 < 0x10);
        }
        pHVar3 = local_238;
        uVar14 = (ulonglong)local_238 & 0xfffffffffffffff;
        local_238 = (HKEY)(uVar14 | 0x4000000000000000);
        uStack_230 = uStack_230 & 0xffffffffffffff3f | 0x80;
        local_d8 = 0;
        uStack_d0 = 0;
        local_c8 = 0;
        uStack_c0 = 0;
        local_b8 = 0;
        uStack_b0 = 0;
        local_a8 = 0;
        uStack_a0 = 0;
        local_98 = 0;
        uStack_90 = 0;
        local_88 = 0;
        uStack_80 = 0;
        local_78 = 0;
        uStack_70 = 0;
        local_68 = 0;
        uStack_60 = 0;
        FUN_140009810((undefined2 *)&local_d8,0x1400e04a0,(ulonglong)pHVar3 & 0xffffffff,
                      uVar14 >> 0x20 & 0xffff);
        local_258 = (LPCWSTR *****)0x0;
        uStack_250 = 0;
        local_248 = 0;
        local_240 = 0;
        uVar14 = FUN_1400b0ed0((undefined1 (*) [32])&local_d8);
        FUN_140001c50(&local_258,&local_d8,uVar14);
        local_238 = (HKEY)0x0;
        ppppppWVar12 = (LPCWSTR *****)&local_278;
        if ((undefined8 *****)0x7 < pppppuStack_260) {
          ppppppWVar12 = local_278;
        }
        LVar4 = RegOpenKeyExW((HKEY)0xffffffff80000002,(LPCWSTR)ppppppWVar12,0,0x102,&local_238);
        if (LVar4 == 0) {
LAB_1400199d5:
          if (local_238 != (HKEY)0x0) {
            ppppppWVar12 = (LPCWSTR *****)&local_258;
            if (7 < local_240) {
              ppppppWVar12 = local_258;
            }
            lpValueName = (LPCWSTR *****)&local_158;
            if (7 < local_140) {
              lpValueName = local_158;
            }
            RegSetValueExW(local_238,(LPCWSTR)lpValueName,0,1,(BYTE *)ppppppWVar12,
                           (int)local_248 * 2 + 2);
            RegCloseKey(local_238);
          }
        }
        else {
          local_280 = local_280 & 0xffffffff00000000;
          ppppppWVar12 = (LPCWSTR *****)&local_278;
          if ((undefined8 *****)0x7 < pppppuStack_260) {
            ppppppWVar12 = local_278;
          }
          LVar4 = RegCreateKeyExW((HKEY)0xffffffff80000002,(LPCWSTR)ppppppWVar12,0,(LPWSTR)0x0,0,
                                  0x102,(LPSECURITY_ATTRIBUTES)0x0,&local_238,(LPDWORD)&local_280);
          if (LVar4 == 0) goto LAB_1400199d5;
        }
        if (7 < local_240) {
          if ((0xfff < local_240 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_258 + (-8 - (longlong)local_258[-1]))))
          goto LAB_140019dbc;
          FUN_1400aa6c0();
        }
        if ((undefined8 *****)0x7 < pppppuStack_260) {
          if ((0xfff < (longlong)pppppuStack_260 * 2 + 2U) &&
             (0x1f < (ulonglong)((longlong)local_278 + (-8 - (longlong)local_278[-1]))))
          goto LAB_140019dc3;
          FUN_1400aa6c0();
        }
        puVar8 = puVar8 + 1;
      } while (puVar8 != local_118 + 7);
      if (7 < local_140) {
        if ((local_140 * 2 + 2 < 0x1000) ||
           ((ulonglong)((longlong)local_158 + (-8 - (longlong)local_158[-1])) < 0x20)) {
          FUN_1400aa6c0();
          goto LAB_140019b2e;
        }
        goto LAB_140019dca;
      }
LAB_140019b2e:
      local_148 = 0;
      local_140 = 7;
      local_158 = (LPCWSTR *****)((ulonglong)local_158 & 0xffffffffffff0000);
      if (7 < local_1a0) {
        if ((local_1a0 * 2 + 2 < 0x1000) ||
           ((ulonglong)((longlong)local_1b8 + (-8 - (longlong)local_1b8[-1])) < 0x20)) {
          FUN_1400aa6c0();
          goto LAB_140019b94;
        }
        goto LAB_140019dd1;
      }
LAB_140019b94:
      local_1a8 = 0;
      local_1a0 = 7;
      local_1b8 = (LPCWSTR *****)((ulonglong)local_1b8 & 0xffffffffffff0000);
      if (local_180 < 8) {
LAB_140019bf1:
        local_188 = 0;
        local_180 = 7;
        local_198 = (LPCWSTR *****)((ulonglong)local_198 & 0xffffffffffff0000);
        if (7 < uStack_1c0) {
          if ((0xfff < uStack_1c0 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_1d8 + (-8 - (longlong)local_1d8[-1]))))
          goto LAB_140019ddf;
          FUN_1400aa6c0();
        }
        local_1c8 = 0;
        uStack_1c0 = 7;
        local_1d8 = (LPCWSTR *****)((ulonglong)local_1d8 & 0xffffffffffff0000);
        if (7 < uStack_160) {
          if ((0xfff < uStack_160 * 2 + 2) &&
             (0x1f < (local_178 - *(longlong *)(local_178 - 8)) - 8)) goto LAB_140019de6;
          FUN_1400aa6c0();
        }
        local_168 = 0;
        uStack_160 = 7;
        local_178 = local_178 & 0xffffffffffff0000;
        if (7 < uStack_120) {
          if ((0xfff < uStack_120 * 2 + 2) &&
             (0x1f < (local_138 - *(longlong *)(local_138 - 8)) - 8)) goto LAB_140019da0;
          FUN_1400aa6c0();
        }
        local_128 = 0;
        uStack_120 = 7;
        local_138 = local_138 & 0xffffffffffff0000;
        if (local_1e0 < 8) {
          return;
        }
        if ((local_1e0 * 2 + 2 < 0x1000) ||
           ((ulonglong)((longlong)local_1f8 + (-8 - (longlong)local_1f8[-1])) < 0x20)) {
          FUN_1400aa6c0();
          return;
        }
        goto LAB_140019da7;
      }
      if ((local_180 * 2 + 2 < 0x1000) ||
         ((ulonglong)((longlong)local_198 + (-8 - (longlong)local_198[-1])) < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_140019bf1;
      }
      goto LAB_140019dd8;
    }
    if ((local_220 * 2 + 2 < 0x1000) ||
       ((ulonglong)((longlong)local_238 + (-8 - *(longlong *)(local_238 + -2))) < 0x20)) {
      FUN_1400aa6c0();
      goto LAB_140018560;
    }
  }
  else {
    if ((local_240 * 2 + 2 < 0x1000) ||
       ((ulonglong)((longlong)local_258 + (-8 - (longlong)local_258[-1])) < 0x20)) {
      FUN_1400aa6c0();
      goto LAB_14001817e;
    }
LAB_140019da0:
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)(5);
LAB_140019da7:
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)(5);
LAB_140019dae:
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)(5);
LAB_140019db5:
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)(5);
LAB_140019dbc:
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)(5);
LAB_140019dc3:
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)(5);
LAB_140019dca:
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)(5);
LAB_140019dd1:
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)(5);
LAB_140019dd8:
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)(5);
  }
LAB_140019ddf:
  pcVar2 = (code *)swi(0x29);
  (*pcVar2)(5);
LAB_140019de6:
  pcVar2 = (code *)swi(0x29);
  (*pcVar2)(5);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


