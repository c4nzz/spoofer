// FUN_1400ac040 @ 1400ac040  size=0x163

undefined8 * FUN_1400ac040(undefined8 *param_1,int *param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  int *local_38;
  int local_30;
  
  iVar7 = 0;
  local_30 = 0;
  iVar6 = 0;
  local_38 = param_2;
  FUN_1400ac460((longlong)param_2,(longlong)&local_38);
  if (*param_2 != 0) {
    uVar10 = param_2[6];
    iVar9 = 0;
    uVar11 = param_2[7];
    pbVar12 = *(byte **)(param_2 + 2);
    iVar6 = 0;
    do {
      if (((int)uVar10 <= param_3) && (param_3 <= (int)uVar11)) {
        iVar6 = iVar9;
        if (iVar7 == 0) {
          iVar6 = iVar7;
        }
        iVar7 = iVar6;
        iVar6 = iVar9;
      }
      iVar9 = iVar9 + 1;
      lVar8 = (longlong)(char)(&DAT_140106b38)[*pbVar12 & 0xf];
      bVar1 = (&DAT_140106b48)[*pbVar12 & 0xf];
      pbVar5 = pbVar12 + -lVar8;
      uVar10 = *(uint *)(pbVar5 + -4);
      *(byte **)(param_2 + 2) = pbVar5;
      uVar10 = uVar10 >> (bVar1 & 0x1f);
      param_2[6] = uVar10;
      cVar2 = (&DAT_140106b38)[*pbVar5 & 0xf];
      bVar1 = (&DAT_140106b48)[*pbVar5 & 0xf];
      pbVar5 = pbVar12 + (-lVar8 - (longlong)cVar2);
      uVar11 = *(uint *)(pbVar5 + -4);
      *(byte **)(param_2 + 2) = pbVar5;
      uVar11 = uVar11 >> (bVar1 & 0x1f);
      param_2[7] = uVar11;
      bVar1 = (&DAT_140106b48)[*pbVar5 & 0xf];
      pbVar12 = pbVar12 + ((-(longlong)cVar2 - (longlong)(char)(&DAT_140106b38)[*pbVar5 & 0xf]) -
                          lVar8);
      uVar3 = *(uint *)(pbVar12 + -4);
      *(byte **)(param_2 + 2) = pbVar12;
      param_2[8] = uVar3 >> (bVar1 & 0x1f);
      iVar4 = *(int *)pbVar12;
      pbVar12 = pbVar12 + 4;
      *(byte **)(param_2 + 2) = pbVar12;
      param_2[9] = iVar4;
    } while (iVar9 != *param_2);
  }
  local_38 = param_2;
  local_30 = iVar7;
  FUN_1400ac460((longlong)param_2,(longlong)&local_38);
  *param_1 = param_2;
  *(int *)(param_1 + 3) = iVar6 + 1;
  param_1[2] = param_2;
  *(int *)(param_1 + 1) = iVar7;
  return param_1;
}


