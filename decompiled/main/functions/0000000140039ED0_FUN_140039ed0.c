// FUN_140039ed0 @ 140039ed0  size=0x17c

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_140039ed0(undefined1 (*param_1) [32])

{
  code *pcVar1;
  DWORD DVar2;
  BOOL BVar3;
  longlong lVar4;
  undefined1 (*pauVar5) [32];
  undefined4 extraout_var;
  undefined1 (*pauVar6) [32];
  longlong lVar7;
  ulonglong uVar8;
  undefined1 auStack_58 [32];
  longlong local_38 [6];
  
  local_38[4] = DAT_14013bd80 ^ (ulonglong)auStack_58;
  pauVar6 = param_1;
  if (7 < *(ulonglong *)(*param_1 + 0x18)) {
    pauVar6 = *(undefined1 (**) [32])*param_1;
  }
  DVar2 = GetFileAttributesW((LPCWSTR)pauVar6);
  if (DVar2 == 0xffffffff) {
    pauVar6 = param_1;
    if (7 < *(ulonglong *)(*param_1 + 0x18)) {
      pauVar6 = *(undefined1 (**) [32])*param_1;
    }
    if (*(longlong *)(*param_1 + 0x10) != 0) {
      lVar7 = *(longlong *)(*param_1 + 0x10) + -1;
      lVar4 = -1;
      if (lVar7 != -1) {
        lVar4 = lVar7;
      }
      pauVar5 = thunk_FUN_1400a7680(pauVar6,(undefined1 (*) [32])(*pauVar6 + lVar4 * 2 + 2),0x5c);
      if (((pauVar5 != (undefined1 (*) [32])(*pauVar6 + lVar4 * 2 + 2)) &&
          (uVar8 = (longlong)pauVar5 - (longlong)pauVar6 >> 1, uVar8 != 0xffffffffffffffff)) &&
         (2 < uVar8)) {
        local_38[0] = 0;
        local_38[1] = 0;
        local_38[2] = 0;
        local_38[3] = 0;
        if (*(ulonglong *)(*param_1 + 0x10) < uVar8) {
          uVar8 = *(ulonglong *)(*param_1 + 0x10);
        }
        pauVar6 = param_1;
        if (7 < *(ulonglong *)(*param_1 + 0x18)) {
          pauVar6 = *(undefined1 (**) [32])*param_1;
        }
        FUN_140001c50(local_38,(undefined8 *)pauVar6,uVar8);
        FUN_140039ed0((undefined1 (*) [32])local_38);
        if (7 < (ulonglong)local_38[3]) {
          if ((0xfff < local_38[3] * 2 + 2U) &&
             (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U)) {
            pcVar1 = (code *)swi(0x29);
            (*pcVar1)(5);
            pcVar1 = (code *)swi(3);
            uVar8 = (*pcVar1)();
            return uVar8;
          }
          FUN_1400aa6c0();
        }
      }
    }
    if (7 < *(ulonglong *)(*param_1 + 0x18)) {
      param_1 = *(undefined1 (**) [32])*param_1;
    }
    BVar3 = CreateDirectoryW((LPCWSTR)param_1,(LPSECURITY_ATTRIBUTES)0x0);
    uVar8 = CONCAT71((int7)(CONCAT44(extraout_var,BVar3) >> 8),BVar3 != 0);
  }
  else {
    uVar8 = (ulonglong)CONCAT31((uint3)(DVar2 >> 0xc),(char)(DVar2 >> 4)) & 0xffffffffffffff01;
  }
  return uVar8;
}


