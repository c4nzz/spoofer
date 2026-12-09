// FUN_1400d4274 @ 1400d4274  size=0xed

LPVOID FUN_1400d4274(longlong *param_1)

{
  short *psVar1;
  longlong *plVar2;
  longlong lVar3;
  LPVOID pvVar4;
  longlong lVar5;
  LPVOID pvVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  
  if (param_1 == (longlong *)0x0) {
    pvVar4 = (LPVOID)0x0;
  }
  else {
    lVar8 = 0;
    lVar5 = *param_1;
    plVar2 = param_1;
    while (lVar5 != 0) {
      lVar8 = lVar8 + 1;
      plVar2 = plVar2 + 1;
      lVar5 = *plVar2;
    }
    pvVar4 = _calloc_base(lVar8 + 1,8);
    if (pvVar4 == (LPVOID)0x0) {
LAB_1400d435d:
                    /* WARNING: Subroutine does not return */
      FUN_1400c11b8();
    }
    lVar5 = *param_1;
    if (lVar5 != 0) {
      lVar8 = (longlong)pvVar4 - (longlong)param_1;
      do {
        lVar3 = -1;
        do {
          lVar9 = lVar3;
          lVar3 = lVar9 + 1;
        } while (*(short *)(lVar5 + (lVar9 + 1) * 2) != 0);
        pvVar6 = _calloc_base(lVar9 + 2,2);
        *(LPVOID *)(lVar8 + (longlong)param_1) = pvVar6;
        FUN_1400c5f70((LPVOID)0x0);
        psVar1 = *(short **)(lVar8 + (longlong)param_1);
        if (psVar1 == (short *)0x0) goto LAB_1400d435d;
        uVar7 = FUN_1400b9980(psVar1,lVar9 + 2,*param_1);
        if ((int)uVar7 != 0) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        param_1 = param_1 + 1;
        lVar5 = *param_1;
      } while (lVar5 != 0);
    }
    FUN_1400c5f70((LPVOID)0x0);
  }
  return pvVar4;
}


