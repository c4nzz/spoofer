// FUN_140069dc0 @ 140069dc0  size=0x4ac

void FUN_140069dc0(float *param_1,float *param_2,float *param_3,ulonglong param_4,float *param_5,
                  float *param_6,byte *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  longlong *plVar5;
  char *_Str;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  float *pfVar11;
  size_t sVar12;
  float *pfVar13;
  float *pfVar14;
  ulonglong uVar15;
  float *pfVar16;
  undefined1 *puVar17;
  float local_res10;
  float local_res14;
  undefined8 local_res18 [2];
  float local_a8;
  float local_a4;
  undefined8 local_a0;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  float fStack_7c;
  
  lVar6 = DAT_14014c000;
  pfVar16 = param_6;
  if ((param_6 == (float *)0x0) && (pfVar16 = param_5, param_5 != (float *)0xffffffffffffffff)) {
    while (*(byte *)pfVar16 != 0) {
      if (((*(byte *)pfVar16 == 0x23) && (*(byte *)((longlong)pfVar16 + 1) == 0x23)) ||
         (pfVar16 = (float *)((longlong)pfVar16 + 1), pfVar16 == (float *)0xffffffffffffffff))
      break;
    }
  }
  if (param_7 == (byte *)0x0) {
    if (param_5 == pfVar16) {
      local_a4 = *(float *)(DAT_14014c000 + 0x11d0);
      local_a8 = 0.0;
    }
    else {
      FUN_1400776b0(*(longlong **)(DAT_14014c000 + 0x11c0),(float *)&param_6,
                    *(float *)(DAT_14014c000 + 0x11d0),param_4,0.0,(byte *)param_5,(byte *)pfVar16,
                    (longlong *)0x0);
      local_a4 = param_6._4_4_;
      local_a8 = (float)(int)((uint)((float)(int)param_6._0_4_ < param_6._0_4_) + (int)param_6._0_4_
                             );
    }
    pfVar11 = &local_a8;
  }
  else {
    pfVar11 = (float *)&local_a0;
    local_a0 = *(undefined8 *)param_7;
  }
  local_res18[0] = *(undefined8 *)pfVar11;
  if ((float)local_res18[0] <= *param_3 - *param_2) {
    param_6 = (float *)0x0;
    pfVar14 = param_2;
    pfVar11 = param_5;
    FUN_140069b40(param_1,param_2,param_3,(byte *)param_5,(byte *)pfVar16,local_res18,
                  (float *)&param_6,(float *)0x0);
  }
  else {
    plVar5 = *(longlong **)(*(longlong *)(param_1 + 0xe) + 0x20);
    fVar1 = *(float *)(*(longlong *)(param_1 + 0xe) + 0x28);
    param_7 = (byte *)0x0;
    piVar10 = FUN_140077cc0(plVar5,fVar1,-1.0,param_4);
    FUN_140077c90(piVar10,*(ushort *)(plVar5 + 6));
    pfVar11 = FUN_1400776b0(plVar5,(float *)&param_6,fVar1,param_4,0.0,(byte *)param_5,
                            (byte *)pfVar16,(longlong *)&param_7);
    fVar2 = *pfVar11;
    param_6 = (float *)0x0;
    pfVar13 = param_3;
    FUN_140069b40(param_1,param_2,param_3,(byte *)param_5,param_7,local_res18,(float *)&param_6,
                  (float *)0x0);
    local_98 = *param_2;
    local_90 = *param_3;
    local_94 = param_2[1];
    local_8c = param_3[1];
    local_res10 = (float)(int)(local_98 + fVar2);
    local_res14 = (float)(int)local_94;
    local_88 = *(float *)(DAT_14014c000 + 0xdbc);
    uStack_84 = *(undefined4 *)(DAT_14014c000 + 0xdc0);
    uStack_80 = *(undefined4 *)(DAT_14014c000 + 0xdc4);
    fStack_7c = *(float *)(DAT_14014c000 + 0xdc8) * *(float *)(DAT_14014c000 + 0xc84);
    uVar8 = FUN_1400595e0(&local_88);
    pfVar11 = &local_res10;
    FUN_1400800e0(plVar5,(int *)param_1,fVar1,pfVar11,uVar8,*(ushort *)(plVar5 + 6),&local_98);
    pfVar14 = param_1;
    param_3 = pfVar13;
  }
  lVar7 = DAT_14014c000;
  if (*(char *)(lVar6 + 0x2830) != '\0') {
    param_6 = *(float **)(DAT_14014c000 + 0x2860);
    _Str = *(char **)(DAT_14014c000 + 0x2858);
    lVar6 = *(longlong *)(DAT_14014c000 + 0x14c0);
    *(undefined8 *)(DAT_14014c000 + 0x2860) = 0;
    *(undefined8 *)(lVar7 + 0x2858) = 0;
    pfVar13 = param_5;
    if (pfVar16 == (float *)0x0) {
      while (((pfVar16 = pfVar13, pfVar16 != (float *)0xffffffffffffffff && (*(byte *)pfVar16 != 0))
             && ((*(byte *)pfVar16 != 0x23 || (*(byte *)((longlong)pfVar16 + 1) != 0x23))))) {
        pfVar13 = (float *)((longlong)pfVar16 + 1);
      }
    }
    fVar1 = param_2[1];
    fVar2 = *(float *)(lVar7 + 0xcc8);
    if (*(float *)(lVar7 + 0xcc8) <= *(float *)(lVar7 + 0xcd8)) {
      fVar2 = *(float *)(lVar7 + 0xcd8);
    }
    fVar3 = *(float *)(lVar7 + 0x2868);
    *(float *)(lVar7 + 0x2868) = fVar1;
    if (fVar2 + fVar3 + 1.0 < fVar1) {
      FUN_140060fc0(0x1400fac14,pfVar14,param_3,pfVar11);
      *(undefined1 *)(lVar7 + 0x2831) = 1;
    }
    if (_Str != (char *)0x0) {
      sVar12 = strlen(_Str);
      FUN_140060dc0((longlong)param_2,_Str,_Str + sVar12,(ulonglong)pfVar11);
    }
    iVar4 = *(int *)(lVar6 + 0x1a0);
    iVar9 = *(int *)(lVar7 + 0x286c);
    if (iVar4 < iVar9) {
      *(int *)(lVar7 + 0x286c) = iVar4;
      iVar9 = iVar4;
    }
    iVar4 = *(int *)(lVar6 + 0x1a0);
    while( true ) {
      pfVar13 = (float *)FUN_1400d9a80((char *)param_5,10,
                                       (char *)((longlong)pfVar16 - (longlong)param_5));
      pfVar14 = pfVar16;
      if (pfVar13 != (float *)0x0) {
        pfVar14 = pfVar13;
      }
      if ((param_5 == pfVar14) && (pfVar14 == pfVar16)) break;
      pfVar11 = (float *)(ulonglong)(uint)((int)pfVar14 - (int)param_5);
      puVar17 = &DAT_1400e37a0;
      uVar15 = (ulonglong)(uint)((iVar4 - iVar9) * 4);
      if (*(char *)(lVar7 + 0x2831) == '\0') {
        uVar15 = 1;
      }
      FUN_140060fc0(0x1400fac18,uVar15,&DAT_1400e37a0,pfVar11);
      *(undefined1 *)(lVar7 + 0x2831) = 0;
      if (*(byte *)pfVar14 == 10) {
        FUN_140060fc0(0x1400fac14,uVar15,puVar17,pfVar11);
        *(undefined1 *)(lVar7 + 0x2831) = 1;
      }
      if (pfVar14 == pfVar16) break;
      param_5 = (float *)((longlong)pfVar14 + 1);
    }
    pfVar16 = param_6;
    if (param_6 != (float *)0x0) {
      sVar12 = strlen((char *)param_6);
      FUN_140060dc0((longlong)param_2,(char *)pfVar16,(char *)(sVar12 + (longlong)pfVar16),
                    (ulonglong)pfVar11);
    }
  }
  return;
}


