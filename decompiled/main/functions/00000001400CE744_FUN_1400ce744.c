// FUN_1400ce744 @ 1400ce744  size=0x17b

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4
FUN_1400ce744(__crt_locale_pointers *param_1,ushort *param_2,uint param_3,ulonglong param_4,
             int param_5)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  LPWSTR pWVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  undefined1 auStack_88 [64];
  undefined4 local_48 [2];
  longlong local_40;
  longlong local_38;
  char local_28;
  ulonglong local_20;
  
  local_20 = DAT_14013bd80 ^ (ulonglong)local_48;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_40,param_1);
  uVar1 = *(uint *)(local_38 + 0xc);
  uVar3 = FUN_1400c64bc(param_2,param_3,(LPWSTR)0x0,0);
  puVar11 = auStack_88;
  if (uVar3 == 0) {
    uVar12 = 0;
    puVar11 = auStack_88;
    goto LAB_1400ce886;
  }
  uVar8 = (longlong)(int)uVar3 * 2 + 0x10;
  uVar8 = -(ulonglong)((ulonglong)((longlong)(int)uVar3 * 2) < uVar8) & uVar8;
  if (uVar8 == 0) {
    pWVar9 = (LPWSTR)0x0;
LAB_1400ce86e:
    uVar12 = 0;
    uVar5 = 0;
    if (pWVar9 == (LPWSTR)0x0) goto LAB_1400ce886;
  }
  else {
    if (uVar8 < 0x401) {
      uVar6 = uVar8 + 0xf;
      if (uVar6 <= uVar8) {
        uVar6 = 0xffffffffffffff0;
      }
      lVar2 = -(uVar6 & 0xfffffffffffffff0);
      puVar11 = auStack_88 + lVar2;
      puVar10 = auStack_88 + lVar2;
      puVar7 = (undefined4 *)((longlong)local_48 + lVar2);
      pWVar9 = (LPWSTR)0x0;
      if (puVar7 == (undefined4 *)0x0) goto LAB_1400ce86e;
      *puVar7 = 0xcccc;
LAB_1400ce815:
      pWVar9 = (LPWSTR)(puVar7 + 4);
      puVar11 = puVar10;
    }
    else {
      puVar7 = _malloc_base(uVar8);
      puVar11 = auStack_88;
      puVar10 = auStack_88;
      pWVar9 = (LPWSTR)0x0;
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = 0xdddd;
        goto LAB_1400ce815;
      }
    }
    if (pWVar9 == (LPWSTR)0x0) goto LAB_1400ce86e;
    *(undefined8 *)(puVar11 + -8) = 0x1400ce82e;
    iVar4 = FUN_1400c64bc(param_2,param_3,pWVar9,uVar3);
    if (iVar4 == 0) goto LAB_1400ce86e;
    *(undefined8 *)(puVar11 + 0x38) = 0;
    *(undefined8 *)(puVar11 + 0x30) = 0;
    *(int *)(puVar11 + 0x28) = param_5;
    *(ulonglong *)(puVar11 + 0x20) = -(ulonglong)(param_5 != 0) & param_4;
    *(undefined8 *)(puVar11 + -8) = 0x1400ce868;
    uVar5 = FUN_1400d3244(uVar1,0,pWVar9,-1,*(LPSTR *)(puVar11 + 0x20),*(int *)(puVar11 + 0x28),
                          *(LPCSTR *)(puVar11 + 0x30),*(LPBOOL *)(puVar11 + 0x38));
  }
  uVar12 = uVar5;
  if (*(int *)(pWVar9 + -8) == 0xdddd) {
    *(undefined8 *)(puVar11 + -8) = 0x1400ce886;
    FUN_1400c5f70(pWVar9 + -8);
  }
LAB_1400ce886:
  if (local_28 != '\0') {
    *(uint *)(local_40 + 0x3a8) = *(uint *)(local_40 + 0x3a8) & 0xfffffffd;
  }
  *(undefined8 *)(puVar11 + -8) = 0x1400ce8a5;
  return uVar12;
}


