// FUN_1400b5678 @ 1400b5678  size=0x538

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1400b5678(ulonglong *param_1)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  char cVar3;
  WCHAR WVar4;
  longlong *plVar5;
  bool bVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined4 extraout_var;
  byte bVar11;
  byte bVar12;
  int iVar13;
  int iVar14;
  longlong lVar15;
  WCHAR *pWVar16;
  int iVar17;
  undefined1 auStackY_88 [32];
  undefined8 local_50;
  undefined8 local_48;
  byte local_40 [8];
  ulonglong local_38;
  
  local_48 = 0xfffffffffffffffe;
  uVar9 = DAT_14013bd80 ^ (ulonglong)auStackY_88;
  cVar3 = *(char *)((longlong)param_1 + 0x39);
  bVar12 = 0x78;
  local_38 = uVar9;
  if (cVar3 < 'e') {
    if (cVar3 == 'd') {
LAB_1400b575b:
      *(uint *)(param_1 + 5) = (uint)param_1[5] | 0x10;
LAB_1400b575f:
      uVar9 = FUN_1400b362c((longlong)param_1,0);
    }
    else if (cVar3 < 'T') {
      if (cVar3 == 'S') {
LAB_1400b57a1:
        uVar9 = FUN_1400b6db8((longlong)param_1);
      }
      else {
        if (cVar3 != 'A') {
          if (cVar3 == 'C') {
LAB_1400b5715:
            uVar9 = FUN_1400b6b68((longlong)param_1);
            goto LAB_1400b57c3;
          }
          if (((cVar3 != 'E') && (cVar3 != 'F')) && (cVar3 != 'G')) goto LAB_1400b57ca;
        }
LAB_1400b56ec:
        uVar9 = FUN_1400b6690(param_1);
      }
    }
    else {
      if (cVar3 == 'X') goto LAB_1400b57b9;
      if (cVar3 != 'Z') {
        if (cVar3 != 'a') {
          if (cVar3 != 'c') goto LAB_1400b57ca;
          goto LAB_1400b5715;
        }
        goto LAB_1400b56ec;
      }
      uVar9 = FUN_1400b65a0((longlong)param_1);
    }
  }
  else if (cVar3 < 'p') {
    if (cVar3 == 'o') {
      if (((uint)param_1[5] >> 5 & 1) != 0) {
        *(uint *)(param_1 + 5) = (uint)param_1[5] | 0x80;
      }
      uVar9 = FUN_1400b321c((longlong)param_1);
    }
    else {
      if (((cVar3 == 'e') || (cVar3 == 'f')) || (cVar3 == 'g')) goto LAB_1400b56ec;
      if (cVar3 == 'i') goto LAB_1400b575b;
      if (cVar3 != 'n') goto LAB_1400b57ca;
      uVar9 = FUN_1400b6d00((longlong)param_1);
    }
  }
  else {
    if (cVar3 == 'p') {
      *(undefined4 *)(param_1 + 6) = 0x10;
      *(undefined4 *)((longlong)param_1 + 0x34) = 0xb;
LAB_1400b57b9:
      bVar11 = 1;
    }
    else {
      if (cVar3 == 's') goto LAB_1400b57a1;
      if (cVar3 == 'u') goto LAB_1400b575f;
      if (cVar3 != 'x') goto LAB_1400b57ca;
      bVar11 = 0;
    }
    uVar9 = FUN_1400b3a3c((longlong)param_1,bVar11);
  }
LAB_1400b57c3:
  if ((char)uVar9 == '\0') {
LAB_1400b57ca:
    return uVar9 & 0xffffffffffffff00;
  }
  if ((char)param_1[7] != '\0') goto LAB_1400b5b84;
  local_50 = local_50 & 0xffffffffff000000;
  lVar15 = 0;
  uVar8 = (uint)param_1[5];
  if ((uVar8 >> 4 & 1) != 0) {
    if ((uVar8 >> 6 & 1) == 0) {
      if ((param_1[5] & 1) == 0) {
        if ((uVar8 >> 1 & 1) == 0) goto LAB_1400b581f;
        local_50 = CONCAT71(local_50._1_7_,0x20);
      }
      else {
        local_50 = CONCAT71(local_50._1_7_,0x2b);
      }
    }
    else {
      local_50 = CONCAT71(local_50._1_7_,0x2d);
    }
    lVar15 = 1;
  }
