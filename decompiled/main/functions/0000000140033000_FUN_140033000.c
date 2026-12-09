// FUN_140033000 @ 140033000  size=0x265

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_140033000(undefined8 *param_1)

{
  longlong lVar1;
  WCHAR *pWVar2;
  code *pcVar3;
  undefined1 (*pauVar4) [32];
  int iVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  LPCWSTR pWVar8;
  WCHAR *pWVar9;
  undefined1 auStackY_2b8 [32];
  byte local_288;
  undefined1 (*local_280) [32];
  WCHAR local_278;
  undefined2 uStack_276;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  longlong local_268;
  ulonglong uStack_260;
  longlong local_258 [4];
  WCHAR local_238 [264];
  ulonglong local_28;
  
  local_28 = DAT_14013bd80 ^ (ulonglong)auStackY_2b8;
  local_280 = (undefined1 (*) [32])0x0;
  local_258[1] = 0;
  local_258[2] = 0;
  local_258[3] = 7;
  local_258[0] = 0;
  iVar5 = SHGetKnownFolderPath(&DAT_140103250,0,0,&local_280);
  pauVar4 = local_280;
  if (-1 < iVar5) {
    uVar6 = FUN_1400b0ed0(local_280);
    FUN_140008580(local_258,(undefined8 *)pauVar4,uVar6);
    CoTaskMemFree(local_280);
  }
  if (local_258[2] == 0) {
    FUN_1400da1f0((undefined1 (*) [32])local_238,0,0x208);
    GetEnvironmentVariableW(L"ProgramData",local_238,0x104);
    uVar6 = FUN_1400b0ed0((undefined1 (*) [32])local_238);
    FUN_140008580(local_258,(undefined8 *)local_238,uVar6);
    if (local_258[2] == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 7;
      *(undefined2 *)param_1 = 0;
      goto LAB_1400331e7;
    }
  }
  FUN_140008340((ulonglong *)&local_278,local_258,(undefined1 (*) [32])L"\\FavSpoofer");
  pWVar8 = &local_278;
  if (7 < uStack_260) {
    pWVar8 = (LPCWSTR)CONCAT44(uStack_274,CONCAT22(uStack_276,local_278));
  }
  CreateDirectoryW(pWVar8,(LPSECURITY_ATTRIBUTES)0x0);
  if (uStack_260 - local_268 < 8) {
    FUN_1400026f0((undefined8 *)&local_278,8,(ulonglong)local_288,(undefined8 *)L"\\journal",8);
  }
  else {
    lVar1 = local_268 + 8;
    pWVar9 = &local_278;
    if (7 < uStack_260) {
      pWVar9 = (WCHAR *)CONCAT44(uStack_274,CONCAT22(uStack_276,local_278));
    }
    pWVar2 = pWVar9 + local_268;
    local_268 = lVar1;
    FUN_1400d9b40((undefined8 *)pWVar2,(undefined8 *)L"\\journal",0x10);
    pWVar9[lVar1] = L'\0';
  }
  pWVar8 = &local_278;
  if (7 < uStack_260) {
    pWVar8 = (LPCWSTR)CONCAT44(uStack_274,CONCAT22(uStack_276,local_278));
  }
  CreateDirectoryW(pWVar8,(LPSECURITY_ATTRIBUTES)0x0);
  *(uint *)param_1 = CONCAT22(uStack_276,local_278);
  *(undefined4 *)((longlong)param_1 + 4) = uStack_274;
  *(undefined4 *)(param_1 + 1) = uStack_270;
  *(undefined4 *)((longlong)param_1 + 0xc) = uStack_26c;
  param_1[2] = local_268;
  param_1[3] = uStack_260;
  local_268 = 0;
  uStack_260 = 7;
  local_278 = L'\0';
LAB_1400331e7:
  if (7 < (ulonglong)local_258[3]) {
    if ((0xfff < local_258[3] * 2 + 2U) &&
       (0x1f < (local_258[0] - *(longlong *)(local_258[0] + -8)) - 8U)) {
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      pcVar3 = (code *)swi(3);
      puVar7 = (undefined8 *)(*pcVar3)();
      return puVar7;
    }
    FUN_1400aa6c0();
  }
  return param_1;
}


