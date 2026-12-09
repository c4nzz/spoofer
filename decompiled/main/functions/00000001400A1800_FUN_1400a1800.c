// FUN_1400a1800 @ 1400a1800  size=0x111

undefined8 FUN_1400a1800(longlong param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  byte *pbVar5;
  uint *puVar6;
  uint *puVar7;
  byte *pbVar8;
  uint local_res8 [2];
  uint local_res18 [2];
  
  if ((*(uint *)(param_1 + 0x10) & 0x400) != 0) {
    return 0;
  }
  if (param_2 < 1) {
    return 0;
  }
  pbVar8 = (byte *)((longlong)param_2 + *(ulonglong *)(param_1 + 0x20));
  pbVar5 = (byte *)FUN_14005eb70(*(ulonglong *)(param_1 + 0x20),(ulonglong)pbVar8);
  FUN_14005e8f0(local_res18,pbVar8,
                (byte *)((longlong)*(int *)(param_1 + 0x18) + *(longlong *)(param_1 + 0x20)));
  FUN_14005e8f0(local_res8,pbVar5,
                (byte *)((longlong)*(int *)(param_1 + 0x18) + *(longlong *)(param_1 + 0x20)));
  if (((local_res8[0] == 0x20) || (local_res8[0] == 9)) || (local_res8[0] == 0x3000)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  puVar6 = &DAT_140102890;
  puVar7 = &DAT_140102890;
  do {
    if (local_res8[0] == *puVar7) {
      bVar2 = true;
      goto LAB_1400a18b3;
    }
    puVar7 = puVar7 + 1;
  } while (puVar7 != (uint *)&DAT_140102904);
  bVar2 = false;
LAB_1400a18b3:
  if (((local_res18[0] == 0x20) || (local_res18[0] == 9)) || (local_res18[0] == 0x3000)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  do {
    if (local_res18[0] == *puVar6) {
      bVar4 = true;
      goto LAB_1400a18e4;
    }
    puVar6 = puVar6 + 1;
  } while (puVar6 != (uint *)&DAT_140102904);
  bVar4 = false;
LAB_1400a18e4:
  if ((bVar1) || (bVar2)) {
    if (bVar4) goto LAB_1400a18fa;
    if (!bVar3) {
      return 1;
    }
  }
  if (!bVar4) {
    return 0;
  }
LAB_1400a18fa:
  if (bVar2) {
    return 0;
  }
  return 1;
}


