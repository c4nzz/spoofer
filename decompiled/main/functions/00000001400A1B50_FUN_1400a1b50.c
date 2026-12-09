// FUN_1400a1b50 @ 1400a1b50  size=0x283

int FUN_1400a1b50(longlong *param_1,float param_2,float param_3,uint *param_4)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  float fVar10;
  float fVar11;
  uint local_res8 [2];
  uint local_res20 [2];
  longlong local_98;
  float local_90;
  float local_8c;
  
  iVar8 = (int)param_1[3];
  *param_4 = 0;
  if (0 < iVar8) {
    fVar11 = 0.0;
    puVar9 = param_4;
    iVar7 = 0;
    do {
      lVar2 = *param_1;
      lVar3 = param_1[4];
      pbVar5 = (byte *)((int)param_1[3] + lVar3);
      local_98 = 0;
      FUN_14007d080(&local_90,*(longlong **)(lVar2 + 0x11c0),*(float *)(lVar2 + 0x11d0),
                    (ulonglong)puVar9,*(float *)(lVar2 + 0x2540),(byte *)(lVar3 + iVar7),pbVar5,
                    pbVar5,&local_98,(float *)0x0,8.40779e-45);
      iVar6 = (int)local_98 - (int)lVar3;
      if (iVar6 - iVar7 < 1) {
        return iVar8;
      }
      if ((iVar7 == 0) && (param_3 < fVar11 + 0.0)) {
        return 0;
      }
      fVar11 = local_8c + fVar11;
      if (param_3 < fVar11) {
        if (iVar7 < iVar8) {
          if (param_2 < 0.0) {
            return iVar7;
          }
          if (param_2 < local_90) {
            iVar8 = 0;
            fVar11 = 0.0;
            do {
              FUN_14005e8f0(local_res8,(byte *)((longlong)iVar8 + (longlong)iVar7 + param_1[4]),
                            (byte *)((longlong)(int)param_1[3] + param_1[4]));
              if ((ushort)local_res8[0] == 10) {
                fVar10 = -1.0;
              }
              else {
                lVar2 = *param_1;
                fVar10 = (float)FUN_140077c90(*(int **)(lVar2 + 0x11c8),(ushort)local_res8[0]);
                fVar10 = fVar10 * *(float *)(lVar2 + 0x11d8);
              }
              iVar1 = iVar7 + iVar8;
              if (param_2 < fVar10 + fVar11) {
                *param_4 = (uint)(iVar8 != 0);
                if (fVar10 * 0.5 + fVar11 <= param_2) {
                  iVar8 = FUN_140098060((longlong)param_1,iVar1);
                  return iVar8;
                }
                return iVar1;
              }
              iVar8 = (int)param_1[3];
              if (iVar1 < iVar8) {
                iVar8 = FUN_14005e8f0(local_res20,(byte *)((longlong)iVar1 + param_1[4]),
                                      (byte *)(param_1[4] + (longlong)iVar8));
                iVar8 = iVar1 + iVar8;
              }
              else {
                iVar8 = iVar8 + 1;
              }
              iVar8 = iVar8 - iVar7;
              fVar11 = fVar10 + fVar11;
            } while (iVar8 < iVar6 - iVar7);
          }
          cVar4 = DAT_14013bc50;
          *param_4 = 1;
          if (*(char *)((longlong)(iVar6 + -1) + param_1[4]) == cVar4) {
            iVar6 = iVar6 + -1;
          }
          return iVar6;
        }
        break;
      }
      iVar7 = iVar6;
    } while (iVar6 < iVar8);
  }
  *param_4 = 1;
  return iVar8;
}


