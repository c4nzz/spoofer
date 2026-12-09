// FUN_1400cbda0 @ 1400cbda0  size=0x361

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

HANDLE FUN_1400cbda0(uint param_1,undefined1 (*param_2) [16],longlong *param_3,longlong *param_4)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  __acrt_ptd *p_Var5;
  HANDLE pvVar6;
  __acrt_ptd *p_Var7;
  char *pcVar8;
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  undefined8 uVar11;
  longlong lVar12;
  longlong lVar13;
  undefined1 auStackY_b8 [32];
  char *local_88;
  undefined2 local_80 [2];
  uint local_7c;
  longlong *local_78;
  char *local_70;
  longlong *local_68;
  byte local_60 [8];
  ulonglong local_58;
  
  local_58 = DAT_14013bd80 ^ (ulonglong)auStackY_b8;
  local_7c = param_1;
  local_78 = param_3;
  local_68 = param_4;
  if ((((param_2 == (undefined1 (*) [16])0x0) || ((*param_2)[0] == '\0')) ||
      (param_3 == (longlong *)0x0)) ||
     (((char *)*param_3 == (char *)0x0 || (*(char *)*param_3 == '\0')))) {
    p_Var5 = FUN_1400c3a40();
    *(undefined4 *)p_Var5 = 0x16;
    FUN_1400c5e84();
    return (HANDLE)0xffffffffffffffff;
  }
  p_Var5 = FUN_1400c3a40();
  iVar1 = *(int *)p_Var5;
  *(undefined4 *)p_Var5 = 0;
  pvVar6 = thunk_FUN_1400cb684(param_1,param_2,param_3,param_4);
  if (pvVar6 != (HANDLE)0xffffffffffffffff) {
    if (*(int *)p_Var5 != 0) {
      return pvVar6;
    }
    if (iVar1 == 0) {
      return pvVar6;
    }
    *(int *)p_Var5 = iVar1;
    return pvVar6;
  }
  p_Var7 = FUN_1400c3a40();
  if (*(int *)p_Var7 != 2) {
    iVar4 = *(int *)p_Var5;
    goto LAB_1400cc087;
  }
  pcVar8 = FUN_1400acfc0((ulonglong)param_2,'\\');
  if (((pcVar8 == (char *)0x0) &&
      (pcVar8 = FUN_1400acfc0((ulonglong)param_2,'/'), pcVar8 == (char *)0x0)) &&
     ((*param_2)[1] != ':')) {
    local_60[0] = 0x50;
    local_60[1] = 0x41;
    local_60[2] = 0x54;
    local_60[3] = 0x48;
    local_60[4] = 0;
    local_88 = (char *)0x0;
    iVar4 = FUN_1400cb61c(&local_88,(ulonglong *)0x0,local_60);
    if (iVar4 == 0) {
      if (local_88 != (char *)0x0) {
        pauVar9 = _calloc_base(0x104,1);
        if (pauVar9 == (undefined1 (*) [16])0x0) {
          pauVar9 = (undefined1 (*) [16])0x0;
        }
        else {
          pcVar8 = local_88;
          while ((local_70 = FUN_1400d6cd8(pcVar8,(char *)pauVar9,0x103), local_70 != (char *)0x0 &&
                 ((*pauVar9)[0] != '\0'))) {
            lVar12 = -1;
            do {
              lVar13 = lVar12;
              lVar12 = lVar13 + 1;
            } while ((*pauVar9)[lVar12] != '\0');
            pauVar10 = FUN_1400d9840(pauVar9,0x5c);
            if (((undefined1 (*) [16])(*pauVar9 + lVar13) != pauVar10) &&
               (pauVar10 = FUN_1400d9840(pauVar9,0x2f),
               (undefined1 (*) [16])(*pauVar9 + lVar13) != pauVar10)) {
              local_80[0] = 0x5c;
              uVar11 = FUN_1400d6540((char *)pauVar9,0x104,(longlong)local_80);
              if ((int)uVar11 != 0) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
            }
            lVar12 = -1;
            do {
              lVar12 = lVar12 + 1;
            } while ((*param_2)[lVar12] != '\0');
            lVar13 = -1;
            do {
              lVar13 = lVar13 + 1;
            } while ((*pauVar9)[lVar13] != '\0');
            if (0x103 < (ulonglong)(lVar12 + lVar13)) break;
            uVar11 = FUN_1400d6540((char *)pauVar9,0x104,(longlong)param_2);
            if ((int)uVar11 != 0) goto LAB_1400cc0d9;
            p_Var7 = FUN_1400c3a40();
            *(undefined4 *)p_Var7 = 0;
            pvVar6 = thunk_FUN_1400cb684(local_7c,pauVar9,param_3,local_68);
            if (pvVar6 != (HANDLE)0xffffffffffffffff) {
              FUN_1400c5f70(pauVar9);
              FUN_1400c5f70(local_88);
              if ((*(int *)p_Var5 == 0) && (iVar1 != 0)) {
                *(int *)p_Var5 = iVar1;
              }
              return pvVar6;
            }
            p_Var7 = FUN_1400c3a40();
            if ((*(int *)p_Var7 != 2) && (p_Var7 = FUN_1400c3a1c(), *(int *)p_Var7 != 0x15)) {
              pauVar10 = (undefined1 (*) [16])FUN_1400acfc0((ulonglong)pauVar9,'/');
              if ((pauVar10 == pauVar9) &&
                 (pcVar8 = FUN_1400acfc0((ulonglong)(*pauVar9 + 1),'/'), pcVar8 == *pauVar9 + 1)) {
                bVar2 = true;
              }
              else {
                bVar2 = false;
              }
              pauVar10 = (undefined1 (*) [16])FUN_1400acfc0((ulonglong)pauVar9,'\\');
              if ((pauVar10 == pauVar9) &&
                 (pcVar8 = FUN_1400acfc0((ulonglong)(*pauVar9 + 1),'\\'), pcVar8 == *pauVar9 + 1)) {
                bVar3 = true;
              }
              else {
                bVar3 = false;
              }
              if ((!bVar2) && (!bVar3)) break;
              param_3 = local_78;
            }
            pcVar8 = local_70;
          }
        }
        FUN_1400c5f70(pauVar9);
        goto LAB_1400cc078;
      }
      pcVar8 = (char *)0x0;
    }
    else {
      if (iVar4 == 0x16) {
LAB_1400cc0d9:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
LAB_1400cc078:
      pcVar8 = local_88;
    }
    FUN_1400c5f70(pcVar8);
  }
  iVar4 = *(int *)p_Var5;
LAB_1400cc087:
  if ((iVar4 == 0) && (iVar1 != 0)) {
    *(int *)p_Var5 = iVar1;
  }
  return (HANDLE)0xffffffffffffffff;
}


