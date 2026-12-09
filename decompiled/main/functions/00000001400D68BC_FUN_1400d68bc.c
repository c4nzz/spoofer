// FUN_1400d68bc @ 1400d68bc  size=0x163

undefined4
FUN_1400d68bc(longlong *param_1,longlong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  longlong lVar2;
  char *pcVar3;
  __acrt_ptd *p_Var4;
  undefined8 uVar5;
  longlong lVar6;
  longlong *plVar7;
  ulonglong uVar8;
  undefined4 uVar9;
  char *pcVar10;
  char *pcVar11;
  ulonglong uVar12;
  LPVOID local_res8;
  
  uVar12 = 0;
  uVar9 = 0xffffffff;
  plVar7 = param_1;
  while (*plVar7 != 0) {
    lVar6 = *plVar7;
    lVar2 = -1;
    plVar7 = plVar7 + 1;
    do {
      lVar2 = lVar2 + 1;
    } while (*(char *)(lVar6 + lVar2) != '\0');
    uVar12 = uVar12 + 1 + lVar2;
  }
  uVar8 = 1;
  if (1 < uVar12) {
    uVar8 = uVar12;
  }
  pcVar3 = _calloc_base(uVar8,1);
  if (pcVar3 == (char *)0x0) {
    FUN_1400c39d0(8);
    p_Var4 = FUN_1400c3a40();
    iVar1 = 0xc;
    *(undefined4 *)p_Var4 = 0xc;
    pcVar3 = (char *)0x0;
  }
  else {
    lVar6 = *param_1;
    pcVar11 = pcVar3;
    if (lVar6 == 0) {
      iVar1 = 0;
    }
    else {
      do {
        uVar5 = FUN_1400c53e0(pcVar11,(longlong)(pcVar3 + (uVar8 - (longlong)pcVar11)),lVar6);
        if ((int)uVar5 != 0) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        lVar6 = -1;
        do {
          lVar6 = lVar6 + 1;
        } while (*(char *)(*param_1 + lVar6) != '\0');
        pcVar10 = pcVar11 + lVar6;
        param_1 = param_1 + 1;
        *pcVar10 = ' ';
        pcVar11 = pcVar10 + 1;
        lVar6 = *param_1;
      } while (lVar6 != 0);
      *pcVar10 = '\0';
      iVar1 = 0;
    }
  }
  FUN_1400c5f70((LPVOID)0x0);
  if (iVar1 == 0) {
    local_res8 = (LPVOID)0x0;
    iVar1 = FUN_1400d65cc(param_2,&local_res8);
    if (iVar1 == 0) {
      *param_3 = pcVar3;
      *param_4 = local_res8;
      FUN_1400c5f70((LPVOID)0x0);
      uVar9 = 0;
      pcVar3 = (char *)0x0;
    }
    else {
      FUN_1400c5f70(local_res8);
    }
  }
  FUN_1400c5f70(pcVar3);
  return uVar9;
}


