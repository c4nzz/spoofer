// thunk_FUN_1400d3ad0 @ 1400d4364  size=0x5

ulonglong thunk_FUN_1400d3ad0(byte *param_1,int param_2)

{
  byte bVar1;
  BOOL BVar2;
  __acrt_ptd *p_Var3;
  byte *pbVar4;
  longlong lVar5;
  ulonglong uVar6;
  byte *pbVar7;
  longlong *plVar8;
  char *pcVar9;
  undefined8 uVar10;
  longlong *plVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  
  uVar12 = 0;
  if (param_1 == (byte *)0x0) {
    p_Var3 = FUN_1400c3a40();
    *(undefined4 *)p_Var3 = 0x16;
    return 0xffffffffffffffff;
  }
  pbVar4 = (byte *)FUN_1400acfc0((ulonglong)param_1,'=');
  if ((pbVar4 == (byte *)0x0) || (pbVar4 == param_1)) {
    p_Var3 = FUN_1400c3a40();
    *(undefined4 *)p_Var3 = 0x16;
    FUN_1400c5f70(param_1);
    return 0xffffffffffffffff;
  }
  bVar1 = pbVar4[1];
  if (DAT_14014cdf0 == DAT_14014ce08) {
    DAT_14014cdf0 = FUN_1400d418c(DAT_14014cdf0);
  }
  if (DAT_14014cdf0 == (longlong *)0x0) {
    if ((param_2 == 0) || (DAT_14014cdf8 == (LPVOID)0x0)) {
      if (bVar1 == 0) goto LAB_1400d3cda;
      DAT_14014cdf0 = _calloc_base(1,8);
      FUN_1400c5f70((LPVOID)0x0);
      if (DAT_14014cdf0 != (longlong *)0x0) {
        if (DAT_14014cdf8 == (LPVOID)0x0) {
          DAT_14014cdf8 = _calloc_base(1,8);
          FUN_1400c5f70((LPVOID)0x0);
          if (DAT_14014cdf8 == (LPVOID)0x0) goto LAB_1400d3b82;
        }
LAB_1400d3c21:
        if (DAT_14014cdf0 != (longlong *)0x0) goto LAB_1400d3c2a;
      }
    }
    else {
      lVar5 = FUN_1400c4a94();
      if (lVar5 != 0) {
        if (DAT_14014cdf0 == DAT_14014ce08) {
          DAT_14014cdf0 = FUN_1400d418c(DAT_14014cdf0);
        }
        goto LAB_1400d3c21;
      }
      p_Var3 = FUN_1400c3a40();
      *(undefined4 *)p_Var3 = 0x16;
    }
  }
  else {
LAB_1400d3c2a:
    plVar8 = DAT_14014cdf0;
    uVar13 = (longlong)pbVar4 - (longlong)param_1;
    pbVar7 = (byte *)*DAT_14014cdf0;
    plVar11 = DAT_14014cdf0;
    while (pbVar7 != (byte *)0x0) {
      uVar6 = FUN_1400d6390(param_1,pbVar7,uVar13);
      if (((int)uVar6 == 0) &&
         ((*(char *)(uVar13 + *plVar11) == '=' || (*(char *)(uVar13 + *plVar11) == '\0')))) {
        uVar13 = (longlong)plVar11 - (longlong)plVar8 >> 3;
        goto LAB_1400d3c70;
      }
      plVar11 = plVar11 + 1;
      pbVar7 = (byte *)*plVar11;
    }
    uVar13 = -((longlong)plVar11 - (longlong)plVar8 >> 3);
LAB_1400d3c70:
    if ((-1 < (longlong)uVar13) && (*plVar8 != 0)) {
      FUN_1400c5f70((LPVOID)plVar8[uVar13]);
      if (bVar1 == 0) {
        for (; plVar8[uVar13] != 0; uVar13 = uVar13 + 1) {
          plVar8[uVar13] = plVar8[uVar13 + 1];
        }
        plVar8 = _recalloc_base(plVar8,uVar13,8);
        FUN_1400c5f70((LPVOID)0x0);
        pbVar7 = param_1;
        if (plVar8 != (longlong *)0x0) {
          DAT_14014cdf0 = plVar8;
        }
      }
      else {
        plVar8[uVar13] = (longlong)param_1;
LAB_1400d3d35:
        pbVar7 = (byte *)0x0;
      }
      if (param_2 == 0) {
LAB_1400d3dd8:
        FUN_1400c5f70(pbVar7);
        return 0;
      }
      lVar5 = -1;
      do {
        lVar14 = lVar5;
        lVar5 = lVar14 + 1;
      } while (param_1[lVar14 + 1] != 0);
      pcVar9 = _calloc_base(lVar14 + 3,1);
      if (pcVar9 == (char *)0x0) {
        FUN_1400c5f70((LPVOID)0x0);
      }
      else {
        uVar10 = FUN_1400c53e0(pcVar9,lVar14 + 3,(longlong)param_1);
        if ((int)uVar10 != 0) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        pbVar4[(longlong)pcVar9 - (longlong)param_1] = 0;
        BVar2 = FUN_1400d815c(pcVar9,(LPCSTR)(-(ulonglong)(bVar1 != 0) &
                                             (ulonglong)
                                             (pbVar4 + ((longlong)pcVar9 - (longlong)param_1) + 1)))
        ;
        if (BVar2 != 0) {
          FUN_1400c5f70(pcVar9);
          goto LAB_1400d3dd8;
        }
        p_Var3 = FUN_1400c3a40();
        *(undefined4 *)p_Var3 = 0x2a;
        FUN_1400c5f70(pcVar9);
        uVar12 = 0xffffffff;
      }
      FUN_1400c5f70(pbVar7);
      return uVar12;
    }
    if (bVar1 == 0) {
LAB_1400d3cda:
      uVar12 = 0;
      goto LAB_1400d3b86;
    }
    uVar6 = -uVar13 + 2;
    if ((-uVar13 <= uVar6) && (uVar6 < 0x1fffffffffffffff)) {
      plVar8 = _recalloc_base(plVar8,uVar6,8);
      FUN_1400c5f70((LPVOID)0x0);
      if (plVar8 != (longlong *)0x0) {
        plVar8[-uVar13] = (longlong)param_1;
        plVar8[1 - uVar13] = 0;
        DAT_14014cdf0 = plVar8;
        goto LAB_1400d3d35;
      }
    }
  }
LAB_1400d3b82:
  uVar12 = 0xffffffffffffffff;
LAB_1400d3b86:
  FUN_1400c5f70(param_1);
  return uVar12 & 0xffffffff;
}


