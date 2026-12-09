// thunk_FUN_1400cb684 @ 1400cbd98  size=0x5

HANDLE thunk_FUN_1400cb684(uint param_1,undefined1 (*param_2) [16],longlong *param_3,
                          longlong *param_4)

{
  undefined4 uVar1;
  int iVar2;
  __acrt_ptd *p_Var3;
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined8 uVar7;
  char *pcVar8;
  longlong lVar10;
  longlong lVar9;
  ulonglong uVar11;
  undefined *puVar12;
  HANDLE pvVar13;
  
  if ((((param_2 == (undefined1 (*) [16])0x0) || ((*param_2)[0] == '\0')) ||
      (param_3 == (longlong *)0x0)) ||
     (((char *)*param_3 == (char *)0x0 || (*(char *)*param_3 == '\0')))) {
    p_Var3 = FUN_1400c3a40();
    *(undefined4 *)p_Var3 = 0x16;
    FUN_1400c5e84();
    return (HANDLE)0xffffffffffffffff;
  }
  pauVar4 = FUN_1400d9840(param_2,0x5c);
  pauVar5 = FUN_1400d9840(param_2,0x2f);
  pvVar13 = (HANDLE)0xffffffffffffffff;
  pauVar6 = param_2;
  if (pauVar5 == (undefined1 (*) [16])0x0) {
    if (pauVar4 == (undefined1 (*) [16])0x0) {
      pauVar4 = FUN_1400d9840(param_2,0x3a);
      if (pauVar4 == (undefined1 (*) [16])0x0) {
        lVar9 = -1;
        do {
          lVar10 = lVar9;
          lVar9 = lVar10 + 1;
        } while ((*param_2)[lVar9] != '\0');
        uVar11 = lVar10 + 4;
        pauVar6 = _calloc_base(uVar11,1);
        if (pauVar6 == (undefined1 (*) [16])0x0) {
          pauVar5 = (undefined1 (*) [16])0x0;
          goto LAB_1400cb76e;
        }
        uVar7 = FUN_1400c53e0((char *)pauVar6,uVar11,0x14010b640);
        if (((int)uVar7 != 0) ||
           (uVar7 = FUN_1400d6540((char *)pauVar6,uVar11,(longlong)param_2), (int)uVar7 != 0))
        goto LAB_1400cb8bd;
        FUN_1400c5f70((LPVOID)0x0);
        pauVar4 = (undefined1 (*) [16])(*pauVar6 + 2);
      }
    }
  }
  else if ((pauVar4 == (undefined1 (*) [16])0x0) || (pauVar4 < pauVar5)) {
    pauVar4 = pauVar5;
  }
  pauVar5 = pauVar6;
  if (param_2 == pauVar6) {
    pauVar5 = (undefined1 (*) [16])0x0;
  }
  pauVar4 = FUN_1400d9840(pauVar4,0x2e);
  if (pauVar4 == (undefined1 (*) [16])0x0) {
    lVar9 = -1;
    do {
      lVar10 = lVar9;
      lVar9 = lVar10 + 1;
    } while ((*pauVar6)[lVar9] != '\0');
    pcVar8 = _calloc_base(lVar10 + 6,1);
    if (pcVar8 == (char *)0x0) {
      pcVar8 = (char *)0x0;
    }
    else {
      uVar7 = FUN_1400c53e0(pcVar8,lVar10 + 6,(longlong)pauVar6);
      if ((int)uVar7 != 0) {
LAB_1400cb8bd:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      p_Var3 = FUN_1400c3a40();
      puVar12 = &DAT_14010b648;
      uVar1 = *(undefined4 *)p_Var3;
      do {
        uVar7 = FUN_1400c53e0(pcVar8 + lVar9,5,(longlong)puVar12);
        if ((int)uVar7 != 0) goto LAB_1400cb8bd;
        iVar2 = FUN_1400cc1cc(pcVar8,0);
        if (iVar2 == 0) {
          p_Var3 = FUN_1400c3a40();
          *(undefined4 *)p_Var3 = uVar1;
          pvVar13 = FUN_1400cb8d4(param_1,pcVar8,param_3,param_4);
          break;
        }
        puVar12 = puVar12 + 5;
      } while (puVar12 != &DAT_14010b65c);
    }
    FUN_1400c5f70(pcVar8);
  }
  else {
    iVar2 = FUN_1400cc1cc((LPCSTR)pauVar6,0);
    if (iVar2 == 0) {
      pvVar13 = FUN_1400cb8d4(param_1,(LPCSTR)pauVar6,param_3,param_4);
    }
  }
LAB_1400cb76e:
  FUN_1400c5f70(pauVar5);
  return pvVar13;
}


