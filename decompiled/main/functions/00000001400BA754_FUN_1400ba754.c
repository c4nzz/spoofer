// FUN_1400ba754 @ 1400ba754  size=0x7c4

uint FUN_1400ba754(_locale_t param_1,longlong *param_2,int *param_3)

{
  ulonglong uVar1;
  int *piVar2;
  int *piVar3;
  longlong lVar4;
  longlong lVar5;
  char *pcVar6;
  longlong *plVar7;
  byte *pbVar8;
  bool bVar9;
  byte bVar10;
  uint uVar11;
  __acrt_ptd *p_Var12;
  undefined8 uVar13;
  char cVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  byte bVar18;
  byte local_res10 [24];
  longlong local_58;
  longlong *local_50;
  byte *local_48;
  longlong *local_40;
  
  iVar17 = 0;
  lVar4 = *param_2;
  if ((lVar4 == 0) || (param_2[3] == 0)) {
    p_Var12 = FUN_1400c3a40();
    *(undefined4 *)p_Var12 = 0x16;
    FUN_1400c5e84();
    return 7;
  }
  local_58 = param_2[2];
  param_2[2] = local_58 + 1U;
  if (((param_2[1] == 0) || (local_58 + 1U <= (ulonglong)param_2[1])) &&
     (pbVar8 = *(byte **)(lVar4 + 0x10), pbVar8 != *(byte **)(lVar4 + 8))) {
    local_res10[0] = *pbVar8;
    *(byte **)(lVar4 + 0x10) = pbVar8 + 1;
  }
  else {
    local_res10[0] = 0;
  }
  local_48 = local_res10;
  local_40 = &local_58;
  local_50 = param_2;
  while (uVar11 = FUN_1400b2198((uint)local_res10[0],8,param_1), uVar11 != 0) {
    lVar4 = param_2[2];
    param_2[2] = lVar4 + 1U;
    if ((param_2[1] == 0) || (lVar4 + 1U <= (ulonglong)param_2[1])) {
      lVar4 = *param_2;
      pbVar8 = *(byte **)(lVar4 + 0x10);
      if (pbVar8 == *(byte **)(lVar4 + 8)) goto LAB_1400ba804;
      local_res10[0] = *pbVar8;
      *(byte **)(lVar4 + 0x10) = pbVar8 + 1;
    }
    else {
LAB_1400ba804:
      local_res10[0] = 0;
    }
  }
  piVar3 = param_3 + 0xc2;
  *(bool *)piVar3 = local_res10[0] == 0x2d;
  if ((local_res10[0] - 0x2b & 0xfd) == 0) {
    lVar4 = param_2[2];
    param_2[2] = lVar4 + 1U;
    if ((param_2[1] == 0) || (lVar4 + 1U <= (ulonglong)param_2[1])) {
      lVar4 = *param_2;
      pbVar8 = *(byte **)(lVar4 + 0x10);
      if (pbVar8 != *(byte **)(lVar4 + 8)) {
        local_res10[0] = *pbVar8;
        *(byte **)(lVar4 + 0x10) = pbVar8 + 1;
        goto LAB_1400ba882;
      }
    }
    local_res10[0] = 0;
  }
LAB_1400ba882:
  if ((local_res10[0] + 0xb7 & 0xdf) == 0) {
    uVar11 = FUN_1400baf18((char *)local_res10,param_2,local_58);
    return uVar11;
  }
  if ((local_res10[0] + 0xb2 & 0xdf) == 0) {
    uVar11 = FUN_1400bb0c8((char *)local_res10,param_2,local_58);
    return uVar11;
  }
  bVar18 = 0;
  if (local_res10[0] == 0x30) {
    lVar4 = param_2[2];
    uVar1 = lVar4 + 1;
    param_2[2] = uVar1;
    if ((param_2[1] == 0) || (uVar1 <= (ulonglong)param_2[1])) {
      lVar5 = *param_2;
      pcVar6 = *(char **)(lVar5 + 0x10);
      if (pcVar6 == *(char **)(lVar5 + 8)) goto LAB_1400ba8bc;
      cVar14 = *pcVar6;
      *(char **)(lVar5 + 0x10) = pcVar6 + 1;
      if ((cVar14 == 'x') || (cVar14 == 'X')) {
        lVar5 = param_2[2];
        bVar18 = 1;
        param_2[2] = lVar5 + 1U;
        if ((param_2[1] == 0) || (lVar5 + 1U <= (ulonglong)param_2[1])) {
          lVar5 = *param_2;
          pbVar8 = *(byte **)(lVar5 + 0x10);
          if (pbVar8 == *(byte **)(lVar5 + 8)) goto LAB_1400ba934;
          local_res10[0] = *pbVar8;
          *(byte **)(lVar5 + 0x10) = pbVar8 + 1;
        }
        else {
LAB_1400ba934:
          local_res10[0] = 0;
        }
        local_58 = lVar4;
        goto LAB_1400ba956;
      }
    }
    else {
LAB_1400ba8bc:
      cVar14 = '\0';
    }
    lVar4 = param_2[2];
    param_2[2] = lVar4 - 1U;
    if (((param_2[1] == 0) || (lVar4 - 1U <= (ulonglong)param_2[1])) && (1 < (byte)(cVar14 + 1U))) {
      plVar7 = (longlong *)*param_2;
      if (plVar7[2] != *plVar7) {
        plVar7[2] = plVar7[2] + -1;
      }
    }
  }
LAB_1400ba956:
  piVar2 = param_3 + 2;
  bVar9 = false;
  if (local_res10[0] == 0x30) {
    bVar9 = true;
    do {
      lVar4 = param_2[2];
      param_2[2] = lVar4 + 1U;
      if ((param_2[1] != 0) && ((ulonglong)param_2[1] < lVar4 + 1U)) {
LAB_1400ba9a2:
        local_res10[0] = 0;
        break;
      }
      lVar4 = *param_2;
      pbVar8 = *(byte **)(lVar4 + 0x10);
      if (pbVar8 == *(byte **)(lVar4 + 8)) goto LAB_1400ba9a2;
      local_res10[0] = *pbVar8;
      *(byte **)(lVar4 + 0x10) = pbVar8 + 1;
    } while (local_res10[0] == 0x30);
  }
  piVar15 = piVar2;
  while( true ) {
    if ((byte)(local_res10[0] - 0x30) < 10) {
      uVar11 = (int)(char)local_res10[0] - 0x30;
    }
    else if ((byte)(local_res10[0] + 0x9f) < 0x1a) {
      uVar11 = (int)(char)local_res10[0] - 0x57;
    }
    else if ((byte)(local_res10[0] + 0xbf) < 0x1a) {
      uVar11 = (int)(char)local_res10[0] - 0x37;
    }
    else {
      uVar11 = 0xffffffff;
    }
    if ((-(uint)(bVar18 != 0) & 6) + 9 < uVar11) break;
    bVar9 = true;
    if (piVar15 != piVar3) {
      *(char *)piVar15 = (char)uVar11;
      piVar15 = (int *)((longlong)piVar15 + 1);
    }
    lVar4 = param_2[2];
    iVar17 = iVar17 + 1;
    param_2[2] = lVar4 + 1U;
    if ((param_2[1] == 0) || (lVar4 + 1U <= (ulonglong)param_2[1])) {
      lVar4 = *param_2;
      pbVar8 = *(byte **)(lVar4 + 0x10);
      if (pbVar8 == *(byte **)(lVar4 + 8)) goto LAB_1400baa14;
      local_res10[0] = *pbVar8;
      *(byte **)(lVar4 + 0x10) = pbVar8 + 1;
    }
    else {
LAB_1400baa14:
      local_res10[0] = 0;
    }
  }
  if (local_res10[0] == **(byte **)param_1->locinfo->ctype1_refcount) {
    lVar4 = param_2[2];
    param_2[2] = lVar4 + 1U;
    if ((param_2[1] == 0) || (lVar4 + 1U <= (ulonglong)param_2[1])) {
      lVar4 = *param_2;
      pbVar8 = *(byte **)(lVar4 + 0x10);
      if (pbVar8 == *(byte **)(lVar4 + 8)) goto LAB_1400baa60;
      local_res10[0] = *pbVar8;
      *(byte **)(lVar4 + 0x10) = pbVar8 + 1;
    }
    else {
LAB_1400baa60:
      local_res10[0] = 0;
    }
    if ((piVar15 == piVar2) && (local_res10[0] == 0x30)) {
      bVar9 = true;
      do {
        lVar4 = param_2[2];
        iVar17 = iVar17 + -1;
        param_2[2] = lVar4 + 1U;
        if ((param_2[1] != 0) && ((ulonglong)param_2[1] < lVar4 + 1U)) {
LAB_1400baac9:
          local_res10[0] = 0;
          break;
        }
        lVar4 = *param_2;
        pbVar8 = *(byte **)(lVar4 + 0x10);
        if (pbVar8 == *(byte **)(lVar4 + 8)) goto LAB_1400baac9;
        local_res10[0] = *pbVar8;
        *(byte **)(lVar4 + 0x10) = pbVar8 + 1;
      } while (local_res10[0] == 0x30);
    }
    while( true ) {
      if (((char)local_res10[0] < '0') || ('9' < (char)local_res10[0])) {
        if ((byte)(local_res10[0] + 0x9f) < 0x1a) {
          uVar11 = (int)(char)local_res10[0] - 0x57;
        }
        else if ((byte)(local_res10[0] + 0xbf) < 0x1a) {
          uVar11 = (int)(char)local_res10[0] - 0x37;
        }
        else {
          uVar11 = 0xffffffff;
        }
      }
      else {
        uVar11 = (int)(char)local_res10[0] - 0x30;
      }
      if ((-(uint)(bVar18 != 0) & 6) + 9 < uVar11) break;
      bVar9 = true;
      if (piVar15 != piVar3) {
        *(char *)piVar15 = (char)uVar11;
        piVar15 = (int *)((longlong)piVar15 + 1);
      }
      lVar4 = param_2[2];
      param_2[2] = lVar4 + 1U;
      if ((param_2[1] == 0) || (lVar4 + 1U <= (ulonglong)param_2[1])) {
        lVar4 = *param_2;
        pbVar8 = *(byte **)(lVar4 + 0x10);
        if (pbVar8 == *(byte **)(lVar4 + 8)) goto LAB_1400bab43;
        local_res10[0] = *pbVar8;
        *(byte **)(lVar4 + 0x10) = pbVar8 + 1;
      }
      else {
LAB_1400bab43:
        local_res10[0] = 0;
      }
    }
  }
  if (!bVar9) {
    uVar13 = FUN_1400bc1bc((longlong *)&local_50);
    if (((char)uVar13 == '\0') || (bVar18 == 0)) {
      return 7;
    }
    return 2;
  }
  lVar4 = param_2[2];
  param_2[2] = lVar4 - 1U;
  if (((param_2[1] == 0) || (lVar4 - 1U <= (ulonglong)param_2[1])) &&
     (1 < (byte)(local_res10[0] + 1))) {
    plVar7 = (longlong *)*param_2;
    if (plVar7[2] != *plVar7) {
      plVar7[2] = plVar7[2] + -1;
    }
  }
  local_58 = param_2[2];
  param_2[2] = local_58 + 1U;
  if ((param_2[1] == 0) || (local_58 + 1U <= (ulonglong)param_2[1])) {
    lVar4 = *param_2;
    pbVar8 = *(byte **)(lVar4 + 0x10);
    if (pbVar8 != *(byte **)(lVar4 + 8)) {
      local_res10[0] = *pbVar8;
      *(byte **)(lVar4 + 0x10) = pbVar8 + 1;
      if (local_res10[0] == 0x45) {
LAB_1400bac23:
        bVar10 = bVar18 ^ 1;
      }
      else if (local_res10[0] == 0x50) {
LAB_1400bac1e:
        bVar10 = bVar18;
      }
      else {
        if (local_res10[0] == 0x65) goto LAB_1400bac23;
        bVar10 = 0;
        if (local_res10[0] == 0x70) goto LAB_1400bac1e;
      }
      iVar16 = 0;
      if (bVar10 == 0) goto LAB_1400bae43;
      lVar4 = param_2[2];
      param_2[2] = lVar4 + 1U;
      if ((param_2[1] == 0) || (lVar4 + 1U <= (ulonglong)param_2[1])) {
        lVar4 = *param_2;
        pbVar8 = *(byte **)(lVar4 + 0x10);
        if (pbVar8 != *(byte **)(lVar4 + 8)) {
          bVar10 = *pbVar8;
          *(byte **)(lVar4 + 0x10) = pbVar8 + 1;
          if ((bVar10 == 0x2b) || (local_res10[0] = bVar10, bVar10 == 0x2d)) {
            lVar4 = param_2[2];
            param_2[2] = lVar4 + 1U;
            if ((param_2[1] == 0) || (lVar4 + 1U <= (ulonglong)param_2[1])) {
              lVar4 = *param_2;
              pbVar8 = *(byte **)(lVar4 + 0x10);
              if (pbVar8 != *(byte **)(lVar4 + 8)) {
                local_res10[0] = *pbVar8;
                *(byte **)(lVar4 + 0x10) = pbVar8 + 1;
                goto LAB_1400bacb3;
              }
            }
            local_res10[0] = 0;
          }
LAB_1400bacb3:
          bVar9 = false;
          if (local_res10[0] == 0x30) {
            bVar9 = true;
            do {
              lVar4 = param_2[2];
              param_2[2] = lVar4 + 1U;
              if ((param_2[1] != 0) && ((ulonglong)param_2[1] < lVar4 + 1U)) goto LAB_1400bacfc;
              lVar4 = *param_2;
              iVar16 = 0;
              pbVar8 = *(byte **)(lVar4 + 0x10);
              if (pbVar8 == *(byte **)(lVar4 + 8)) goto LAB_1400bacfc;
              local_res10[0] = *pbVar8;
              *(byte **)(lVar4 + 0x10) = pbVar8 + 1;
            } while (local_res10[0] == 0x30);
          }
          goto LAB_1400bad07;
        }
      }
      bVar10 = 0;
      bVar9 = false;
LAB_1400bacfc:
      iVar16 = 0;
      local_res10[0] = 0;
LAB_1400bad07:
      while( true ) {
        if (((char)local_res10[0] < '0') || ('9' < (char)local_res10[0])) {
          if ((byte)(local_res10[0] + 0x9f) < 0x1a) {
            uVar11 = (int)(char)local_res10[0] - 0x57;
          }
          else {
            if (0x19 < (byte)(local_res10[0] + 0xbf)) goto LAB_1400bad80;
            uVar11 = (int)(char)local_res10[0] - 0x37;
          }
        }
        else {
          uVar11 = (int)(char)local_res10[0] - 0x30;
        }
        if (9 < uVar11) goto LAB_1400bad80;
        bVar9 = true;
        iVar16 = uVar11 + iVar16 * 10;
        if (0x1450 < iVar16) break;
        lVar4 = param_2[2];
        param_2[2] = lVar4 + 1U;
        if ((param_2[1] == 0) || (lVar4 + 1U <= (ulonglong)param_2[1])) {
          lVar4 = *param_2;
          pbVar8 = *(byte **)(lVar4 + 0x10);
          if (pbVar8 == *(byte **)(lVar4 + 8)) goto LAB_1400bad5c;
          local_res10[0] = *pbVar8;
          *(byte **)(lVar4 + 0x10) = pbVar8 + 1;
        }
        else {
LAB_1400bad5c:
          local_res10[0] = 0;
        }
      }
      iVar16 = 0x1451;
LAB_1400bad80:
      if ((byte)(local_res10[0] - 0x30) < 10) {
        uVar11 = (int)(char)local_res10[0] - 0x30;
      }
      else if ((byte)(local_res10[0] + 0x9f) < 0x1a) {
        uVar11 = (int)(char)local_res10[0] - 0x57;
      }
      else {
        if (0x19 < (byte)(local_res10[0] + 0xbf)) goto LAB_1400bade7;
        uVar11 = (int)(char)local_res10[0] - 0x37;
      }
      if (9 < uVar11) goto LAB_1400bade7;
      lVar4 = param_2[2];
      param_2[2] = lVar4 + 1U;
      if ((param_2[1] == 0) || (lVar4 + 1U <= (ulonglong)param_2[1])) {
        lVar4 = *param_2;
        pbVar8 = *(byte **)(lVar4 + 0x10);
        if (pbVar8 == *(byte **)(lVar4 + 8)) goto LAB_1400badc7;
        local_res10[0] = *pbVar8;
        *(byte **)(lVar4 + 0x10) = pbVar8 + 1;
      }
      else {
LAB_1400badc7:
        local_res10[0] = 0;
      }
      goto LAB_1400bad80;
    }
  }
  local_res10[0] = 0;
  iVar16 = 0;
LAB_1400bae43:
  lVar4 = param_2[2];
  param_2[2] = lVar4 - 1U;
  if (((param_2[1] == 0) || (lVar4 - 1U <= (ulonglong)param_2[1])) &&
     (1 < (byte)(local_res10[0] + 1))) {
    plVar7 = (longlong *)*param_2;
    if (plVar7[2] != *plVar7) {
      plVar7[2] = plVar7[2] + -1;
    }
  }
  if (piVar15 != piVar2) {
    do {
      piVar3 = (int *)((longlong)piVar15 + -1);
      if (*(char *)piVar3 != '\0') break;
      piVar15 = piVar3;
    } while (piVar3 != piVar2);
    if (piVar15 != piVar2) {
      if (0x1450 < iVar16) {
        return 9;
      }
      if (-0x1451 < iVar16) {
        iVar16 = iVar16 + ((-(uint)(bVar18 != 0) & 3) + 1) * iVar17;
        if (0x1450 < iVar16) {
          return 9;
        }
        if (-0x1451 < iVar16) {
          *param_3 = iVar16;
          param_3[1] = (int)piVar15 - (int)piVar2;
          return (uint)bVar18;
        }
      }
      return 8;
    }
  }
  return 2;
LAB_1400bade7:
  if (bVar10 == 0x2d) {
    iVar16 = -iVar16;
  }
  if (!bVar9) {
    uVar13 = FUN_1400bc1bc((longlong *)&local_50);
    if ((char)uVar13 == '\0') {
      return 7;
    }
    lVar4 = param_2[2];
    param_2[2] = lVar4 + 1U;
    if ((param_2[1] == 0) || (lVar4 + 1U <= (ulonglong)param_2[1])) {
      lVar4 = *param_2;
      pbVar8 = *(byte **)(lVar4 + 0x10);
      if (pbVar8 != *(byte **)(lVar4 + 8)) {
        local_res10[0] = *pbVar8;
        *(byte **)(lVar4 + 0x10) = pbVar8 + 1;
        goto LAB_1400bae43;
      }
    }
    local_res10[0] = 0;
  }
  goto LAB_1400bae43;
}


