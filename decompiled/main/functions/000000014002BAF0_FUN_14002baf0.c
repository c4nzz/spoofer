// FUN_14002baf0 @ 14002baf0  size=0x3ec

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 (*) [32] FUN_14002baf0(undefined1 (*param_1) [32],undefined1 (*param_2) [32])

{
  longlong lVar1;
  code *pcVar2;
  int iVar3;
  DWORD DVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined1 (*pauVar7) [32];
  undefined1 (*pauVar8) [32];
  undefined8 ****ppppuVar9;
  undefined **ppuVar10;
  undefined1 auStackY_2c8 [32];
  undefined1 (*local_290) [32];
  undefined1 (*local_288) [32];
  undefined8 ****local_280;
  undefined8 uStack_278;
  ulonglong local_270;
  ulonglong local_268;
  WCHAR local_258 [264];
  ulonglong local_48;
  
  local_48 = DAT_14013bd80 ^ (ulonglong)auStackY_2c8;
  lVar1 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  local_288 = param_1;
  if ((*(int *)(lVar1 + 4) < DAT_14013e078) && (FUN_1400aae20(&DAT_14013e078), DAT_14013e078 == -1))
  {
    _DAT_14013e068 = 0x47600e225e6c858f;
    uRam000000014013e070 = 0x7371b61733eafe9a;
    FUN_1400aadb0(&DAT_14013e078);
  }
  if ((*(int *)(lVar1 + 4) < DAT_14013e090) && (FUN_1400aae20(&DAT_14013e090), DAT_14013e090 == -1))
  {
    _DAT_14013e080 = 0x4fcf6fbaf1b32785;
    uRam000000014013e088 = 0x9170157f8e7b559d;
    FUN_1400aadb0(&DAT_14013e090);
  }
  if ((*(int *)(lVar1 + 4) < DAT_14013e0a8) && (FUN_1400aae20(&DAT_14013e0a8), DAT_14013e0a8 == -1))
  {
    _DAT_14013e098 = 0x4cf665f93eb685db;
    uRam000000014013e0a0 = 0x3d9f7265efe33aa0;
    FUN_1400aadb0(&DAT_14013e0a8);
  }
  if ((*(int *)(lVar1 + 4) < DAT_14013e0c0) && (FUN_1400aae20(&DAT_14013e0c0), DAT_14013e0c0 == -1))
  {
    _DAT_14013e0b0 = 0x4dc3fdc162ab5d82;
    uRam000000014013e0b8 = 0x975d491d0d07dda9;
    FUN_1400aadb0(&DAT_14013e0c0);
  }
  *(undefined8 *)*param_1 = 0;
  *(undefined8 *)(*param_1 + 8) = 0;
  *(undefined8 *)(*param_1 + 0x10) = 0;
  *(undefined8 *)(*param_1 + 0x18) = 0;
  uVar5 = FUN_1400b0ed0(param_2);
  FUN_140001c50((undefined8 *)param_1,(undefined8 *)param_2,uVar5);
  ppuVar10 = &PTR_u__PROFILE__1400e46c0;
  do {
    pauVar8 = (undefined1 (*) [32])*ppuVar10;
    uVar6 = FUN_1400b0ed0(pauVar8);
    uVar5 = *(ulonglong *)(*param_1 + 0x10);
    if (*(ulonglong *)(*param_1 + 0x18) < 8) {
      pauVar7 = param_1;
    }
    else {
      pauVar7 = *(undefined1 (**) [32])*param_1;
    }
    if (uVar6 <= uVar5) {
      if (uVar6 == 0) {
        uVar5 = 0;
      }
      else {
        pauVar8 = thunk_FUN_1400a8940(pauVar7,(undefined1 (*) [32])(*pauVar7 + uVar5 * 2),pauVar8,
                                      uVar6);
        if ((pauVar8 == (undefined1 (*) [32])(*pauVar7 + uVar5 * 2)) ||
           (uVar5 = (longlong)pauVar8 - (longlong)pauVar7 >> 1, uVar5 == 0xffffffffffffffff))
        goto LAB_14002be0a;
      }
      uStack_278 = 0;
      local_270 = 0;
      local_268 = 7;
      local_280 = (undefined8 ****)0x0;
      if (ppuVar10[1] != (undefined *)0x0) {
        local_290 = (undefined1 (*) [32])0x0;
        iVar3 = SHGetKnownFolderPath(ppuVar10[1],0,0,&local_290);
        pauVar8 = local_290;
        if (-1 < iVar3) {
          uVar6 = FUN_1400b0ed0(local_290);
          FUN_140008580((longlong *)&local_280,(undefined8 *)pauVar8,uVar6);
          CoTaskMemFree(local_290);
        }
      }
      if (local_270 == 0) {
        FUN_1400da1f0((undefined1 (*) [32])local_258,0,0x208);
        DVar4 = GetEnvironmentVariableW((LPCWSTR)ppuVar10[2],local_258,0x104);
        if (DVar4 != 0) {
          uVar6 = FUN_1400b0ed0((undefined1 (*) [32])local_258);
          FUN_140008580((longlong *)&local_280,(undefined8 *)local_258,uVar6);
        }
      }
      uVar6 = FUN_1400b0ed0((undefined1 (*) [32])*ppuVar10);
      ppppuVar9 = &local_280;
      if (7 < local_268) {
        ppppuVar9 = local_280;
      }
      FUN_14002ac10((longlong *)param_1,uVar5,uVar6,ppppuVar9,local_270);
      if (7 < local_268) {
        if ((0xfff < local_268 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_280 + (-8 - (longlong)local_280[-1])))) {
          pcVar2 = (code *)swi(0x29);
          (*pcVar2)(5);
          pcVar2 = (code *)swi(3);
          pauVar8 = (undefined1 (*) [32])(*pcVar2)();
          return pauVar8;
        }
        FUN_1400aa6c0();
      }
    }
LAB_14002be0a:
    ppuVar10 = ppuVar10 + 3;
    if (ppuVar10 == (undefined **)L"{PROFILE}") {
      uVar5 = *(ulonglong *)(*param_1 + 0x10);
      if (*(ulonglong *)(*param_1 + 0x18) < 8) {
        pauVar8 = param_1;
      }
      else {
        pauVar8 = *(undefined1 (**) [32])*param_1;
      }
      if (((7 < uVar5) &&
          (pauVar7 = thunk_FUN_1400a8940(pauVar8,(undefined1 (*) [32])(*pauVar8 + uVar5 * 2),
                                         (undefined1 (*) [32])L"{WINDIR}",8),
          pauVar7 != (undefined1 (*) [32])(*pauVar8 + uVar5 * 2))) &&
         (uVar5 = (longlong)pauVar7 - (longlong)pauVar8 >> 1, uVar5 != 0xffffffffffffffff)) {
        FUN_1400da1f0((undefined1 (*) [32])local_258,0,0x208);
        GetWindowsDirectoryW(local_258,0x104);
        uVar6 = FUN_1400b0ed0((undefined1 (*) [32])local_258);
        FUN_14002ac10((longlong *)param_1,uVar5,8,(undefined8 *)local_258,uVar6);
      }
      return param_1;
    }
  } while( true );
}


