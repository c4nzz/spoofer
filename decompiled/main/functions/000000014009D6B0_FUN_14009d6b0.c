// FUN_14009d6b0 @ 14009d6b0  size=0x18b

int FUN_14009d6b0(longlong param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  byte *pbVar7;
  uint *puVar8;
  byte *pbVar9;
  int iVar10;
  uint local_res8 [2];
  uint local_res10 [2];
  uint local_res18 [2];
  uint local_res20 [2];
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (param_2 < iVar1) {
    iVar10 = FUN_14005e8f0(local_res18,(byte *)(*(longlong *)(param_1 + 0x20) + (longlong)param_2),
                           (byte *)(*(longlong *)(param_1 + 0x20) + (longlong)iVar1));
    iVar10 = param_2 + iVar10;
  }
  else {
    iVar10 = iVar1 + 1;
  }
  iVar6 = iVar10 - iVar1;
  if (iVar10 < iVar1) {
    do {
      if (((*(uint *)(param_1 + 0x10) & 0x400) == 0) && (0 < iVar10)) {
        pbVar9 = (byte *)((longlong)iVar10 + *(ulonglong *)(param_1 + 0x20));
        pbVar7 = (byte *)FUN_14005eb70(*(ulonglong *)(param_1 + 0x20),(ulonglong)pbVar9);
        FUN_14005e8f0(local_res10,pbVar9,
                      (byte *)((longlong)*(int *)(param_1 + 0x18) + *(longlong *)(param_1 + 0x20)));
        FUN_14005e8f0(local_res8,pbVar7,
                      (byte *)((longlong)*(int *)(param_1 + 0x18) + *(longlong *)(param_1 + 0x20)));
        if ((local_res10[0] == 0x20) || ((local_res10[0] == 9 || (local_res10[0] == 0x3000)))) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        puVar8 = &DAT_140102890;
        do {
          if (local_res10[0] == *puVar8) {
            bVar5 = true;
            goto LAB_14009d79a;
          }
          puVar8 = puVar8 + 1;
        } while (puVar8 != (uint *)&DAT_140102904);
        bVar5 = false;
LAB_14009d79a:
        if (((local_res8[0] == 0x20) || (local_res8[0] == 9)) || (local_res8[0] == 0x3000)) {
          bVar4 = true;
        }
        else {
          bVar4 = false;
        }
        puVar8 = &DAT_140102890;
        do {
          if (local_res8[0] == *puVar8) {
            bVar3 = true;
            goto LAB_14009d7d3;
          }
          puVar8 = puVar8 + 1;
        } while (puVar8 != (uint *)&DAT_140102904);
        bVar3 = false;
LAB_14009d7d3:
        if (bVar2) {
          if (!bVar3) {
            if (bVar4) goto LAB_14009d7e0;
            break;
          }
        }
        else {
LAB_14009d7e0:
          if (!bVar3) goto LAB_14009d7e9;
        }
        if (!bVar5) break;
      }
LAB_14009d7e9:
      iVar6 = *(int *)(param_1 + 0x18);
      if (iVar10 < iVar6) {
        iVar6 = FUN_14005e8f0(local_res20,(byte *)((longlong)iVar10 + *(longlong *)(param_1 + 0x20))
                              ,(byte *)(*(longlong *)(param_1 + 0x20) + (longlong)iVar6));
        iVar10 = iVar10 + iVar6;
      }
      else {
        iVar10 = iVar6 + 1;
      }
    } while (iVar10 < iVar1);
    iVar6 = iVar10 - iVar1;
  }
  if (iVar10 != iVar1 && SBORROW4(iVar10,iVar1) == iVar6 < 0) {
    iVar10 = iVar1;
  }
  return iVar10;
}


