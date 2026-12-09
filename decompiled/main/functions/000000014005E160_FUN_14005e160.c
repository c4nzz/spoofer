// FUN_14005e160 @ 14005e160  size=0x1e3

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_14005e160(LPCSTR param_1,LPCSTR param_2)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  int cchWideChar;
  wchar_t *pwVar4;
  undefined8 uVar5;
  short sVar6;
  int *piVar7;
  wchar_t *lpWideCharStr;
  undefined1 auStackY_298 [32];
  wchar_t local_258 [264];
  ulonglong local_48;
  
  local_48 = DAT_14013bd80 ^ (ulonglong)auStackY_298;
  iVar3 = MultiByteToWideChar(0xfde9,0,param_1,-1,(LPWSTR)0x0,0);
  cchWideChar = MultiByteToWideChar(0xfde9,0,param_2,-1,(LPWSTR)0x0,0);
  pwVar4 = (wchar_t *)0x0;
  if (0x104 < cchWideChar + iVar3) {
    lVar2 = (longlong)(cchWideChar + iVar3) * 2;
    pwVar4 = (wchar_t *)(*(code *)PTR__malloc_base_14013bc40)(lVar2,DAT_14014c010);
    if (DAT_14014c000 != 0) {
      FUN_140059e50((int *)(DAT_14014c000 + 0x297c),*(int *)(DAT_14014c000 + 4),pwVar4,lVar2);
    }
  }
  lpWideCharStr = local_258;
  if (pwVar4 != (wchar_t *)0x0) {
    lpWideCharStr = pwVar4;
  }
  MultiByteToWideChar(0xfde9,0,param_1,-1,lpWideCharStr,iVar3);
  MultiByteToWideChar(0xfde9,0,param_2,-1,lpWideCharStr + iVar3,cchWideChar);
  uVar5 = FUN_1400b9f2c(lpWideCharStr,lpWideCharStr + iVar3);
  lVar2 = DAT_14014c000;
  if (pwVar4 != (wchar_t *)0x0) {
    if (DAT_14014c000 != 0) {
      piVar1 = (int *)(DAT_14014c000 + 4);
      piVar7 = (int *)(DAT_14014c000 + 0x2988 + (longlong)*(short *)(DAT_14014c000 + 0x2984) * 8);
      if (*piVar7 != *piVar1) {
        iVar3 = *(short *)(DAT_14014c000 + 0x2984) + 1;
        sVar6 = (short)iVar3 + (short)(iVar3 / 6) * -6;
        *(short *)(DAT_14014c000 + 0x2984) = sVar6;
        piVar7 = (int *)(lVar2 + 0x2988 + (longlong)sVar6 * 8);
        *piVar7 = *piVar1;
        *(undefined4 *)(lVar2 + 0x298c + (longlong)sVar6 * 8) = 0;
      }
      *(short *)((longlong)piVar7 + 6) = *(short *)((longlong)piVar7 + 6) + 1;
      *(int *)(lVar2 + 0x2980) = *(int *)(lVar2 + 0x2980) + 1;
    }
    (*(code *)PTR_thunk_FUN_1400c5f70_14013bc48)(pwVar4,DAT_14014c010);
  }
  return uVar5;
}