LAB_1400b581f:
  cVar3 = *(char *)((longlong)param_1 + 0x39);
  if (((cVar3 + 0xa8U & 0xdf) != 0) || (bVar6 = true, (uVar8 >> 5 & 1) == 0)) {
    bVar6 = false;
  }
  if ((bVar6) || ((cVar3 + 0xbfU & 0xdf) == 0)) {
    local_40[lVar15 + -0x10] = 0x30;
    if ((cVar3 == 'X') || (cVar3 == 'A')) {
      bVar12 = 0x58;
    }
    local_40[lVar15 + -0xf] = bVar12;
    lVar15 = lVar15 + 2;
  }
  iVar14 = (int)lVar15;
  iVar17 = (*(int *)((longlong)param_1 + 0x2c) - (int)param_1[9]) - iVar14;
  if ((uVar8 & 0xc) == 0) {
    uVar9 = param_1[1];
    iVar13 = 0;
    if (0 < iVar17) {
      while ((((*(uint *)(param_1[0x8c] + 0x14) >> 0xc & 1) != 0 &&
              (*(longlong *)(param_1[0x8c] + 8) == 0)) ||
             (uVar10 = FUN_1400b8198(0x20,(FILE *)param_1[0x8c],uVar9), (int)uVar10 != -1))) {
        uVar10 = param_1[4];
        *(int *)(param_1 + 4) = (int)uVar10 + 1;
        if (((int)uVar10 == -2) || (iVar13 = iVar13 + 1, iVar17 <= iVar13)) goto LAB_1400b58d4;
      }
      *(undefined4 *)(param_1 + 4) = 0xffffffff;
    }
  }
LAB_1400b58d4:
  puVar2 = param_1 + 0x8c;
  puVar1 = param_1 + 4;
  if (((*(uint *)(*puVar2 + 0x14) >> 0xc & 1) == 0) || (*(longlong *)(*puVar2 + 8) != 0)) {
    FUN_1400b7198((longlong *)puVar2,(byte *)&local_50,iVar14,(int *)puVar1,param_1[1]);
  }
  else {
    *(int *)puVar1 = (int)*puVar1 + iVar14;
  }
  if ((((uint)param_1[5] >> 3 & 1) != 0) && (((uint)param_1[5] >> 2 & 1) == 0)) {
    uVar9 = param_1[1];
    iVar14 = 0;
    if (0 < iVar17) {
      while ((((*(uint *)(*puVar2 + 0x14) >> 0xc & 1) != 0 && (*(longlong *)(*puVar2 + 8) == 0)) ||
             (uVar10 = FUN_1400b8198(0x30,(FILE *)*puVar2,uVar9), (int)uVar10 != -1))) {
        uVar10 = *puVar1;
        *(int *)puVar1 = (int)uVar10 + 1;
        if (((int)uVar10 == -2) || (iVar14 = iVar14 + 1, iVar17 <= iVar14)) goto LAB_1400b597b;
      }
      *(int *)puVar1 = -1;
    }
  }
