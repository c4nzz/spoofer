// FUN_1400cec18 @ 1400cec18  size=0x331

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1400cec18(longlong *param_1,ushort *param_2,uint param_3,char *param_4,int param_5,
                       undefined8 param_6,int param_7,UINT param_8,int param_9)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  size_t sVar5;
  ulonglong uVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  LPCWSTR pWVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  LPCWSTR pWVar14;
  undefined1 auStackY_88 [32];
  undefined4 local_38 [2];
  ulonglong local_30;
  
  local_30 = DAT_14013bd80 ^ (ulonglong)local_38;
  iVar2 = param_5;
  if (0 < param_5) {
    sVar5 = __strncnt(param_4,(longlong)param_5);
    iVar4 = (int)sVar5;
    iVar2 = iVar4 + 1;
    if (param_5 <= iVar4) {
      iVar2 = iVar4;
    }
  }
  if (param_8 == 0) {
    param_8 = *(UINT *)(*param_1 + 0xc);
  }
  uVar6 = FUN_1400d0148(param_8,(-(uint)(param_9 != 0) & 8) + 1,param_4,iVar2,(LPWSTR)0x0,0);
  puVar12 = auStackY_88;
  uVar3 = (uint)uVar6;
  puVar13 = auStackY_88;
  if (uVar3 == 0) goto LAB_1400cef23;
  uVar6 = (longlong)(int)uVar3 * 2 + 0x10;
  uVar6 = -(ulonglong)((ulonglong)((longlong)(int)uVar3 * 2) < uVar6) & uVar6;
  if (uVar6 == 0) {
    pWVar9 = (LPCWSTR)0x0;
LAB_1400cef09:
    uVar6 = 0;
    if (pWVar9 != (LPCWSTR)0x0) goto LAB_1400cef10;
  }
  else {
    if (uVar6 < 0x401) {
      uVar8 = uVar6 + 0xf;
      if (uVar8 <= uVar6) {
        uVar8 = 0xffffffffffffff0;
      }
      lVar1 = -(uVar8 & 0xfffffffffffffff0);
      puVar12 = auStackY_88 + lVar1;
      puVar10 = auStackY_88 + lVar1;
      puVar7 = (undefined4 *)((longlong)local_38 + lVar1);
      pWVar9 = (LPCWSTR)0x0;
      if (puVar7 == (undefined4 *)0x0) goto LAB_1400cef09;
      *puVar7 = 0xcccc;
LAB_1400ced24:
      pWVar9 = (LPCWSTR)(puVar7 + 4);
      puVar12 = puVar10;
    }
    else {
      puVar7 = _malloc_base(uVar6);
      puVar12 = auStackY_88;
      puVar10 = auStackY_88;
      pWVar9 = (LPCWSTR)0x0;
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = 0xdddd;
        goto LAB_1400ced24;
      }
    }
    if (pWVar9 == (LPCWSTR)0x0) goto LAB_1400cef09;
    *(uint *)(puVar12 + 0x28) = uVar3;
    *(LPCWSTR *)(puVar12 + 0x20) = pWVar9;
    *(undefined8 *)(puVar12 + -8) = 0x1400ced4e;
    iVar2 = FUN_1400d0148(param_8,1,param_4,iVar2,*(LPWSTR *)(puVar12 + 0x20),
                          *(int *)(puVar12 + 0x28));
    if (iVar2 == 0) goto LAB_1400cef09;
    *(undefined8 *)(puVar12 + 0x40) = 0;
    *(undefined8 *)(puVar12 + 0x38) = 0;
    *(undefined8 *)(puVar12 + 0x30) = 0;
    *(undefined4 *)(puVar12 + 0x28) = 0;
    *(undefined8 *)(puVar12 + 0x20) = 0;
    *(undefined8 *)(puVar12 + -8) = 0x1400ced81;
    iVar2 = FUN_1400c66b8(param_2,param_3,pWVar9,uVar3,*(LPWSTR *)(puVar12 + 0x20),
                          *(int *)(puVar12 + 0x28),*(undefined8 *)(puVar12 + 0x30),
                          *(undefined8 *)(puVar12 + 0x38),*(undefined8 *)(puVar12 + 0x40));
    uVar6 = (ulonglong)iVar2;
    if (iVar2 == 0) goto LAB_1400cef09;
    if ((param_3 & 0x400) == 0) {
      uVar8 = uVar6 * 2 + 0x10;
      uVar8 = -(ulonglong)(uVar6 * 2 < uVar8) & uVar8;
      if (uVar8 == 0) {
        pWVar14 = (LPCWSTR)0x0;
        goto LAB_1400ceeec;
      }
      if (uVar8 < 0x401) {
        uVar6 = uVar8 + 0xf;
        if (uVar6 <= uVar8) {
          uVar6 = 0xffffffffffffff0;
        }
        *(undefined8 *)(puVar12 + -8) = 0x1400cee24;
        lVar1 = -(uVar6 & 0xfffffffffffffff0);
        puVar11 = puVar12 + lVar1;
        puVar7 = (undefined4 *)(puVar12 + lVar1 + 0x50);
        puVar12 = puVar12 + lVar1;
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = 0xcccc;
          puVar12 = puVar11;
LAB_1400cee52:
          pWVar14 = (LPCWSTR)(puVar7 + 4);
          goto LAB_1400cee56;
        }
      }
      else {
        *(undefined8 *)(puVar12 + -8) = 0x1400cee42;
        puVar7 = _malloc_base(uVar8);
        pWVar14 = (LPCWSTR)0x0;
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = 0xdddd;
          goto LAB_1400cee52;
        }
