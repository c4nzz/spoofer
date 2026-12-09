// FUN_1400ca27c @ 1400ca27c  size=0x32f

int FUN_1400ca27c(uint param_1,byte *param_2,longlong param_3,LPWSTR param_4,int param_5)

{
  byte bVar1;
  longlong lVar2;
  HANDLE hFile;
  BOOL BVar3;
  DWORD DVar4;
  byte *pbVar5;
  __acrt_ptd *p_Var6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  char local_res8 [8];
  DWORD local_res10 [2];
  
  lVar13 = (longlong)(int)param_1 >> 6;
  uVar12 = (ulonglong)(param_1 & 0x3f);
  lVar2 = (&DAT_14014cf70)[lVar13];
  hFile = *(HANDLE *)(lVar2 + 0x28 + uVar12 * 0x48);
  if ((param_3 == 0) || (*param_2 != 10)) {
    pbVar9 = (byte *)(lVar2 + 0x38 + uVar12 * 0x48);
    *pbVar9 = *pbVar9 & 0xfb;
  }
  else {
    pbVar9 = (byte *)(lVar2 + 0x38 + uVar12 * 0x48);
    *pbVar9 = *pbVar9 | 4;
  }
  pbVar9 = param_2;
  pbVar10 = param_2;
  do {
    if (param_2 + param_3 <= pbVar10) {
LAB_1400ca3e8:
      iVar7 = (int)pbVar9 - (int)param_2;
      if (iVar7 == 0) {
        return 0;
      }
      if (*(char *)((&DAT_14014cf70)[lVar13] + 0x39 + uVar12 * 0x48) == '\0') {
        return iVar7;
      }
      pbVar9 = param_2 + iVar7;
      if ((char)pbVar9[-1] < '\0') {
        uVar11 = 1;
        for (pbVar9 = pbVar9 + -1;
            (((&DAT_14013c1d0)[*pbVar9] == '\0' && (uVar11 < 5)) && (param_2 <= pbVar9));
            pbVar9 = pbVar9 + -1) {
          uVar11 = uVar11 + 1;
        }
        if ((char)(&DAT_14013c1d0)[*pbVar9] == 0) {
          p_Var6 = FUN_1400c3a40();
          *(undefined4 *)p_Var6 = 0x2a;
          return -1;
        }
        if ((int)(char)(&DAT_14013c1d0)[*pbVar9] + 1U == uVar11) {
          pbVar9 = pbVar9 + uVar11;
        }
        else if ((*(byte *)((&DAT_14014cf70)[lVar13] + 0x38 + (ulonglong)(param_1 & 0x3f) * 0x48) &
                 0x48) == 0) {
          FUN_1400cada0(param_1,(LARGE_INTEGER)(longlong)(int)-uVar11,1);
        }
        else {
          pbVar10 = pbVar9 + 1;
          *(byte *)((&DAT_14014cf70)[lVar13] + 0x3a + (ulonglong)(param_1 & 0x3f) * 0x48) = *pbVar9;
          if (1 < uVar11) {
            bVar1 = *pbVar10;
            pbVar10 = pbVar9 + 2;
            *(byte *)((&DAT_14014cf70)[lVar13] + 0x3b + (ulonglong)(param_1 & 0x3f) * 0x48) = bVar1;
          }
          if (uVar11 == 3) {
            bVar1 = *pbVar10;
            pbVar10 = pbVar10 + 1;
            *(byte *)((&DAT_14014cf70)[lVar13] + 0x3c + (ulonglong)(param_1 & 0x3f) * 0x48) = bVar1;
          }
          pbVar9 = pbVar10 + -(ulonglong)uVar11;
        }
      }
      iVar8 = (int)pbVar9 - (int)param_2;
      iVar7 = FUN_1400d0148(0xfde9,0,(LPCSTR)param_2,iVar8,param_4,param_5);
      if (iVar7 == 0) {
        DVar4 = GetLastError();
        FUN_1400c39d0(DVar4);
        return -1;
      }
      *(byte *)((&DAT_14014cf70)[lVar13] + 0x3d + (ulonglong)(param_1 & 0x3f) * 0x48) =
           -(iVar7 != iVar8) & 2U |
           *(byte *)((&DAT_14014cf70)[lVar13] + 0x3d + (ulonglong)(param_1 & 0x3f) * 0x48) & 0xfd;
      return iVar7 * 2;
    }
    bVar1 = *pbVar10;
    if (bVar1 == 0x1a) {
      bVar1 = *(byte *)((&DAT_14014cf70)[lVar13] + 0x38 + uVar12 * 0x48);
      if ((bVar1 & 0x40) != 0) {
        *pbVar9 = 0x1a;
        goto LAB_1400ca3e5;
      }
      *(byte *)((&DAT_14014cf70)[lVar13] + 0x38 + uVar12 * 0x48) = bVar1 | 2;
      goto LAB_1400ca3e8;
    }
    pbVar5 = pbVar10 + 1;
    if (bVar1 == 0xd) {
      if (param_2 + param_3 <= pbVar5) {
        local_res8[0] = '\0';
        local_res10[0] = 0;
        BVar3 = ReadFile(hFile,local_res8,1,local_res10,(LPOVERLAPPED)0x0);
        if ((BVar3 == 0) || (local_res10[0] == 0)) {
          *pbVar9 = 0xd;
        }
        else if ((*(byte *)((&DAT_14014cf70)[lVar13] + 0x38 + uVar12 * 0x48) & 0x48) == 0) {
          if ((local_res8[0] == '\n') && (pbVar9 == param_2)) goto LAB_1400ca376;
          FUN_1400cada0(param_1,(LARGE_INTEGER)0xffffffffffffffff,1);
          if (local_res8[0] == '\n') goto LAB_1400ca3e8;
          *pbVar9 = 0xd;
        }
        else if (local_res8[0] == '\n') {
LAB_1400ca376:
          *pbVar9 = 10;
        }
        else {
          *pbVar9 = 0xd;
          *(char *)((&DAT_14014cf70)[lVar13] + 0x3a + uVar12 * 0x48) = local_res8[0];
        }
LAB_1400ca3e5:
        pbVar9 = pbVar9 + 1;
        goto LAB_1400ca3e8;
      }
      if (*pbVar5 != 10) goto LAB_1400ca315;
      pbVar5 = pbVar10 + 2;
      *pbVar9 = 10;
    }
    else {
LAB_1400ca315:
      *pbVar9 = bVar1;
    }
    pbVar9 = pbVar9 + 1;
    pbVar10 = pbVar5;
  } while( true );
}


