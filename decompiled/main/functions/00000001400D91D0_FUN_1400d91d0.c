// FUN_1400d91d0 @ 1400d91d0  size=0x18e

undefined4 FUN_1400d91d0(uint param_1,LARGE_INTEGER param_2,longlong *param_3)

{
  int iVar1;
  BOOL BVar2;
  DWORD DVar3;
  LARGE_INTEGER LVar4;
  longlong lVar5;
  WCHAR *pWVar6;
  undefined8 uVar7;
  HANDLE hFile;
  longlong lVar8;
  undefined4 uVar9;
  uint uVar10;
  
  LVar4.QuadPart = FUN_1400cada0(param_1,(LARGE_INTEGER)0x0,1);
  lVar5 = FUN_1400cada0(param_1,(LARGE_INTEGER)0x0,2);
  lVar8 = param_2.QuadPart - lVar5;
  if ((LVar4.QuadPart == -1) || (lVar5 == -1)) {
    if ((char)param_3[6] == '\0') {
      uVar9 = 0x16;
      goto LAB_1400d932f;
    }
  }
  else {
    uVar9 = 0;
    if (0 < lVar8) {
      pWVar6 = _calloc_base(0x1000,1);
      if (pWVar6 == (WCHAR *)0x0) {
        uVar9 = 0xc;
        *(undefined1 *)(param_3 + 6) = 1;
        *(undefined4 *)((longlong)param_3 + 0x2c) = 0xc;
      }
      else {
        uVar7 = FUN_1400c52ac(param_1,0x8000);
        do {
          uVar10 = (uint)lVar8;
          if (0xfff < lVar8) {
            uVar10 = 0x1000;
          }
          iVar1 = FUN_1400c9998(param_1,pWVar6,uVar10,param_3);
          if (iVar1 == -1) {
            if (((char)param_3[7] != '\0') && (*(int *)((longlong)param_3 + 0x34) == 5)) {
              *(undefined1 *)(param_3 + 6) = 1;
              *(undefined4 *)((longlong)param_3 + 0x2c) = 0xd;
            }
            if ((char)param_3[6] != '\0') {
              uVar9 = *(undefined4 *)((longlong)param_3 + 0x2c);
            }
            goto LAB_1400d92c1;
          }
          lVar8 = lVar8 - iVar1;
        } while (0 < lVar8);
        FUN_1400c52ac(param_1,(int)uVar7);
      }
LAB_1400d92c1:
      FUN_1400c5f70(pWVar6);
      goto LAB_1400d932f;
    }
    if (-1 < lVar8) goto LAB_1400d932f;
    lVar5 = FUN_1400cada0(param_1,param_2,0);
    if (lVar5 != -1) {
      hFile = (HANDLE)FUN_1400d4a00(param_1);
      BVar2 = SetEndOfFile(hFile);
      if (BVar2 == 0) {
        DVar3 = GetLastError();
        *(undefined1 *)(param_3 + 7) = 1;
        uVar9 = 0xd;
        *(DWORD *)((longlong)param_3 + 0x34) = DVar3;
        *(undefined1 *)(param_3 + 6) = 1;
        *(undefined4 *)((longlong)param_3 + 0x2c) = 0xd;
      }
      goto LAB_1400d932f;
    }
    if ((char)param_3[6] == '\0') goto LAB_1400d932f;
  }
  uVar9 = *(undefined4 *)((longlong)param_3 + 0x2c);
LAB_1400d932f:
  FUN_1400cada0(param_1,LVar4,0);
  return uVar9;
}


