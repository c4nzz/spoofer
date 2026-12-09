// FUN_140029610 @ 140029610  size=0x3ae

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_140029610(longlong *param_1,longlong *param_2)

{
  byte bVar1;
  code *pcVar2;
  bool bVar3;
  LSTATUS LVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined4 extraout_var;
  ulonglong uVar7;
  BYTE ****lpData;
  byte *pbVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  int iVar13;
  uint uVar14;
  undefined1 auStackY_f8 [8];
  undefined1 auStackY_f0 [24];
  HKEY local_b8;
  HKEY local_b0;
  byte *local_a8;
  byte *pbStack_a0;
  byte *local_98;
  BYTE ****local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  ulonglong local_78;
  WCHAR local_70 [8];
  undefined8 local_60 [4];
  ulonglong local_40;
  
  local_40 = DAT_14013bd80 ^ (ulonglong)auStackY_f8;
  if (param_1[1] - *param_1 == 6) {
    local_b0 = (HKEY)0x0;
    uVar12 = 0x20019;
    LVar4 = RegOpenKeyExW((HKEY)0xffffffff80000002,
                          L"SYSTEM\\CurrentControlSet\\Control\\Class\\{4d36e972-e325-11ce-bfc1-08002be10318}"
                          ,0,0x20019,&local_b0);
    if (LVar4 == 0) {
      iVar13 = 0;
      uVar7 = 0;
      do {
        puVar9 = auStackY_f8;
        pbVar10 = (byte *)0x0;
        FUN_1400295b0(local_70,0x1400e4568,uVar7,uVar12);
        local_b8 = (HKEY)0x0;
        uVar12 = 0x2001f;
        LVar4 = RegOpenKeyExW(local_b0,local_70,0,0x2001f,&local_b8);
        if (LVar4 == 0) {
          bVar3 = FUN_1400299c0(local_b8);
          if (bVar3) {
            local_a8 = (byte *)0x0;
            pbStack_a0 = (byte *)0x0;
            local_98 = (byte *)0x0;
            uVar11 = param_1[1] - *param_1;
            if (uVar11 != 0) {
              if (0x7fffffffffffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
                FUN_140007220();
              }
              if (uVar11 < 0x1000) {
                pbVar8 = (byte *)FUN_1400aa670(uVar11);
LAB_14002977e:
                pbVar10 = pbVar8 + uVar11;
                uVar11 = param_1[1] - *param_1;
                local_a8 = pbVar8;
                local_98 = pbVar10;
                FUN_1400d9b40((undefined8 *)pbVar8,(undefined8 *)*param_1,uVar11);
                pbStack_a0 = pbVar8 + uVar11;
                goto LAB_1400297ad;
              }
              if (uVar11 + 0x27 <= uVar11) goto LAB_1400299ac;
              lVar6 = FUN_1400aa670(uVar11 + 0x27);
              if (lVar6 != 0) {
                pbVar8 = (byte *)(lVar6 + 0x27U & 0xffffffffffffffe0);
                *(longlong *)(pbVar8 + -8) = lVar6;
                goto LAB_14002977e;
              }
LAB_1400299a5:
              pcVar2 = (code *)swi(0x29);
              (*pcVar2)(5);
              puVar9 = auStackY_f0;
LAB_1400299ac:
                    /* WARNING: Subroutine does not return */
              *(undefined **)(puVar9 + -8) = &UNK_1400299b1;
              FUN_1400070a0();
            }
            pbVar8 = (byte *)0x0;
LAB_1400297ad:
            *pbVar8 = *pbVar8 & 0xfe;
            bVar1 = *pbVar8;
            *pbVar8 = bVar1 | 2;
            pbVar8[5] = (byte)iVar13 ^ pbVar8[5];
            FUN_140026680((undefined2 *)local_60,0x1400e43c0,(ulonglong)(bVar1 | 2),
                          (ulonglong)pbVar8[1]);
            local_90 = (BYTE ****)0x0;
            uStack_88 = 0;
            local_80 = 0;
            local_78 = 0;
            uVar11 = FUN_1400b0ed0((undefined1 (*) [32])local_60);
            FUN_140001c50(&local_90,local_60,uVar11);
            RegDeleteValueW(local_b8,L"OriginalNetworkAddress");
            RegDeleteValueW(local_b8,L"InstallTimeStamp");
            RegDeleteValueW(local_b8,L"NetworkInterfaceInstallTimestamp");
            lpData = (BYTE ****)&local_90;
            if (7 < local_78) {
              lpData = local_90;
            }
            uVar12 = 1;
            LVar4 = RegSetValueExW(local_b8,L"NetworkAddress",0,1,(BYTE *)lpData,
                                   (int)local_80 * 2 + 2);
            iVar13 = iVar13 + (uint)(LVar4 == 0);
            if (7 < local_78) {
              if ((0xfff < local_78 * 2 + 2) &&
                 ((BYTE *)0x1f < (BYTE *)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                pcVar2 = (code *)swi(0x29);
                (*pcVar2)(5);
                pcVar2 = (code *)swi(3);
                uVar7 = (*pcVar2)();
                return uVar7;
              }
              FUN_1400aa6c0();
            }
            local_80 = 0;
            local_78 = 7;
            local_90 = (BYTE ****)((ulonglong)local_90 & 0xffffffffffff0000);
            if (pbVar8 != (byte *)0x0) {
              if ((0xfff < (ulonglong)((longlong)pbVar10 - (longlong)pbVar8)) &&
                 ((byte *)0x1f < pbVar8 + (-8 - *(longlong *)(pbVar8 + -8)))) goto LAB_1400299a5;
              FUN_1400aa6c0();
            }
          }
          RegCloseKey(local_b8);
        }
        uVar14 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar14;
      } while (uVar14 < 0x100);
      LVar4 = RegCloseKey(local_b0);
      if (iVar13 == 0) {
        plVar5 = FUN_140008580(param_2,(undefined8 *)
                                       L"no physical adapters found under the network class key",
                               0x36);
        uVar7 = (ulonglong)plVar5 & 0xffffffffffffff00;
      }
      else {
        uVar7 = CONCAT71((int7)(CONCAT44(extraout_var,LVar4) >> 8),1);
      }
    }
    else {
      plVar5 = FUN_140008580(param_2,(undefined8 *)L"network class key not readable",0x1e);
      uVar7 = (ulonglong)plVar5 & 0xffffffffffffff00;
    }
  }
  else {
    plVar5 = FUN_140008580(param_2,(undefined8 *)L"mac must be 6 bytes",0x13);
    uVar7 = (ulonglong)plVar5 & 0xffffffffffffff00;
  }
  return uVar7;
}


