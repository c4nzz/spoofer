// FUN_140087260 @ 140087260  size=0x4de

undefined8 FUN_140087260(longlong param_1,longlong param_2,uint param_3)

{
  short sVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  longlong *plVar11;
  longlong lVar12;
  ulonglong uVar13;
  undefined4 local_78;
  undefined4 uStack_74;
  uint uStack_70;
  uint uStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  longlong local_58;
  longlong lStack_50;
  longlong local_48 [2];
  
  *(longlong *)(param_1 + 8) = param_2;
  *(uint *)(param_1 + 0x10) = param_3;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  uVar3 = FUN_140089610(param_2,param_3,"cmap");
  uVar4 = FUN_140089610(param_2,param_3,"loca");
  *(uint *)(param_1 + 0x18) = uVar4;
  uVar5 = FUN_140089610(param_2,param_3,"head");
  *(uint *)(param_1 + 0x1c) = uVar5;
  uVar6 = FUN_140089610(param_2,param_3,"glyf");
  *(uint *)(param_1 + 0x20) = uVar6;
  uVar7 = FUN_140089610(param_2,param_3,"hhea");
  *(uint *)(param_1 + 0x24) = uVar7;
  uVar8 = FUN_140089610(param_2,param_3,"hmtx");
  *(uint *)(param_1 + 0x28) = uVar8;
  uVar9 = FUN_140089610(param_2,param_3,"kern");
  *(uint *)(param_1 + 0x2c) = uVar9;
  uVar9 = FUN_140089610(param_2,param_3,"GPOS");
  *(uint *)(param_1 + 0x30) = uVar9;
  if (uVar3 == 0) {
    return 0;
  }
  if (uVar5 == 0) {
    return 0;
  }
  if (uVar7 == 0) {
    return 0;
  }
  if (uVar8 == 0) {
    return 0;
  }
  if (uVar6 == 0) {
    uVar4 = FUN_140089610(param_2,param_3,"CFF ");
    if (uVar4 == 0) {
      return 0;
    }
    *(undefined8 *)(param_1 + 0x80) = 0;
    *(undefined8 *)(param_1 + 0x88) = 0;
    uVar5 = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
    uVar7 = 0;
    *(undefined8 *)(param_1 + 0x98) = 0;
    uVar8 = 0;
    *(ulonglong *)(param_1 + 0x40) = (ulonglong)uVar4 + param_2;
    uVar6 = 2;
    *(undefined4 *)(param_1 + 0x4c) = 0x20000000;
    local_78 = *(undefined4 *)(param_1 + 0x40);
    uStack_74 = *(undefined4 *)(param_1 + 0x44);
    uStack_6c = *(uint *)(param_1 + 0x4c);
    uVar4 = *(int *)(param_1 + 0x48) + 2;
    if (((int)((ulonglong)*(undefined8 *)(param_1 + 0x48) >> 0x20) < (int)uVar4) || ((int)uVar4 < 0)
       ) {
      uVar4 = uStack_6c;
    }
    if ((int)uVar4 < (int)uStack_6c) {
      bVar2 = *(byte *)((longlong)(int)uVar4 + *(longlong *)(param_1 + 0x40));
    }
    else {
      bVar2 = 0;
    }
    uStack_70 = uStack_6c;
    if ((int)(uint)bVar2 <= (int)uStack_6c) {
      uStack_70 = (uint)bVar2;
    }
    FUN_140088480(&local_58,(longlong *)&local_78);
    plVar11 = FUN_140088480(&local_58,(longlong *)&local_78);
    local_68 = *plVar11;
    uStack_60 = plVar11[1];
    plVar11 = FUN_1400885a0(&local_58,&local_68,0);
    local_68 = *plVar11;
    uStack_60 = plVar11[1];
    FUN_140088480(&local_58,(longlong *)&local_78);
    plVar11 = FUN_140088480(&local_58,(longlong *)&local_78);
    lVar12 = plVar11[1];
    *(longlong *)(param_1 + 0x60) = *plVar11;
    *(longlong *)(param_1 + 0x68) = lVar12;
    plVar11 = FUN_140088e10(&local_58,&local_68,0x11);
    local_58 = *plVar11;
    lStack_50 = plVar11[1];
    if ((int)plVar11[1] < *(int *)((longlong)plVar11 + 0xc)) {
      uVar5 = FUN_1400886d0(&local_58);
    }
    plVar11 = FUN_140088e10(&local_58,&local_68,0x106);
    local_58 = *plVar11;
    lStack_50 = plVar11[1];
    if ((int)plVar11[1] < *(int *)((longlong)plVar11 + 0xc)) {
      uVar6 = FUN_1400886d0(&local_58);
    }
    plVar11 = FUN_140088e10(&local_58,&local_68,0x124);
    local_58 = *plVar11;
    lStack_50 = plVar11[1];
    if ((int)plVar11[1] < *(int *)((longlong)plVar11 + 0xc)) {
      uVar7 = FUN_1400886d0(&local_58);
    }
    plVar11 = FUN_140088e10(&local_58,&local_68,0x125);
    local_58 = *plVar11;
    lStack_50 = plVar11[1];
    if ((int)plVar11[1] < *(int *)((longlong)plVar11 + 0xc)) {
      uVar8 = FUN_1400886d0(&local_58);
    }
    local_58 = local_68;
    lStack_50 = uStack_60;
    local_68 = CONCAT44(uStack_74,local_78);
    uStack_60 = CONCAT44(uStack_6c,uStack_70);
    uVar4 = uStack_6c;
    plVar11 = FUN_1400896d0(local_48,&local_68,&local_58);
    lVar12 = plVar11[1];
    *(longlong *)(param_1 + 0x70) = *plVar11;
    *(longlong *)(param_1 + 0x78) = lVar12;
    if (uVar6 != 2) {
      return 0;
    }
    if (uVar5 == 0) {
      return 0;
    }
    if (uVar7 != 0) {
      if (uVar8 == 0) {
        return 0;
      }
      if (((int)uVar4 < (int)uVar7) || (uStack_70 = uVar7, (int)uVar7 < 0)) {
        uStack_70 = uVar4;
      }
      plVar11 = FUN_140088480(local_48,(longlong *)&local_78);
      lVar12 = plVar11[1];
      *(longlong *)(param_1 + 0x80) = *plVar11;
      *(longlong *)(param_1 + 0x88) = lVar12;
      if ((((int)uVar8 < 0) || (iVar10 = uStack_6c - uVar8, iVar10 < 0)) ||
         ((int)uStack_6c < (int)uVar8)) {
        iVar10 = 0;
        lVar12 = 0;
      }
      else {
        lVar12 = (longlong)(int)uVar8 + CONCAT44(uStack_74,local_78);
      }
      *(longlong *)(param_1 + 0x90) = lVar12;
      *(undefined4 *)(param_1 + 0x98) = 0;
      *(int *)(param_1 + 0x9c) = iVar10;
    }
    if (((int)uStack_6c < (int)uVar5) || (uStack_70 = uVar5, (int)uVar5 < 0)) {
      uStack_70 = uStack_6c;
    }
    plVar11 = FUN_140088480(local_48,(longlong *)&local_78);
    lVar12 = plVar11[1];
    *(longlong *)(param_1 + 0x50) = *plVar11;
    *(longlong *)(param_1 + 0x58) = lVar12;
  }
  else if (uVar4 == 0) {
    return 0;
  }
  uVar4 = FUN_140089610(param_2,param_3,"maxp");
  if (uVar4 == 0) {
    uVar4 = 0xffff;
  }
  else {
    uVar4 = (uint)CONCAT11(*(undefined1 *)((ulonglong)uVar4 + 4 + param_2),
                           *(undefined1 *)((ulonglong)uVar4 + 5 + param_2));
  }
  *(uint *)(param_1 + 0x14) = uVar4;
  uVar4 = 0;
  *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  uVar5 = (uint)CONCAT11(*(undefined1 *)((ulonglong)uVar3 + 2 + param_2),
                         *(undefined1 *)((ulonglong)uVar3 + 3 + param_2));
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (uVar5 != 0) {
    do {
      uVar6 = uVar3 + 4 + uVar4 * 8;
      uVar13 = (ulonglong)uVar6;
      sVar1 = CONCAT11(*(undefined1 *)(param_2 + (ulonglong)uVar6),
                       *(undefined1 *)(param_2 + 1 + (ulonglong)uVar6));
      if ((sVar1 == 0) ||
         ((sVar1 == 3 &&
          ((sVar1 = CONCAT11(*(undefined1 *)(param_2 + 2 + uVar13),
                             *(undefined1 *)(param_2 + 3 + uVar13)), sVar1 == 1 || (sVar1 == 10)))))
         ) {
        *(uint *)(param_1 + 0x38) =
             ((uint)*(byte *)(param_2 + 5 + uVar13) << 0x10 |
              (uint)*(byte *)(param_2 + 6 + uVar13) << 8 |
              (uint)*(byte *)(param_2 + 4 + uVar13) << 0x18 | (uint)*(byte *)(param_2 + 7 + uVar13))
             + uVar3;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar5);
  }
  if (*(int *)(param_1 + 0x38) == 0) {
    return 0;
  }
  *(uint *)(param_1 + 0x3c) =
       (uint)CONCAT11(*(undefined1 *)((longlong)*(int *)(param_1 + 0x1c) + 0x32 + param_2),
                      *(undefined1 *)((longlong)*(int *)(param_1 + 0x1c) + 0x33 + param_2));
  return 1;
}


