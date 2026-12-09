// FUN_1400d65cc @ 1400d65cc  size=0x2ef

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_1400d65cc(longlong *param_1,undefined8 *param_2)

{
  bool bVar1;
  int iVar2;
  __acrt_ptd *p_Var3;
  longlong lVar4;
  LPSTR pCVar5;
  byte *pbVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  longlong *plVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  char *pcVar14;
  ulonglong uVar15;
  longlong lVar16;
  longlong lVar17;
  undefined1 auStackY_a8 [32];
  LPVOID local_70;
  char *local_68;
  undefined8 *local_60;
  byte local_58 [16];
  ulonglong local_48;
  
  local_48 = DAT_14013bd80 ^ (ulonglong)auStackY_a8;
  *param_2 = 0;
  if (param_1 == (longlong *)0x0) {
LAB_1400d687e:
    uVar9 = 0;
  }
  else {
    local_58[0] = 0x53;
    local_58[1] = 0x79;
    local_58[2] = 0x73;
    local_58[3] = 0x74;
    local_58[4] = 0x65;
    local_58[5] = 0x6d;
    local_58[6] = 0x52;
    local_58[7] = 0x6f;
    local_58[8] = 0x6f;
    local_58[9] = 0x74;
    local_58[10] = 0;
    local_70 = (LPVOID)0x0;
    local_60 = param_2;
    iVar2 = FUN_1400cb61c(&local_70,(ulonglong *)0x0,local_58);
    if (iVar2 == 0) {
      if (local_70 == (LPVOID)0x0) {
        lVar17 = 0xb;
      }
      else {
        lVar16 = -1;
        do {
          lVar17 = lVar16;
          lVar16 = lVar17 + 1;
        } while (*(char *)((longlong)local_70 + lVar16) != '\0');
        lVar17 = lVar17 + 0xd;
      }
      lVar11 = 2;
      lVar16 = *param_1;
      plVar10 = param_1;
      while (lVar16 != 0) {
        lVar16 = *plVar10;
        lVar4 = -1;
        plVar10 = plVar10 + 1;
        do {
          lVar4 = lVar4 + 1;
        } while (*(char *)(lVar16 + lVar4) != '\0');
        lVar11 = lVar11 + 1 + lVar4;
        lVar16 = *plVar10;
      }
      pCVar5 = FUN_1400d3924();
      pcVar7 = pCVar5;
      if (pCVar5 == (LPSTR)0x0) {
        FUN_1400c5f70((LPVOID)0x0);
        uVar9 = 0x16;
      }
      else {
        for (; *pcVar7 != '='; pcVar7 = pcVar7 + lVar4 + 2) {
          lVar16 = -1;
          do {
            lVar4 = lVar16;
            lVar16 = lVar4 + 1;
          } while (pcVar7[lVar16] != '\0');
        }
        pcVar14 = pcVar7;
        do {
          if (((pcVar14[1] == '\0') || (pcVar14[2] != ':')) || (pcVar14[3] != '=')) break;
          lVar16 = -1;
          do {
            lVar4 = lVar16;
            lVar16 = lVar4 + 1;
          } while (pcVar14[lVar4 + 5] != '\0');
          pcVar14 = pcVar14 + lVar4 + 6;
        } while (*pcVar14 == '=');
        uVar15 = (longlong)pcVar14 - (longlong)pcVar7;
        pbVar6 = (byte *)*param_1;
        plVar10 = param_1;
        local_68 = pcVar7;
        while (pbVar6 != (byte *)0x0) {
          uVar13 = 0xffffffffffffffff;
          do {
            uVar12 = uVar13 + 1;
            lVar16 = uVar13 + 1;
            uVar13 = uVar12;
          } while (local_58[lVar16] != 0);
          uVar13 = FUN_1400b1410(pbVar6,local_58,uVar12);
          if ((int)uVar13 == 0) {
            bVar1 = true;
            goto LAB_1400d6742;
          }
          plVar10 = plVar10 + 1;
          pbVar6 = (byte *)*plVar10;
        }
        bVar1 = false;
LAB_1400d6742:
        uVar13 = lVar11 + uVar15 + lVar17;
        if (bVar1) {
          uVar13 = lVar11 + uVar15;
        }
        pcVar7 = _calloc_base(uVar13,1);
        if (pcVar7 != (char *)0x0) {
          pcVar14 = pcVar7;
          if (uVar15 != 0) {
            FUN_1400d9b40((undefined8 *)pcVar7,(undefined8 *)local_68,uVar15);
            uVar13 = uVar13 - uVar15;
            pcVar14 = pcVar7 + uVar15;
          }
          for (; *param_1 != 0; param_1 = param_1 + 1) {
            uVar8 = FUN_1400c53e0(pcVar14,uVar13,*param_1);
            if ((int)uVar8 != 0) goto LAB_1400d68a7;
            lVar16 = -1;
            do {
              lVar11 = lVar16;
              lVar16 = lVar11 + 1;
            } while (*(char *)(*param_1 + lVar16) != '\0');
            lVar11 = lVar11 + 2;
            pcVar14 = pcVar14 + lVar11;
            uVar13 = uVar13 - lVar11;
          }
          if (!bVar1) {
            uVar8 = FUN_1400c53e0(pcVar14,lVar17,(longlong)local_58);
            if ((((int)uVar8 != 0) ||
                (uVar8 = FUN_1400d6540(pcVar14,lVar17,0x140111dd4), (int)uVar8 != 0)) ||
               ((local_70 != (LPVOID)0x0 &&
                (uVar8 = FUN_1400d6540(pcVar14,lVar17,(longlong)local_70), (int)uVar8 != 0))))
            goto LAB_1400d68a7;
            pcVar14 = pcVar14 + lVar17;
          }
          if (pcVar14 == pcVar7) {
            *pcVar14 = '\0';
            pcVar14 = pcVar14 + 1;
          }
          *pcVar14 = '\0';
          *local_60 = pcVar7;
          FUN_1400c5f70((LPVOID)0x0);
          FUN_1400c5f70(pCVar5);
          FUN_1400c5f70(local_70);
          goto LAB_1400d687e;
        }
        FUN_1400c39d0(0xe);
        p_Var3 = FUN_1400c3a40();
        *(undefined4 *)p_Var3 = 0xc;
        FUN_1400c5f70((LPVOID)0x0);
        FUN_1400c5f70(pCVar5);
        uVar9 = 0xc;
      }
    }
    else {
      if (iVar2 == 0x16) {
LAB_1400d68a7:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      p_Var3 = FUN_1400c3a40();
      uVar9 = *(undefined4 *)p_Var3;
    }
    FUN_1400c5f70(local_70);
  }
  return uVar9;
}


