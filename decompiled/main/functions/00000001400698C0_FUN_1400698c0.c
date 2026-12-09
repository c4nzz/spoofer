// FUN_1400698c0 @ 1400698c0  size=0x27e

void FUN_1400698c0(float *param_1,float *param_2,byte *param_3,byte *param_4,undefined8 *param_5,
                  float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  int iVar3;
  char *_Str;
  char *_Str_00;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  size_t sVar7;
  byte *pbVar8;
  float *pfVar9;
  ulonglong uVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined1 *puVar14;
  float fVar15;
  
  lVar4 = DAT_14014c000;
  pbVar13 = (byte *)0xffffffffffffffff;
  if (param_4 != (byte *)0x0) {
    pbVar13 = param_4;
  }
  pbVar12 = param_3;
  if (param_3 < pbVar13) {
    while (*pbVar12 != 0) {
      if (((*pbVar12 == 0x23) && (pbVar12[1] == 0x23)) ||
         (pbVar12 = pbVar12 + 1, pbVar13 <= pbVar12)) break;
    }
  }
  if ((int)pbVar12 != (int)param_3) {
    pfVar9 = param_1;
    pbVar13 = param_3;
    FUN_140069b40(*(float **)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0x2c8),param_1,param_2,param_3
                  ,pbVar12,param_5,param_6,param_7);
    lVar5 = DAT_14014c000;
    if (*(char *)(lVar4 + 0x2830) != '\0') {
      _Str = *(char **)(DAT_14014c000 + 0x2858);
      _Str_00 = *(char **)(DAT_14014c000 + 0x2860);
      lVar4 = *(longlong *)(DAT_14014c000 + 0x14c0);
      *(undefined8 *)(DAT_14014c000 + 0x2860) = 0;
      *(undefined8 *)(lVar5 + 0x2858) = 0;
      pbVar11 = param_3;
      if (pbVar12 == (byte *)0x0) {
        while (((pbVar12 = pbVar11, pbVar12 != (byte *)0xffffffffffffffff && (*pbVar12 != 0)) &&
               ((*pbVar12 != 0x23 || (pbVar12[1] != 0x23))))) {
          pbVar11 = pbVar12 + 1;
        }
      }
      if (param_1 != (float *)0x0) {
        fVar15 = *(float *)(lVar5 + 0xcc8);
        if (*(float *)(lVar5 + 0xcc8) <= *(float *)(lVar5 + 0xcd8)) {
          fVar15 = *(float *)(lVar5 + 0xcd8);
        }
        fVar1 = param_1[1];
        fVar2 = *(float *)(lVar5 + 0x2868);
        *(float *)(lVar5 + 0x2868) = param_1[1];
        if (fVar15 + fVar2 + 1.0 < fVar1) {
          FUN_140060fc0(0x1400fac14,pfVar9,param_2,pbVar13);
          *(undefined1 *)(lVar5 + 0x2831) = 1;
        }
      }
      if (_Str != (char *)0x0) {
        sVar7 = strlen(_Str);
        FUN_140060dc0((longlong)param_1,_Str,_Str + sVar7,(ulonglong)pbVar13);
      }
      iVar3 = *(int *)(lVar4 + 0x1a0);
      iVar6 = *(int *)(lVar5 + 0x286c);
      if (iVar3 < iVar6) {
        *(int *)(lVar5 + 0x286c) = iVar3;
        iVar6 = iVar3;
      }
      iVar3 = *(int *)(lVar4 + 0x1a0);
      while( true ) {
        pbVar8 = (byte *)FUN_1400d9a80((char *)param_3,10,(char *)(pbVar12 + -(longlong)param_3));
        pbVar11 = pbVar12;
        if (pbVar8 != (byte *)0x0) {
          pbVar11 = pbVar8;
        }
        if ((param_3 == pbVar11) && (pbVar11 == pbVar12)) break;
        pbVar13 = (byte *)(ulonglong)(uint)((int)pbVar11 - (int)param_3);
        puVar14 = &DAT_1400e37a0;
        uVar10 = (ulonglong)(uint)((iVar3 - iVar6) * 4);
        if (*(char *)(lVar5 + 0x2831) == '\0') {
          uVar10 = 1;
        }
        FUN_140060fc0(0x1400fac18,uVar10,&DAT_1400e37a0,pbVar13);
        *(undefined1 *)(lVar5 + 0x2831) = 0;
        if (*pbVar11 == 10) {
          FUN_140060fc0(0x1400fac14,uVar10,puVar14,pbVar13);
          *(undefined1 *)(lVar5 + 0x2831) = 1;
        }
        if (pbVar11 == pbVar12) break;
        param_3 = pbVar11 + 1;
      }
      if (_Str_00 != (char *)0x0) {
        sVar7 = strlen(_Str_00);
        FUN_140060dc0((longlong)param_1,_Str_00,_Str_00 + sVar7,(ulonglong)pbVar13);
      }
    }
  }
  return;
}