LAB_1400cee56:
        if (pWVar14 != (LPCWSTR)0x0) {
          *(undefined8 *)(puVar12 + 0x40) = 0;
          *(undefined8 *)(puVar12 + 0x38) = 0;
          *(undefined8 *)(puVar12 + 0x30) = 0;
          *(int *)(puVar12 + 0x28) = iVar2;
          *(LPCWSTR *)(puVar12 + 0x20) = pWVar14;
          *(undefined8 *)(puVar12 + -8) = 0x1400cee88;
          iVar4 = FUN_1400c66b8(param_2,param_3,pWVar9,uVar3,*(LPWSTR *)(puVar12 + 0x20),
                                *(int *)(puVar12 + 0x28),*(undefined8 *)(puVar12 + 0x30),
                                *(undefined8 *)(puVar12 + 0x38),*(undefined8 *)(puVar12 + 0x40));
          if (iVar4 != 0) {
            *(undefined8 *)(puVar12 + 0x38) = 0;
            *(undefined8 *)(puVar12 + 0x30) = 0;
            if (param_7 == 0) {
              *(undefined4 *)(puVar12 + 0x28) = 0;
              *(undefined8 *)(puVar12 + 0x20) = 0;
              *(undefined8 *)(puVar12 + -8) = 0x1400ceeb6;
              uVar3 = FUN_1400d3244(param_8,0,pWVar14,iVar2,*(LPSTR *)(puVar12 + 0x20),
                                    *(int *)(puVar12 + 0x28),*(LPCSTR *)(puVar12 + 0x30),
                                    *(LPBOOL *)(puVar12 + 0x38));
              if (uVar3 == 0) goto LAB_1400ceeec;
            }
            else {
              *(int *)(puVar12 + 0x28) = param_7;
              *(undefined8 *)(puVar12 + 0x20) = param_6;
              *(undefined8 *)(puVar12 + -8) = 0x1400ceed0;
              uVar3 = FUN_1400d3244(param_8,0,pWVar14,iVar2,*(LPSTR *)(puVar12 + 0x20),
                                    *(int *)(puVar12 + 0x28),*(LPCSTR *)(puVar12 + 0x30),
                                    *(LPBOOL *)(puVar12 + 0x38));
              if (uVar3 == 0) goto LAB_1400ceef1;
            }
            uVar6 = (ulonglong)uVar3;
            if (*(int *)(pWVar14 + -8) == 0xdddd) {
              *(undefined8 *)(puVar12 + -8) = 0x1400ceee7;
              FUN_1400c5f70(pWVar14 + -8);
            }
            goto LAB_1400cef10;
          }
LAB_1400ceeec:
          if (pWVar14 != (LPCWSTR)0x0) {
LAB_1400ceef1:
            if (*(int *)(pWVar14 + -8) == 0xdddd) {
              *(undefined8 *)(puVar12 + -8) = 0x1400cef02;
              FUN_1400c5f70(pWVar14 + -8);
            }
          }
        }
      }
      uVar6 = 0;
    }
    else if (param_7 != 0) {
      if (iVar2 <= param_7) {
        *(undefined8 *)(puVar12 + 0x40) = 0;
        *(undefined8 *)(puVar12 + 0x38) = 0;
        *(undefined8 *)(puVar12 + 0x30) = 0;
        *(int *)(puVar12 + 0x28) = param_7;
        *(undefined8 *)(puVar12 + 0x20) = param_6;
        *(undefined8 *)(puVar12 + -8) = 0x1400cedd9;
        uVar3 = FUN_1400c66b8(param_2,param_3,pWVar9,uVar3,*(LPWSTR *)(puVar12 + 0x20),
                              *(int *)(puVar12 + 0x28),*(undefined8 *)(puVar12 + 0x30),
                              *(undefined8 *)(puVar12 + 0x38),*(undefined8 *)(puVar12 + 0x40));
        uVar6 = (ulonglong)uVar3;
        if (uVar3 != 0) goto LAB_1400cef10;
      }
      goto LAB_1400cef09;
    }
LAB_1400cef10:
    if (*(int *)(pWVar9 + -8) == 0xdddd) {
      *(undefined8 *)(puVar12 + -8) = 0x1400cef21;
      FUN_1400c5f70(pWVar9 + -8);
    }
  }
  uVar6 = uVar6 & 0xffffffff;
  puVar13 = puVar12;
LAB_1400cef23:
  *(undefined8 *)(puVar13 + -8) = 0x1400cef2f;
  return uVar6;
}


