// FUN_140067330 @ 140067330  size=0x16c

bool FUN_140067330(undefined8 param_1,LPCSTR param_2)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  LPCWSTR lpWideCharStr;
  HINSTANCE pHVar4;
  short sVar5;
  int iVar6;
  int *piVar7;
  
  iVar3 = MultiByteToWideChar(0xfde9,0,param_2,-1,(LPWSTR)0x0,0);
  lpWideCharStr = (LPCWSTR)0x0;
  if (0 < iVar3) {
    iVar6 = iVar3;
    if (iVar3 < 8) {
      iVar6 = 8;
    }
    if (0 < iVar6) {
      lpWideCharStr =
           (LPCWSTR)(*(code *)PTR__malloc_base_14013bc40)((longlong)iVar6 * 2,DAT_14014c010);
      if (DAT_14014c000 != 0) {
        FUN_140059e50((int *)(DAT_14014c000 + 0x297c),*(int *)(DAT_14014c000 + 4),lpWideCharStr,
                      (longlong)iVar6 * 2);
      }
    }
  }
  MultiByteToWideChar(0xfde9,0,param_2,-1,lpWideCharStr,iVar3);
  pHVar4 = ShellExecuteW((HWND)0x0,L"open",lpWideCharStr,(LPCWSTR)0x0,(LPCWSTR)0x0,10);
  lVar2 = DAT_14014c000;
  if (lpWideCharStr != (LPCWSTR)0x0) {
    if (DAT_14014c000 != 0) {
      piVar1 = (int *)(DAT_14014c000 + 4);
      piVar7 = (int *)(DAT_14014c000 + 0x2988 + (longlong)*(short *)(DAT_14014c000 + 0x2984) * 8);
      if (*piVar7 != *piVar1) {
        iVar3 = *(short *)(DAT_14014c000 + 0x2984) + 1;
        sVar5 = (short)iVar3 + (short)(iVar3 / 6) * -6;
        *(short *)(DAT_14014c000 + 0x2984) = sVar5;
        piVar7 = (int *)(lVar2 + 0x2988 + (longlong)sVar5 * 8);
        *piVar7 = *piVar1;
        *(undefined4 *)(lVar2 + 0x298c + (longlong)sVar5 * 8) = 0;
      }
      *(short *)((longlong)piVar7 + 6) = *(short *)((longlong)piVar7 + 6) + 1;
      *(int *)(lVar2 + 0x2980) = *(int *)(lVar2 + 0x2980) + 1;
    }
    (*(code *)PTR_thunk_FUN_1400c5f70_14013bc48)(lpWideCharStr,DAT_14014c010);
  }
  return 0x20 < (longlong)pHVar4;
}


