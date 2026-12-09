// FUN_1400b6ef0 @ 1400b6ef0  size=0xc0

int FUN_1400b6ef0(longlong param_1,int param_2)

{
  longlong *plVar1;
  int iVar2;
  ulonglong uVar3;
  int iVar4;
  byte *pbVar5;
  longlong lVar6;
  byte *pbVar7;
  int iVar8;
  
  plVar1 = *(longlong **)(param_1 + 8);
  if ((char)plVar1[5] == '\0') {
    FUN_1400b2120(plVar1);
  }
  pbVar7 = *(byte **)(param_1 + 0x40);
  if (*(int *)(plVar1[3] + 0xc) == 0xfde9) {
    iVar8 = 0;
    if (0 < param_2) {
      do {
        if (*pbVar7 == 0) break;
        uVar3 = FUN_1400c80e4(pbVar7);
        iVar2 = (int)uVar3;
        lVar6 = (longlong)iVar2;
        if (3 < iVar2 - 1U) {
          lVar6 = 1;
        }
        iVar4 = iVar8 + 1;
        if (iVar2 != 4) {
          iVar4 = iVar8;
        }
        iVar8 = iVar4 + 1;
        pbVar7 = pbVar7 + lVar6;
      } while (iVar8 < param_2);
    }
  }
  else {
    iVar8 = 0;
    if (0 < param_2) {
      do {
        if (*pbVar7 == 0) break;
        pbVar5 = pbVar7 + 1;
        if (-1 < *(short *)(*(longlong *)plVar1[3] + (ulonglong)*pbVar7 * 2)) {
          pbVar5 = pbVar7;
        }
        pbVar7 = pbVar5 + 1;
        iVar8 = iVar8 + 1;
      } while (iVar8 < param_2);
    }
  }
  return iVar8;
}


