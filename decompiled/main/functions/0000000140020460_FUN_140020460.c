// FUN_140020460 @ 140020460  size=0xc18

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_140020460(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,
                       longlong *param_4,longlong *param_5,undefined1 *param_6)

{
  code *pcVar1;
  DWORD DVar2;
  int iVar3;
  LPCSTR pCVar4;
  longlong lVar5;
  ulonglong *puVar6;
  longlong lVar7;
  char *pcVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  undefined1 uVar13;
  uint uVar14;
  undefined8 *****pppppuVar15;
  longlong lVar16;
  uint uVar17;
  ulonglong *puVar18;
  char *pcVar19;
  ulonglong *puVar20;
  bool bVar21;
  undefined1 auStackY_178 [32];
  byte local_138;
  uint local_134;
  longlong *local_130;
  uint local_128;
  uint local_124;
  undefined4 local_120;
  longlong local_118;
  ulonglong local_110;
  ulonglong uStack_108;
  ulonglong local_100;
  ulonglong uStack_f8;
  ulonglong local_f0 [3];
  ulonglong local_d8;
  ulonglong local_d0;
  ulonglong uStack_c8;
  ulonglong local_c0;
  ulonglong uStack_b8;
  ulonglong local_b0;
  ulonglong uStack_a8;
  ulonglong local_a0;
  ulonglong uStack_98;
  undefined8 *****local_90 [3];
  ulonglong local_78;
  char local_5e;
  undefined2 local_5d;
  char local_5b [3];
  ulonglong local_58;
  
  local_58 = DAT_14013bd80 ^ (ulonglong)auStackY_178;
  local_130 = param_5;
  *param_6 = 0;
  pCVar4 = (LPCSTR)FUN_140024e20(0x1400e3ac0,&local_b0);
  FUN_1400255b0(local_90,pCVar4);
  if (uStack_98 < 0x10) {
LAB_140020513:
    local_a0 = 0;
    uStack_98 = 0xf;
    local_b0 = local_b0 & 0xffffffffffffff00;
    pppppuVar15 = local_90;
    if (7 < local_78) {
      pppppuVar15 = local_90[0];
    }
    lVar5 = WinHttpOpen(pppppuVar15,4,0);
    if (lVar5 == 0) {
      pppppuVar15 = local_90;
      if (7 < local_78) {
        pppppuVar15 = local_90[0];
      }
      lVar5 = WinHttpOpen(pppppuVar15,0,0);
      if (lVar5 != 0) goto LAB_14002072f;
      DVar2 = GetLastError();
      puVar6 = FUN_140025160(local_f0,DVar2);
      uVar12 = puVar6[2];
      if (puVar6[3] - uVar12 < 0x14) {
        puVar6 = FUN_1400028c0(puVar6,0x14,(ulonglong)local_138,0,
                               (undefined8 *)"WinHttpOpen failed: ",0x14);
      }
      else {
        puVar6[2] = uVar12 + 0x14;
        if (puVar6[3] < 0x10) {
          puVar18 = puVar6;
        }
        else {
          puVar18 = (ulonglong *)*puVar6;
        }
        if (((ulonglong *)0x1400e3afb < puVar18) ||
           ((char *)(uVar12 + (longlong)puVar18) < "WinHttpOpen failed: ")) {
          puVar20 = (ulonglong *)0x14;
        }
        else if ("WinHttpOpen failed: " < puVar18) {
          puVar20 = puVar18 + -0x2801c75d;
        }
        else {
          puVar20 = (ulonglong *)0x0;
        }
        FUN_1400d9b40((undefined8 *)((longlong)puVar18 + 0x14),puVar18,uVar12 + 1);
        FUN_1400d9b40(puVar18,(undefined8 *)"WinHttpOpen failed: ",(ulonglong)puVar20);
        FUN_1400d9b40((undefined8 *)((longlong)puVar18 + (longlong)puVar20),
                      (undefined8 *)((longlong)puVar20 + 0x1400e3afc),0x14 - (longlong)puVar20);
      }
      local_d0 = *puVar6;
      uStack_c8 = puVar6[1];
      local_c0 = puVar6[2];
      uStack_b8 = puVar6[3];
      *(char *)puVar6 = '\0';
      puVar6[2] = 0;
      puVar6[3] = 0xf;
      FUN_14000a480(local_130,(longlong *)&local_d0);
      if (uStack_b8 < 0x10) {
LAB_1400206d3:
        if (0xf < local_d8) {
          if (local_d8 + 1 < 0x1000) {
            FUN_1400aa6c0();
            bVar21 = false;
          }
          else {
            if (0x1f < (local_f0[0] - *(longlong *)(local_f0[0] - 8)) - 8) goto LAB_140021031;
            FUN_1400aa6c0();
            bVar21 = false;
          }
          goto LAB_140020fbd;
        }
LAB_1400209c2:
        bVar21 = false;
        goto LAB_140020fbd;
      }
      if ((uStack_b8 + 1 < 0x1000) || ((local_d0 - *(longlong *)(local_d0 - 8)) - 8 < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_1400206d3;
      }
      goto LAB_140021038;
    }
LAB_14002072f:
    WinHttpSetTimeouts(lVar5,10000,10000,15000);
    if (7 < (ulonglong)param_1[3]) {
      param_1 = (undefined8 *)*param_1;
    }
    lVar7 = WinHttpConnect(lVar5,param_1,0x1bb,0);
    local_118 = lVar7;
    if (lVar7 == 0) {
      DVar2 = GetLastError();
      if ((DVar2 - 0x2ee2 < 0x1d) && ((0x18000021U >> (DVar2 - 0x2ee2 & 0x1f) & 1) != 0)) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      *param_6 = uVar13;
      pcVar8 = (char *)FUN_140025160(local_f0,DVar2);
      plVar9 = FUN_1400013c0(&local_110,"WinHttpConnect failed: ",pcVar8);
      FUN_14000a480(local_130,plVar9);
      if (uStack_f8 < 0x10) {
LAB_140020817:
        local_100 = 0;
        uStack_f8 = 0xf;
        local_110 = local_110 & 0xffffffffffffff00;
        if (local_d8 < 0x10) goto LAB_1400209b9;
        if (local_d8 + 1 < 0x1000) {
          FUN_1400aa6c0();
          WinHttpCloseHandle(lVar5);
          bVar21 = false;
        }
        else {
          if (0x1f < (local_f0[0] - *(longlong *)(local_f0[0] - 8)) - 8) goto LAB_140021031;
          FUN_1400aa6c0();
          WinHttpCloseHandle(lVar5);
          bVar21 = false;
        }
LAB_140020fbd:
        if (local_78 < 8) {
LAB_140021007:
          return (ulonglong)bVar21;
        }
        if ((local_78 * 2 + 2 < 0x1000) ||
           ((ulonglong)((longlong)local_90[0] + (-8 - (longlong)local_90[0][-1])) < 0x20)) {
          FUN_1400aa6c0();
          goto LAB_140021007;
        }
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        goto LAB_140021031;
      }
      if ((uStack_f8 + 1 < 0x1000) || ((local_110 - *(longlong *)(local_110 - 8)) - 8 < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_140020817;
      }
      goto LAB_14002103f;
    }
    if (7 < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    lVar10 = WinHttpOpenRequest(lVar7,&DAT_1400e3b18,param_2,0);
    if (lVar10 == 0) {
      DVar2 = GetLastError();
      pcVar8 = (char *)FUN_140025160(local_f0,DVar2);
      plVar9 = FUN_1400013c0(&local_110,"WinHttpOpenRequest failed: ",pcVar8);
      FUN_14000a480(local_130,plVar9);
      if (uStack_f8 < 0x10) {
LAB_140020956:
        local_100 = 0;
        uStack_f8 = 0xf;
        local_110 = local_110 & 0xffffffffffffff00;
        if (0xf < local_d8) {
          if ((0xfff < local_d8 + 1) && (0x1f < (local_f0[0] - *(longlong *)(local_f0[0] - 8)) - 8))
          goto LAB_140021031;
          FUN_1400aa6c0();
        }
        WinHttpCloseHandle(lVar7);
LAB_1400209b9:
        WinHttpCloseHandle(lVar5);
        goto LAB_1400209c2;
      }
      if ((uStack_f8 + 1 < 0x1000) || ((local_110 - *(longlong *)(local_110 - 8)) - 8 < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_140020956;
      }
      goto LAB_140021046;
    }
    iVar3 = WinHttpSendRequest(lVar10,0,0,0);
    if ((iVar3 != 0) && (iVar3 = WinHttpReceiveResponse(lVar10,0), iVar3 != 0)) {
      local_128 = 0;
      local_120 = 4;
      WinHttpQueryHeaders(lVar10,0x20000013,0,&local_128);
      if (local_128 == 200) {
        if (*param_4 != param_4[1]) {
          param_4[1] = *param_4;
        }
        local_134 = 0;
        iVar3 = WinHttpQueryDataAvailable(lVar10,&local_134);
        if (iVar3 != 0) {
          do {
            if (local_134 == 0) break;
            uVar12 = param_4[1] - *param_4;
            FUN_140009540(param_4,uVar12 + local_134);
            local_124 = 0;
            iVar3 = WinHttpReadData(lVar10,*param_4 + uVar12,local_134,&local_124);
            if (iVar3 == 0) {
              FUN_140009540(param_4,uVar12);
              break;
            }
            FUN_140009540(param_4,local_124 + uVar12);
            iVar3 = WinHttpQueryDataAvailable(lVar10,&local_134);
          } while (iVar3 != 0);
          lVar7 = local_118;
        }
        bVar21 = *param_4 != param_4[1];
        if (!bVar21) {
          puVar6 = FUN_1400014f0(local_f0,"empty PDB response for ",param_3);
          FUN_14000a480(local_130,(longlong *)puVar6);
          if (local_d8 < 0x10) goto LAB_140020fa1;
          if (0xfff < local_d8 + 1) {
            lVar16 = local_f0[0] - *(longlong *)(local_f0[0] - 8);
            goto joined_r0x000140020b48;
          }
LAB_140020f96:
          FUN_1400aa6c0();
        }
LAB_140020fa1:
        WinHttpCloseHandle(lVar10);
        WinHttpCloseHandle(lVar7);
        WinHttpCloseHandle(lVar5);
        goto LAB_140020fbd;
      }
      *param_6 = local_128 - 500 < 100;
      if (local_128 < 10) {
        local_5d._1_1_ = (char)local_128 + '0';
        pcVar8 = (char *)((longlong)&local_5d + 1);
      }
      else {
        pcVar8 = local_5b;
        uVar14 = local_128;
        do {
          pcVar19 = pcVar8;
          uVar12 = (ulonglong)uVar14;
          uVar17 = (uint)(uVar12 / 100);
          pcVar8 = pcVar19 + -2;
          *(undefined2 *)pcVar8 =
               *(undefined2 *)
                (
                "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
                + (ulonglong)(uVar14 + uVar17 * -100) * 2);
          uVar14 = uVar17;
        } while (9 < uVar17);
        if (uVar17 != 0) {
          pcVar8 = pcVar19 + -3;
          *pcVar8 = (char)(uVar12 / 100) + '0';
        }
      }
      FUN_140001210(local_f0,(undefined8 *)pcVar8,(undefined8 *)local_5b);
      plVar9 = FUN_1400013c0(&local_d0,"HTTP ",(char *)local_f0);
      puVar6 = (ulonglong *)FUN_140001720(plVar9,(undefined8 *)" downloading ",0xd);
      local_110 = *puVar6;
      uStack_108 = puVar6[1];
      local_100 = puVar6[2];
      uStack_f8 = puVar6[3];
      *(undefined1 *)puVar6 = 0;
      puVar6[2] = 0;
      puVar6[3] = 0xf;
      if ((ulonglong)param_3[3] < 0x10) {
        puVar11 = param_3;
      }
      else {
        puVar11 = (undefined8 *)*param_3;
      }
      puVar6 = (ulonglong *)FUN_140001720((longlong *)&local_110,puVar11,param_3[2]);
      local_b0 = *puVar6;
      uStack_a8 = puVar6[1];
      local_a0 = puVar6[2];
      uStack_98 = puVar6[3];
      *(undefined1 *)puVar6 = 0;
      puVar6[2] = 0;
      puVar6[3] = 0xf;
      FUN_14000a480(local_130,(longlong *)&local_b0);
      if (0xf < uStack_98) {
        if ((uStack_98 + 1 < 0x1000) || ((local_b0 - *(longlong *)(local_b0 - 8)) - 8 < 0x20)) {
          FUN_1400aa6c0();
          goto LAB_140020ccb;
        }
        goto LAB_14002104d;
      }
LAB_140020ccb:
      if (0xf < uStack_f8) {
        if ((uStack_f8 + 1 < 0x1000) || ((local_110 - *(longlong *)(local_110 - 8)) - 8 < 0x20)) {
          FUN_1400aa6c0();
          goto LAB_140020d13;
        }
        goto LAB_140021054;
      }
LAB_140020d13:
      local_100 = 0;
      uStack_f8 = 0xf;
      local_110 = local_110 & 0xffffffffffffff00;
      if (uStack_b8 < 0x10) {
LAB_140020d6c:
        local_c0 = 0;
        uStack_b8 = 0xf;
        local_d0 = local_d0 & 0xffffffffffffff00;
        if (0xf < local_d8) {
          if (0xfff < local_d8 + 1) {
            if (0x1f < (local_f0[0] - *(longlong *)(local_f0[0] - 8)) - 8) goto LAB_140021031;
            FUN_1400aa6c0();
            bVar21 = false;
            goto LAB_140020fa1;
          }
          FUN_1400aa6c0();
        }
        bVar21 = false;
        goto LAB_140020fa1;
      }
      if ((uStack_b8 + 1 < 0x1000) || ((local_d0 - *(longlong *)(local_d0 - 8)) - 8 < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_140020d6c;
      }
      goto LAB_14002105b;
    }
    DVar2 = GetLastError();
    if ((DVar2 - 0x2ee2 < 0x1d) && ((0x18000021U >> (DVar2 - 0x2ee2 & 0x1f) & 1) != 0)) {
      uVar13 = 1;
    }
    else {
      uVar13 = 0;
    }
    *param_6 = uVar13;
    puVar11 = FUN_140025160(&local_110,DVar2);
    puVar6 = FUN_1400014f0(&local_d0,"WinHttpSendRequest failed for ",param_3);
    puVar6 = (ulonglong *)FUN_140001720((longlong *)puVar6,(undefined8 *)&DAT_1400e36c8,2);
    local_b0 = *puVar6;
    uStack_a8 = puVar6[1];
    local_a0 = puVar6[2];
    uStack_98 = puVar6[3];
    *(undefined1 *)puVar6 = 0;
    puVar6[2] = 0;
    puVar6[3] = 0xf;
    FUN_140002cd0(local_f0,(ulonglong)local_138,&local_b0,puVar11);
    FUN_14000a480(local_130,(longlong *)local_f0);
    if (0xf < local_d8) {
      if ((local_d8 + 1 < 0x1000) || ((local_f0[0] - *(longlong *)(local_f0[0] - 8)) - 8 < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_140020ebc;
      }
      goto LAB_140021062;
    }
LAB_140020ebc:
    if (uStack_98 < 0x10) {
LAB_140020f04:
      if (0xf < uStack_b8) {
        if ((0xfff < uStack_b8 + 1) && (0x1f < (local_d0 - *(longlong *)(local_d0 - 8)) - 8))
        goto LAB_140021070;
        FUN_1400aa6c0();
      }
      bVar21 = false;
      local_c0 = 0;
      uStack_b8 = 0xf;
      local_d0 = local_d0 & 0xffffffffffffff00;
      if (0xf < uStack_f8) {
        if (0xfff < uStack_f8 + 1) {
          lVar16 = local_110 - *(longlong *)(local_110 - 8);
joined_r0x000140020b48:
          if (0x1f < lVar16 - 8U) goto LAB_140021031;
        }
        goto LAB_140020f96;
      }
      goto LAB_140020fa1;
    }
    if ((uStack_98 + 1 < 0x1000) || ((local_b0 - *(longlong *)(local_b0 - 8)) - 8 < 0x20)) {
      FUN_1400aa6c0();
      goto LAB_140020f04;
    }
  }
  else {
    if ((uStack_98 + 1 < 0x1000) || ((local_b0 - *(longlong *)(local_b0 - 8)) - 8 < 0x20)) {
      FUN_1400aa6c0();
      goto LAB_140020513;
    }
LAB_140021031:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
LAB_140021038:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
LAB_14002103f:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
LAB_140021046:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
LAB_14002104d:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
LAB_140021054:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
LAB_14002105b:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
LAB_140021062:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
  }
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(5);
LAB_140021070:
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(5);
  pcVar1 = (code *)swi(3);
  uVar12 = (*pcVar1)();
  return uVar12;
}


