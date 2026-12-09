// FUN_14000f7f0 @ 14000f7f0  size=0x2d5

void FUN_14000f7f0(HKEY param_1,LPCWSTR param_2,LPCWSTR param_3,ulonglong param_4)

{
  undefined1 *puVar1;
  code *pcVar2;
  LSTATUS LVar3;
  NTSTATUS NVar4;
  uint uVar5;
  longlong lVar6;
  LPCWSTR lpValueName;
  undefined1 (*pauVar7) [32];
  undefined1 *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  DWORD local_res10 [2];
  undefined1 auStackY_88 [8];
  undefined1 auStackY_80 [24];
  DWORD local_58 [2];
  HKEY local_50;
  undefined1 (*local_48) [32];
  undefined1 *puStack_40;
  undefined1 *local_38;
  
  local_50 = (HKEY)0x0;
  if (7 < *(ulonglong *)(param_2 + 0xc)) {
    param_2 = *(LPCWSTR *)param_2;
  }
  LVar3 = RegOpenKeyExW(param_1,param_2,0,0x103,&local_50);
  if (LVar3 != 0) {
    return;
  }
  local_58[0] = 0;
  local_res10[0] = 0;
  lpValueName = param_3;
  if (7 < *(ulonglong *)(param_3 + 0xc)) {
    lpValueName = *(LPCWSTR *)param_3;
  }
  LVar3 = RegQueryValueExW(local_50,lpValueName,(LPDWORD)0x0,local_58,(LPBYTE)0x0,local_res10);
  puVar8 = auStackY_88;
  if (((LVar3 == 0) && (uVar10 = (ulonglong)local_res10[0], local_res10[0] != 0)) &&
     (local_res10[0] < 0x1001)) {
    uVar9 = (ulonglong)local_res10[0];
    local_48 = (undefined1 (*) [32])0x0;
    puStack_40 = (undefined1 *)0x0;
    local_38 = (undefined1 *)0x0;
    if (local_res10[0] != 0) {
      if (uVar10 < 0x1000) {
        pauVar7 = (undefined1 (*) [32])FUN_1400aa670(uVar9);
LAB_14000f8e6:
        local_48 = pauVar7;
        local_38 = *pauVar7 + uVar9;
        FUN_1400da1f0(pauVar7,0,uVar9);
        puStack_40 = *pauVar7 + uVar9;
        goto LAB_14000f90c;
      }
      if (uVar10 + 0x27 <= uVar10) {
LAB_14000fac1:
        local_38 = (undefined1 *)0x0;
        puStack_40 = (undefined1 *)0x0;
        local_48 = (undefined1 (*) [32])0x0;
                    /* WARNING: Subroutine does not return */
        FUN_1400070a0();
      }
      lVar6 = FUN_1400aa670(uVar10 + 0x27);
      if (lVar6 != 0) {
        pauVar7 = (undefined1 (*) [32])(lVar6 + 0x27U & 0xffffffffffffffe0);
        *(longlong *)(pauVar7[-1] + 0x18) = lVar6;
        goto LAB_14000f8e6;
      }
LAB_14000fab4:
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar8 = auStackY_80;
LAB_14000fabb:
                    /* WARNING: Subroutine does not return */
      *(undefined **)(puVar8 + -8) = &UNK_14000fac0;
      FUN_140007220();
    }
    pauVar7 = (undefined1 (*) [32])0x0;
LAB_14000f90c:
    puVar1 = puStack_40;
    FUN_14000e800((PUCHAR)pauVar7,(longlong)puStack_40 - (longlong)pauVar7);
    if (7 < *(ulonglong *)(param_3 + 0xc)) {
      param_3 = *(LPCWSTR *)param_3;
    }
    RegSetValueExW(local_50,param_3,0,local_58[0],(BYTE *)pauVar7,local_res10[0]);
    if (pauVar7 == (undefined1 (*) [32])0x0) goto LAB_14000fa91;
    if (0xfff < (ulonglong)((longlong)puVar1 - (longlong)pauVar7)) {
      uVar10 = (longlong)pauVar7 + (-8 - *(longlong *)(pauVar7[-1] + 0x18));
      goto joined_r0x00014000fa7e;
    }
  }
  else {
    if (param_4 == 0) goto LAB_14000fa91;
    local_48 = (undefined1 (*) [32])0x0;
    puStack_40 = (undefined1 *)0x0;
    local_38 = (undefined1 *)0x0;
    if (0x7fffffffffffffff < param_4) goto LAB_14000fabb;
    if (param_4 < 0x1000) {
      pauVar7 = (undefined1 (*) [32])FUN_1400aa670(param_4);
    }
    else {
      if (param_4 + 0x27 <= param_4) goto LAB_14000fac1;
      lVar6 = FUN_1400aa670(param_4 + 0x27);
      if (lVar6 == 0) goto LAB_14000fab4;
      pauVar7 = (undefined1 (*) [32])(lVar6 + 0x27U & 0xffffffffffffffe0);
      *(longlong *)(pauVar7[-1] + 0x18) = lVar6;
    }
    puVar1 = *pauVar7 + param_4;
    local_48 = pauVar7;
    local_38 = puVar1;
    FUN_1400da1f0(pauVar7,0,param_4);
    puStack_40 = puVar1;
    if ((pauVar7 != (undefined1 (*) [32])0x0) &&
       (NVar4 = BCryptGenRandom((BCRYPT_ALG_HANDLE)0x0,(PUCHAR)pauVar7,(ULONG)param_4,2), NVar4 != 0
       )) {
      uVar10 = 0;
      do {
        uVar5 = std::_Random_device();
        (*pauVar7)[uVar10] = (char)uVar5;
        uVar10 = uVar10 + 1;
      } while (uVar10 < param_4);
    }
    if (7 < *(ulonglong *)(param_3 + 0xc)) {
      param_3 = *(LPCWSTR *)param_3;
    }
    RegSetValueExW(local_50,param_3,0,3,(BYTE *)pauVar7,(ULONG)param_4);
    if (pauVar7 == (undefined1 (*) [32])0x0) goto LAB_14000fa91;
    if (0xfff < (ulonglong)((longlong)puVar1 - (longlong)pauVar7)) {
      uVar10 = (longlong)pauVar7 + (-8 - *(longlong *)(pauVar7[-1] + 0x18));
joined_r0x00014000fa7e:
      if (0x1f < uVar10) goto LAB_14000fab4;
    }
  }
  FUN_1400aa6c0();
LAB_14000fa91:
  RegCloseKey(local_50);
  return;
}