LAB_1400b597b:
  if ((*(char *)((longlong)param_1 + 0x4c) == '\0') || ((int)param_1[9] < 1)) {
    puVar2 = param_1 + 0x8c;
    puVar1 = param_1 + 4;
    if (((*(uint *)(*puVar2 + 0x14) >> 0xc & 1) == 0) ||
       (uVar9 = *puVar2, *(longlong *)(uVar9 + 8) != 0)) {
      uVar9 = FUN_1400b7198((longlong *)puVar2,(byte *)param_1[8],(int)param_1[9],(int *)puVar1,
                            param_1[1]);
    }
    else {
      *(int *)puVar1 = (int)*puVar1 + (int)param_1[9];
    }
  }
  else {
    plVar5 = (longlong *)param_1[1];
    if ((char)plVar5[5] == '\0') {
      FUN_1400b2120(plVar5);
    }
    pWVar16 = (WCHAR *)param_1[8];
    uVar9 = plVar5[3];
    if (*(int *)(uVar9 + 0xc) == 0xfde9) {
      local_50 = 0;
      iVar14 = 0;
      if ((int)param_1[9] != 0) {
        puVar1 = param_1 + 4;
        puVar2 = param_1 + 0x8c;
        do {
          WVar4 = *pWVar16;
          pWVar16 = pWVar16 + 1;
          lVar15 = FUN_1400c82dc(local_40,(uint)(ushort)WVar4,(int *)&local_50,param_1[1]);
          if (lVar15 == -1) {
            *(int *)puVar1 = -1;
            uVar9 = 0xffffffffffffffff;
            break;
          }
          if (((*(uint *)(*puVar2 + 0x14) >> 0xc & 1) == 0) ||
             (uVar9 = *puVar2, *(longlong *)(uVar9 + 8) != 0)) {
            uVar9 = FUN_1400b7198((longlong *)puVar2,local_40,(int)lVar15,(int *)puVar1,param_1[1]);
          }
          else {
            *(int *)puVar1 = (int)*puVar1 + (int)lVar15;
          }
          iVar14 = iVar14 + 1;
        } while (iVar14 != (int)param_1[9]);
      }
    }
    else {
      iVar14 = 0;
      if ((int)param_1[9] != 0) {
        puVar1 = param_1 + 0x8c;
        do {
          local_50 = local_50 & 0xffffffff00000000;
          WVar4 = *pWVar16;
          pWVar16 = pWVar16 + 1;
          iVar13 = FUN_1400c7d18((int *)&local_50,(undefined1 (*) [32])local_40,6,WVar4,
                                 (longlong *)param_1[1]);
          uVar9 = CONCAT44(extraout_var,iVar13);
          if ((iVar13 != 0) || ((int)local_50 == 0)) {
            *(undefined4 *)(param_1 + 4) = 0xffffffff;
            break;
          }
          if (((*(uint *)(*puVar1 + 0x14) >> 0xc & 1) == 0) ||
             (uVar9 = *puVar1, *(longlong *)(uVar9 + 8) != 0)) {
            uVar9 = FUN_1400b7198((longlong *)puVar1,local_40,(int)local_50,(int *)(param_1 + 4),
                                  param_1[1]);
          }
          else {
            *(int *)(param_1 + 4) = (int)param_1[4] + (int)local_50;
          }
          iVar14 = iVar14 + 1;
        } while (iVar14 != (int)param_1[9]);
      }
    }
  }
  if ((-1 < (int)param_1[4]) &&
     (uVar8 = (uint)param_1[5] >> 2, uVar9 = (ulonglong)uVar8, (uVar8 & 1) != 0)) {
    uVar10 = param_1[1];
    iVar14 = 0;
    if (0 < iVar17) {
      while ((((*(uint *)(param_1[0x8c] + 0x14) >> 0xc & 1) != 0 &&
              (*(longlong *)(param_1[0x8c] + 8) == 0)) ||
             (uVar9 = FUN_1400b8198(0x20,(FILE *)param_1[0x8c],uVar10), (int)uVar9 != -1))) {
        uVar7 = param_1[4];
        uVar8 = (int)uVar7 + 1;
        uVar9 = (ulonglong)uVar8;
        *(uint *)(param_1 + 4) = uVar8;
        if (((int)uVar7 == -2) || (iVar14 = iVar14 + 1, iVar17 <= iVar14)) goto LAB_1400b5b84;
      }
      *(undefined4 *)(param_1 + 4) = 0xffffffff;
    }
  }
LAB_1400b5b84:
  return CONCAT71((int7)(uVar9 >> 8),1);
}


