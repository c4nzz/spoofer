// FUN_14006a270 @ 14006a270  size=0x2b8

void FUN_14006a270(undefined8 param_1,byte *param_2,byte *param_3,float param_4)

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
  longlong *plVar9;
  ulonglong uVar10;
  byte *pbVar11;
  undefined1 *puVar12;
  float *pfVar13;
  undefined8 local_58;
  float local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  
  pbVar11 = param_3;
  local_58 = param_1;
  if (param_3 == (byte *)0x0) {
    sVar7 = strlen((char *)param_2);
    param_3 = param_2 + sVar7;
  }
  lVar3 = DAT_14014c000;
  if (param_2 != param_3) {
    local_50 = *(float *)(DAT_14014c000 + 0xdbc);
    uStack_4c = *(undefined4 *)(DAT_14014c000 + 0xdc0);
    uStack_48 = *(undefined4 *)(DAT_14014c000 + 0xdc4);
    fStack_44 = *(float *)(DAT_14014c000 + 0xdc8) * *(float *)(DAT_14014c000 + 0xc84);
    fVar5 = (float)FUN_1400595e0(&local_50);
    pfVar13 = (float *)&local_58;
    plVar9 = *(longlong **)(lVar3 + 0x11c0);
    FUN_140077490(*(float **)(*(longlong *)(lVar3 + 0x14c0) + 0x2c8),plVar9,
                  *(float *)(lVar3 + 0x11d0),pfVar13,fVar5,param_2,param_3,param_4,(float *)0x0);
    lVar4 = DAT_14014c000;
    if (*(char *)(lVar3 + 0x2830) != '\0') {
      _Str = *(char **)(DAT_14014c000 + 0x2858);
      lVar3 = *(longlong *)(DAT_14014c000 + 0x14c0);
      _Str_00 = *(char **)(DAT_14014c000 + 0x2860);
      *(undefined8 *)(DAT_14014c000 + 0x2860) = 0;
      *(undefined8 *)(lVar4 + 0x2858) = 0;
      if ((param_3 == (byte *)0x0) && (param_3 = param_2, param_2 != (byte *)0xffffffffffffffff)) {
        while (*param_3 != 0) {
          if (((*param_3 == 0x23) && (param_3[1] == 0x23)) ||
             (param_3 = param_3 + 1, param_3 == (byte *)0xffffffffffffffff)) break;
        }
      }
      fVar5 = *(float *)(lVar4 + 0xcc8);
      if (*(float *)(lVar4 + 0xcc8) <= *(float *)(lVar4 + 0xcd8)) {
        fVar5 = *(float *)(lVar4 + 0xcd8);
      }
      fVar1 = *(float *)(lVar4 + 0x2868);
      *(float *)(lVar4 + 0x2868) = local_58._4_4_;
      if (fVar5 + fVar1 + 1.0 < local_58._4_4_) {
        FUN_140060fc0(0x1400fac14,plVar9,pbVar11,pfVar13);
        *(undefined1 *)(lVar4 + 0x2831) = 1;
      }
      if (_Str != (char *)0x0) {
        sVar7 = strlen(_Str);
        FUN_140060dc0((longlong)&local_58,_Str,_Str + sVar7,(ulonglong)pfVar13);
      }
      iVar2 = *(int *)(lVar3 + 0x1a0);
      iVar6 = *(int *)(lVar4 + 0x286c);
      if (iVar2 < iVar6) {
        *(int *)(lVar4 + 0x286c) = iVar2;
        iVar6 = iVar2;
      }
      iVar2 = *(int *)(lVar3 + 0x1a0);
      while( true ) {
        pbVar8 = (byte *)FUN_1400d9a80((char *)param_2,10,(char *)(param_3 + -(longlong)param_2));
        pbVar11 = param_3;
        if (pbVar8 != (byte *)0x0) {
          pbVar11 = pbVar8;
        }
        if ((param_2 == pbVar11) && (pbVar11 == param_3)) break;
        pfVar13 = (float *)(ulonglong)(uint)((int)pbVar11 - (int)param_2);
        puVar12 = &DAT_1400e37a0;
        uVar10 = (ulonglong)(uint)((iVar2 - iVar6) * 4);
        if (*(char *)(lVar4 + 0x2831) == '\0') {
          uVar10 = 1;
        }
        FUN_140060fc0(0x1400fac18,uVar10,&DAT_1400e37a0,pfVar13);
        *(undefined1 *)(lVar4 + 0x2831) = 0;
        if (*pbVar11 == 10) {
          FUN_140060fc0(0x1400fac14,uVar10,puVar12,pfVar13);
          *(undefined1 *)(lVar4 + 0x2831) = 1;
        }
        if (pbVar11 == param_3) break;
        param_2 = pbVar11 + 1;
      }
      if (_Str_00 != (char *)0x0) {
        sVar7 = strlen(_Str_00);
        FUN_140060dc0((longlong)&local_58,_Str_00,_Str_00 + sVar7,(ulonglong)pfVar13);
      }
    }
  }
  return;
}


