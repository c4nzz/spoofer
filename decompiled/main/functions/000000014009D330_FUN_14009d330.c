// FUN_14009d330 @ 14009d330  size=0x10f

ulonglong FUN_14009d330(longlong *param_1,longlong param_2,int param_3)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  byte *pbVar9;
  uint local_res8 [2];
  
  uVar1 = *(uint *)(param_1 + 3);
  uVar8 = (ulonglong)param_3;
  if (*(char *)(param_2 + 0x17) != '\0') {
    return (ulonglong)uVar1;
  }
  if (0.0 < *(float *)(param_1 + 0xd)) {
    lVar2 = *param_1;
    pbVar5 = (byte *)(param_1[4] + uVar8);
    pbVar4 = (byte *)FUN_14005e8a0((ulonglong)pbVar5,param_1[4]);
    pbVar9 = (byte *)((longlong)(int)param_1[3] + param_1[4]);
    while (pbVar4 < pbVar9) {
      pbVar4 = FUN_14007d430(*(longlong **)(lVar2 + 0x11c0),*(float *)(lVar2 + 0x11d0),pbVar4,pbVar9
                             ,*(float *)(param_1 + 0xd),2.8026e-45);
      uVar8 = (ulonglong)(uint)((int)pbVar4 - (int)param_1[4]);
      if ((pbVar4 == pbVar5) && (*(char *)((longlong)param_1 + 0x77) != '\0')) break;
      if (pbVar5 < pbVar4) goto LAB_14009d426;
      if (*pbVar4 == 10) {
        pbVar4 = pbVar4 + 1;
      }
    }
  }
  uVar7 = (uint)uVar8;
  while ((int)uVar7 < (int)uVar1) {
    iVar6 = (int)uVar8;
    pbVar5 = (byte *)((longlong)iVar6 + param_1[4]);
    if (*pbVar5 == DAT_14013bc50) break;
    iVar3 = (int)param_1[3];
    if (iVar6 < iVar3) {
      iVar3 = FUN_14005e8f0(local_res8,pbVar5,(byte *)(param_1[4] + (longlong)iVar3));
      uVar7 = iVar6 + iVar3;
    }
    else {
      uVar7 = iVar3 + 1;
    }
    uVar8 = (ulonglong)uVar7;
  }
LAB_14009d426:
  return uVar8 & 0xffffffff;
}


