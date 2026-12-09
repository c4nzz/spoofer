// FUN_14009d440 @ 14009d440  size=0x138

ulonglong FUN_14009d440(longlong *param_1,longlong param_2,int param_3)

{
  byte *pbVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  ulonglong uVar8;
  byte *pbVar9;
  ulonglong uVar10;
  
  uVar10 = (ulonglong)param_3;
  if (*(char *)(param_2 + 0x17) != '\0') {
    return 0;
  }
  if (0.0 < *(float *)(param_1 + 0xd)) {
    lVar2 = *param_1;
    pbVar1 = (byte *)(param_1[4] + uVar10);
    pbVar6 = (byte *)FUN_14005e8a0((ulonglong)pbVar1,param_1[4]);
    lVar4 = param_1[3];
    lVar3 = param_1[4];
    pbVar9 = pbVar6;
    do {
      pbVar7 = FUN_14007d430(*(longlong **)(lVar2 + 0x11c0),*(float *)(lVar2 + 0x11d0),pbVar9,
                             (byte *)((int)lVar4 + lVar3),*(float *)(param_1 + 0xd),2.8026e-45);
      if (pbVar9 == pbVar1) {
        return (ulonglong)(uint)((int)pbVar6 - (int)param_1[4]);
      }
      if (pbVar7 == pbVar1) {
        if ((*(char *)(param_1[4] + uVar10) != '\n') &&
           (*(char *)((longlong)param_1 + 0x77) == '\0')) {
          return (ulonglong)(uint)((int)pbVar6 - (int)param_1[4]);
        }
LAB_14009d56a:
        return (ulonglong)(uint)((int)pbVar9 - (int)param_1[4]);
      }
      if (pbVar1 <= pbVar7) goto LAB_14009d56a;
      pbVar9 = pbVar7 + 1;
      if (*pbVar7 != 10) {
        pbVar9 = pbVar7;
      }
    } while (pbVar6 <= pbVar9);
  }
  if (0 < param_3) {
    uVar8 = param_1[4];
    do {
      uVar8 = FUN_14005eb70(uVar8,(uVar10 & 0xffffffff) + uVar8);
      uVar5 = (int)uVar8 - (int)param_1[4];
      uVar8 = param_1[4];
      if (*(char *)((longlong)(int)uVar5 + uVar8) == DAT_14013bc50) break;
      uVar10 = (ulonglong)uVar5;
    } while (0 < (int)uVar5);
  }
  return uVar10 & 0xffffffff;
}


