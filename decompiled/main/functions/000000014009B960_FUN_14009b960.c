// FUN_14009b960 @ 14009b960  size=0x2d6

int FUN_14009b960(uint param_1,int *param_2,byte *param_3,byte *param_4,float param_5,int param_6,
                 undefined8 *param_7)

{
  bool bVar1;
  longlong lVar2;
  int iVar3;
  byte *pbVar4;
  char *pcVar5;
  size_t sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  lVar2 = DAT_14014c000;
  iVar3 = 0;
  bVar1 = false;
  iVar10 = 8;
  iVar9 = (int)param_3;
  pbVar4 = param_3;
  iVar7 = iVar3;
  if ((param_1 >> 0x18 & 1) == 0) {
    if (param_4 == (byte *)0x0) {
      while( true ) {
        iVar7 = iVar3 + 1;
        if (iVar3 <= param_6) {
          iVar3 = param_2[1];
          if (*param_2 == iVar3) {
            iVar8 = *param_2 + 1;
            if (iVar3 == 0) {
              iVar3 = 8;
            }
            else {
              iVar3 = iVar3 / 2 + iVar3;
            }
            if (iVar8 < iVar3) {
              iVar8 = iVar3;
            }
            FUN_140072760(param_2,iVar8);
          }
          *(int *)(*(longlong *)(param_2 + 2) + (longlong)*param_2 * 4) = (int)pbVar4 - iVar9;
          *param_2 = *param_2 + 1;
        }
        pcVar5 = FUN_1400acfc0((ulonglong)pbVar4,'\n');
        if (pcVar5 == (char *)0x0) break;
        pbVar4 = (byte *)(pcVar5 + 1);
        iVar3 = iVar7;
      }
      sVar6 = strlen((char *)pbVar4);
      pbVar4 = pbVar4 + sVar6;
      bVar1 = true;
    }
    else {
      while (pbVar4 < param_4) {
        iVar3 = iVar7 + 1;
        if (iVar7 <= param_6) {
          iVar7 = param_2[1];
          if (*param_2 == iVar7) {
            iVar8 = *param_2 + 1;
            if (iVar7 == 0) {
              iVar7 = 8;
            }
            else {
              iVar7 = iVar7 / 2 + iVar7;
            }
            if (iVar8 < iVar7) {
              iVar8 = iVar7;
            }
            FUN_140072760(param_2,iVar8);
          }
          *(int *)(*(longlong *)(param_2 + 2) + (longlong)*param_2 * 4) = (int)pbVar4 - iVar9;
          *param_2 = *param_2 + 1;
        }
        pcVar5 = FUN_1400d9a80((char *)pbVar4,10,(char *)(param_4 + -(longlong)pbVar4));
        pbVar4 = (byte *)(pcVar5 + 1);
        iVar7 = iVar3;
        if (pcVar5 == (char *)0x0) {
          pbVar4 = param_4;
        }
      }
    }
  }
  else if (param_3 < param_4) {
    do {
      iVar7 = iVar3 + 1;
      if (iVar3 <= param_6) {
        iVar3 = param_2[1];
        if (*param_2 == iVar3) {
          iVar8 = *param_2 + 1;
          if (iVar3 == 0) {
            iVar3 = 8;
          }
          else {
            iVar3 = iVar3 / 2 + iVar3;
          }
          if (iVar8 < iVar3) {
            iVar8 = iVar3;
          }
          FUN_140072760(param_2,iVar8);
        }
        *(int *)(*(longlong *)(param_2 + 2) + (longlong)*param_2 * 4) = (int)pbVar4 - iVar9;
        *param_2 = *param_2 + 1;
      }
      pbVar4 = FUN_14007d430(*(longlong **)(lVar2 + 0x11c0),*(float *)(lVar2 + 0x11d0),pbVar4,
                             param_4,param_5,2.8026e-45);
      if (*pbVar4 == 10) {
        pbVar4 = pbVar4 + 1;
      }
      iVar3 = iVar7;
    } while (pbVar4 < param_4);
    bVar1 = false;
  }
  if (param_7 != (undefined8 *)0x0) {
    *param_7 = pbVar4;
    param_4 = pbVar4;
  }
  if (iVar7 == 0) {
    iVar7 = param_2[1];
    if (*param_2 == iVar7) {
      iVar3 = *param_2 + 1;
      if (iVar7 == 0) {
        iVar7 = 8;
      }
      else {
        iVar7 = iVar7 / 2 + iVar7;
      }
      if (iVar3 < iVar7) {
        iVar3 = iVar7;
      }
      FUN_140072760(param_2,iVar3);
    }
    *(undefined4 *)(*(longlong *)(param_2 + 2) + (longlong)*param_2 * 4) = 0;
    *param_2 = *param_2 + 1;
    iVar7 = 1;
  }
  if (((param_3 < param_4) && (param_4[-1] == 10)) && (!bVar1)) {
    if (iVar7 <= param_6) {
      iVar3 = param_2[1];
      if (*param_2 == iVar3) {
        iVar8 = *param_2 + 1;
        if (iVar3 != 0) {
          iVar10 = iVar3 + iVar3 / 2;
        }
        if (iVar8 < iVar10) {
          iVar8 = iVar10;
        }
        FUN_140072760(param_2,iVar8);
      }
      *(int *)(*(longlong *)(param_2 + 2) + (longlong)*param_2 * 4) = (int)param_4 - iVar9;
      *param_2 = *param_2 + 1;
    }
    iVar7 = iVar7 + 1;
  }
  return iVar7;
}


