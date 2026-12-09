// FUN_1400c20bc @ 1400c20bc  size=0x47f

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

short * FUN_1400c20bc(ushort *param_1,short *param_2,longlong param_3,short *param_4,
                     longlong param_5,uint *param_6)

{
  short sVar1;
  short sVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  longlong lVar8;
  short *psVar9;
  short *psVar10;
  ushort *puVar11;
  uint *puVar12;
  ulonglong uVar14;
  ulonglong uVar13;
  undefined4 uVar15;
  short *psVar16;
  char cVar17;
  ulonglong uVar19;
  ulonglong uVar18;
  undefined1 auStackY_2a8 [32];
  uint *local_278;
  short *local_270;
  short *local_268;
  longlong local_260;
  longlong local_258;
  char local_250;
  longlong local_248;
  uint *local_240;
  longlong local_238;
  short *local_230;
  WCHAR local_228 [128];
  ushort local_128;
  ushort local_126;
  ushort local_124;
  short local_122;
  short local_120;
  short sStack_11e;
  ushort local_108 [88];
  ulonglong local_58;
  
  local_58 = DAT_14013bd80 ^ (ulonglong)auStackY_2a8;
  local_248 = param_5;
  local_240 = param_6;
  if (param_1 == (ushort *)0x0) {
    return (short *)0x0;
  }
  local_238 = param_3;
  local_230 = param_2;
  if ((*param_1 == 0x43) && (param_1[1] == 0)) {
    uVar7 = FUN_1400b9980(param_2,param_3,0x1401099f8);
    if ((int)uVar7 == 0) {
      *param_6 = 0;
      return param_2;
    }
    goto LAB_1400c2513;
  }
  lVar8 = FUN_1400c5940();
  local_258 = lVar8 + 0x98;
  local_260 = param_5;
  cVar17 = '\0';
  local_250 = '\0';
  local_278 = (uint *)(lVar8 + 0xb8);
  psVar10 = (short *)(lVar8 + 0xbc);
  psVar16 = (short *)(lVar8 + 0x1c2);
  local_270 = psVar10;
  local_268 = param_4;
  iVar4 = FUN_1400b9210(param_4,param_5,lVar8 + 0x2f0,0x55);
  if (iVar4 != 0) goto LAB_1400c2513;
  uVar15 = 0;
  uVar18 = 0xffffffffffffffff;
  do {
    uVar19 = uVar18;
    uVar18 = uVar19 + 1;
  } while (param_1[uVar18] != 0);
  if (uVar18 < 0x83) {
    psVar9 = psVar16;
    do {
      sVar1 = *psVar9;
      sVar2 = *(short *)((longlong)psVar9 + ((longlong)param_1 - (longlong)psVar16));
      if (sVar1 != sVar2) break;
      psVar9 = psVar9 + 1;
    } while (sVar2 != 0);
    if (sVar1 != sVar2) {
      lVar8 = (longlong)param_1 - (longlong)psVar10;
      do {
        sVar1 = *psVar10;
        sVar2 = *(short *)((longlong)psVar10 + lVar8);
        if (sVar1 != sVar2) break;
        psVar10 = psVar10 + 1;
      } while (sVar2 != 0);
      if (sVar1 != sVar2) goto LAB_1400c2238;
    }
    puVar12 = local_278;
LAB_1400c24ec:
    *local_240 = *puVar12;
    uVar7 = FUN_1400b9980(local_230,local_238,(longlong)psVar16);
    if ((int)uVar7 != 0) goto LAB_1400c2513;
  }
  else {
LAB_1400c2238:
    FUN_1400da1f0((undefined1 (*) [32])local_228,0,0x1ca);
    bVar3 = FUN_1400c6904();
    uVar7 = FUN_1400c1e2c((undefined1 (*) [32])local_228,param_1);
    puVar12 = local_278;
    if ((int)uVar7 == 0) {
      if (bVar3) {
        uVar7 = FUN_1400d18e8(local_228,local_278,local_228,uVar15);
        iVar4 = (int)uVar7;
      }
      else {
        uVar7 = FUN_1400d2348((longlong)local_228,local_278,local_228,uVar15);
        iVar4 = (int)uVar7;
      }
      if (iVar4 == 0) goto LAB_1400c22dc;
      FUN_1400c1d88(psVar16,0x83,(longlong)local_228);
      uVar13 = 0xffffffffffffffff;
      do {
        uVar14 = uVar13;
        uVar13 = uVar14 + 1;
      } while (local_108[uVar13] != 0);
      cVar17 = '\x01';
      iVar4 = FUN_1400b9210(param_4,local_248,(longlong)local_108,uVar14 + 2);
      if (iVar4 != 0) goto LAB_1400c2528;
LAB_1400c24b0:
      if ((*param_1 == 0) || (0x82 < uVar18)) {
        *local_270 = 0;
      }
      else {
        iVar4 = FUN_1400b9210(local_270,0x83,(longlong)param_1,uVar19 + 2);
        if (iVar4 != 0) {
LAB_1400c2528:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      goto LAB_1400c24ec;
    }
LAB_1400c22dc:
    iVar4 = FUN_1400c65c8(param_1);
    if (iVar4 != 0) {
      local_278 = (uint *)((ulonglong)local_278 & 0xffffffff00000000);
      iVar4 = FUN_1400c64bc(param_1,0x20001004,(LPWSTR)&local_278,2);
      if ((iVar4 == 0) || (uVar5 = (uint)local_278, (uint)local_278 == 0)) {
        uVar5 = 0xfde9;
      }
      *puVar12 = uVar5 & 0xffff;
      iVar4 = FUN_1400b9210(psVar16,0x83,(longlong)param_1,uVar19 + 2);
      if (iVar4 != 0) goto LAB_1400c2528;
      puVar11 = param_1;
      uVar13 = uVar19;
LAB_1400c24a1:
      FUN_1400c1c50(&local_268,(longlong)puVar11,uVar13 + 2);
      cVar17 = local_250;
      goto LAB_1400c24b0;
    }
    uVar13 = FUN_1400c2e38((undefined1 (*) [32])local_228,param_1);
    if (((char)uVar13 != '\0') && (iVar4 = FUN_1400c65c8(local_108), iVar4 != 0)) {
      if (local_128 == 0) {
        local_278 = (uint *)((ulonglong)local_278 & 0xffffffff00000000);
        iVar4 = FUN_1400c64bc(local_108,0x20001004,(LPWSTR)&local_278,2);
        if ((iVar4 == 0) || (uVar5 = (uint)local_278, (uint)local_278 == 0)) goto LAB_1400c245a;
      }
      else {
        uVar6 = (uint)local_128;
        uVar5 = uVar6 + 0x20;
        if (0x19 < uVar6 - 0x41) {
          uVar5 = uVar6;
        }
        if (uVar5 == 0x75) {
          uVar5 = local_126 + 0x20;
          if (0x19 < local_126 - 0x41) {
            uVar5 = (uint)local_126;
          }
          if (uVar5 == 0x74) {
            uVar5 = local_124 + 0x20;
            if (0x19 < local_124 - 0x41) {
              uVar5 = (uint)local_124;
            }
            if (((uVar5 == 0x66) && (local_122 == 0x38)) && (local_120 == 0)) goto LAB_1400c245a;
          }
        }
        if (((local_122 != 0x2d) || (local_120 != 0x38)) || (sStack_11e != 0)) goto LAB_1400c23f5;
LAB_1400c245a:
        uVar5 = 0xfde9;
      }
      *puVar12 = uVar5 & 0xffff;
      iVar4 = FUN_1400b9210(psVar16,0x83,(longlong)param_1,uVar19 + 2);
      uVar14 = 0xffffffffffffffff;
      if (iVar4 != 0) goto LAB_1400c2528;
      do {
        uVar13 = uVar14;
        uVar14 = uVar13 + 1;
      } while (local_108[uVar13 + 1] != 0);
      puVar11 = local_108;
      goto LAB_1400c24a1;
    }
LAB_1400c23f5:
    psVar16 = (short *)0x0;
  }
  if ((cVar17 != '\0') ||
     (iVar4 = FUN_1400b9210((short *)(local_258 + 600),0x55,(longlong)local_268,local_260),
     iVar4 == 0)) {
    return psVar16;
  }
LAB_1400c2513:
                    /* WARNING: Subroutine does not return */
  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
}


