// FUN_1400695e0 @ 1400695e0  size=0x2dd

void FUN_1400695e0(undefined8 param_1,byte *param_2,byte *param_3,char param_4)

{
  float fVar1;
  int iVar2;
  char *_Str;
  longlong lVar3;
  char *_Str_00;
  longlong lVar4;
  float fVar5;
  int iVar6;
  size_t sVar7;
  byte *pbVar8;
  byte *pbVar9;
  longlong *plVar10;
  ulonglong uVar11;
  byte *pbVar12;
  undefined1 *puVar13;
  float *pfVar14;
  undefined8 local_48;
  float local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  
  local_48 = param_1;
  if (param_4 == '\0') {
    pbVar12 = param_3;
    if (param_3 == (byte *)0x0) {
      sVar7 = strlen((char *)param_2);
      pbVar12 = param_2 + sVar7;
    }
    param_3 = pbVar12;
  }
  else {
    pbVar9 = (byte *)0xffffffffffffffff;
    if (param_3 != (byte *)0x0) {
      pbVar9 = param_3;
    }
    pbVar12 = param_2;
    if (param_2 < pbVar9) {
      while( true ) {
        if (*pbVar12 == 0) break;
        if (((*pbVar12 == 0x23) && (pbVar12[1] == 0x23)) ||
           (pbVar12 = pbVar12 + 1, pbVar9 <= pbVar12)) break;
      }
    }
  }
  lVar3 = DAT_14014c000;
  if (param_2 != pbVar12) {
    local_40 = *(float *)(DAT_14014c000 + 0xdbc);
    uStack_3c = *(undefined4 *)(DAT_14014c000 + 0xdc0);
    uStack_38 = *(undefined4 *)(DAT_14014c000 + 0xdc4);
    fStack_34 = *(float *)(DAT_14014c000 + 0xdc8) * *(float *)(DAT_14014c000 + 0xc84);
    fVar5 = (float)FUN_1400595e0(&local_40);
    pfVar14 = (float *)&local_48;
    plVar10 = *(longlong **)(lVar3 + 0x11c0);
    FUN_140077490(*(float **)(*(longlong *)(lVar3 + 0x14c0) + 0x2c8),plVar10,
                  *(float *)(lVar3 + 0x11d0),pfVar14,fVar5,param_2,pbVar12,0.0,(float *)0x0);
    lVar4 = DAT_14014c000;
    if (*(char *)(lVar3 + 0x2830) != '\0') {
      _Str = *(char **)(DAT_14014c000 + 0x2858);
      lVar3 = *(longlong *)(DAT_14014c000 + 0x14c0);
      _Str_00 = *(char **)(DAT_14014c000 + 0x2860);
      *(undefined8 *)(DAT_14014c000 + 0x2860) = 0;
      *(undefined8 *)(lVar4 + 0x2858) = 0;
      pbVar9 = param_2;
      if (pbVar12 == (byte *)0x0) {
        while (((pbVar12 = pbVar9, pbVar12 != (byte *)0xffffffffffffffff && (*pbVar12 != 0)) &&
               ((*pbVar12 != 0x23 || (pbVar12[1] != 0x23))))) {
          pbVar9 = pbVar12 + 1;
        }
      }
      fVar5 = *(float *)(lVar4 + 0xcc8);
      if (*(float *)(lVar4 + 0xcc8) <= *(float *)(lVar4 + 0xcd8)) {
        fVar5 = *(float *)(lVar4 + 0xcd8);
      }
      fVar1 = *(float *)(lVar4 + 0x2868);
      *(float *)(lVar4 + 0x2868) = local_48._4_4_;
      if (fVar5 + fVar1 + 1.0 < local_48._4_4_) {
        FUN_140060fc0(0x1400fac14,plVar10,param_3,pfVar14);
        *(undefined1 *)(lVar4 + 0x2831) = 1;
      }
      if (_Str != (char *)0x0) {
        sVar7 = strlen(_Str);
        FUN_140060dc0((longlong)&local_48,_Str,_Str + sVar7,(ulonglong)pfVar14);
      }
      iVar2 = *(int *)(lVar3 + 0x1a0);
      iVar6 = *(int *)(lVar4 + 0x286c);
      if (iVar2 < iVar6) {
        *(int *)(lVar4 + 0x286c) = iVar2;
        iVar6 = iVar2;
      }
      iVar2 = *(int *)(lVar3 + 0x1a0);
      while( true ) {
        pbVar8 = (byte *)FUN_1400d9a80((char *)param_2,10,(char *)(pbVar12 + -(longlong)param_2));
        pbVar9 = pbVar12;
        if (pbVar8 != (byte *)0x0) {
          pbVar9 = pbVar8;
        }
        if ((param_2 == pbVar9) && (pbVar9 == pbVar12)) break;
        pfVar14 = (float *)(ulonglong)(uint)((int)pbVar9 - (int)param_2);
        puVar13 = &DAT_1400e37a0;
        uVar11 = (ulonglong)(uint)((iVar2 - iVar6) * 4);
        if (*(char *)(lVar4 + 0x2831) == '\0') {
          uVar11 = 1;
        }
        FUN_140060fc0(0x1400fac18,uVar11,&DAT_1400e37a0,pfVar14);
        *(undefined1 *)(lVar4 + 0x2831) = 0;
        if (*pbVar9 == 10) {
          FUN_140060fc0(0x1400fac14,uVar11,puVar13,pfVar14);
          *(undefined1 *)(lVar4 + 0x2831) = 1;
        }
        if (pbVar9 == pbVar12) break;
        param_2 = pbVar9 + 1;
      }
      if (_Str_00 != (char *)0x0) {
        sVar7 = strlen(_Str_00);
        FUN_140060dc0((longlong)&local_48,_Str_00,_Str_00 + sVar7,(ulonglong)pfVar14);
      }
    }
  }
  return;
}


