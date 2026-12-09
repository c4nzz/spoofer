// FUN_1400bb764 @ 1400bb764  size=0x434

ulonglong FUN_1400bb764(longlong *param_1,longlong *param_2,uint param_3,byte param_4)

{
  longlong lVar1;
  undefined1 *puVar2;
  longlong lVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  __acrt_ptd *p_Var7;
  byte *pbVar8;
  undefined8 uVar9;
  uint uVar10;
  longlong *plVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  byte bVar14;
  char cVar15;
  ulonglong uVar16;
  
  lVar1 = *param_2;
  if ((lVar1 == 0) || (param_2[3] == 0)) {
    p_Var7 = FUN_1400c3a40();
    *(undefined4 *)p_Var7 = 0x16;
    FUN_1400c5e84();
LAB_1400bb7e3:
    puVar2 = (undefined1 *)param_2[3];
    if ((puVar2 != (undefined1 *)0x0) && (param_2[2] == 0)) {
      *puVar2 = 0;
    }
    return 0;
  }
  if ((param_3 != 0) && (0x22 < param_3 - 2)) {
    *(undefined1 *)(param_1 + 6) = 1;
    *(undefined4 *)((longlong)param_1 + 0x2c) = 0x16;
    FUN_1400c5dcc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,param_1);
    goto LAB_1400bb7e3;
  }
  lVar3 = param_2[2];
  uVar16 = lVar3 + 1;
  param_2[2] = uVar16;
  if (((param_2[1] == 0) || (uVar16 <= (ulonglong)param_2[1])) &&
     (pbVar8 = *(byte **)(lVar1 + 0x10), pbVar8 != *(byte **)(lVar1 + 8))) {
    uVar10 = (uint)*pbVar8;
    *(byte **)(lVar1 + 0x10) = pbVar8 + 1;
  }
  else {
    uVar10 = 0;
  }
  if ((char)param_1[5] == '\0') {
    FUN_1400b2120(param_1);
  }
  while( true ) {
    uVar5 = FUN_1400b2198(uVar10,8,(_locale_t)(param_1 + 3));
    if (uVar5 == 0) break;
    lVar1 = param_2[2];
    param_2[2] = lVar1 + 1U;
    if ((param_2[1] == 0) || (lVar1 + 1U <= (ulonglong)param_2[1])) {
      lVar1 = *param_2;
      pbVar8 = *(byte **)(lVar1 + 0x10);
      if (pbVar8 == *(byte **)(lVar1 + 8)) goto LAB_1400bb85a;
      uVar10 = (uint)*pbVar8;
      *(byte **)(lVar1 + 0x10) = pbVar8 + 1;
    }
    else {
LAB_1400bb85a:
      uVar10 = 0;
    }
  }
  bVar14 = param_4 | 2;
  if ((char)uVar10 != '-') {
    bVar14 = param_4;
  }
  if ((uVar10 - 0x2b & 0xfd) == 0) {
    lVar1 = param_2[2];
    param_2[2] = lVar1 + 1U;
    if ((param_2[1] == 0) || (lVar1 + 1U <= (ulonglong)param_2[1])) {
      lVar1 = *param_2;
      pbVar8 = *(byte **)(lVar1 + 0x10);
      if (pbVar8 != *(byte **)(lVar1 + 8)) {
        uVar10 = (uint)*pbVar8;
        *(byte **)(lVar1 + 0x10) = pbVar8 + 1;
        goto LAB_1400bb8d7;
      }
    }
    uVar10 = 0;
  }
LAB_1400bb8d7:
  uVar5 = param_3;
  if ((param_3 & 0xffffffef) != 0) goto LAB_1400bb9ee;
  cVar15 = (char)uVar10;
  if ((byte)(cVar15 - 0x30U) < 10) {
    iVar6 = cVar15 + -0x30;
LAB_1400bb91d:
    if (iVar6 == 0) {
      uVar16 = param_2[1];
      uVar12 = param_2[2] + 1;
      param_2[2] = uVar12;
      if ((uVar16 == 0) || (uVar12 <= uVar16)) {
        lVar1 = *param_2;
        pcVar4 = *(char **)(lVar1 + 0x10);
        if (pcVar4 == *(char **)(lVar1 + 8)) goto LAB_1400bb94b;
        cVar15 = *pcVar4;
        *(char **)(lVar1 + 0x10) = pcVar4 + 1;
        uVar12 = param_2[2];
        uVar16 = param_2[1];
        if ((cVar15 != 'x') && (cVar15 != 'X')) goto LAB_1400bb96e;
        uVar5 = 0x10;
        if (param_3 != 0) {
          uVar5 = param_3;
        }
        param_2[2] = uVar12 + 1;
        if ((uVar16 != 0) && (uVar16 < uVar12 + 1)) {
LAB_1400bb9c8:
          uVar10 = 0;
          goto LAB_1400bb9ee;
        }
        plVar11 = (longlong *)*param_2;
        pbVar8 = (byte *)plVar11[2];
        if (pbVar8 == (byte *)plVar11[1]) goto LAB_1400bb9c8;
        uVar10 = (uint)*pbVar8;
        pbVar8 = pbVar8 + 1;
      }
      else {
LAB_1400bb94b:
        cVar15 = '\0';
LAB_1400bb96e:
        uVar5 = 8;
        if (param_3 != 0) {
          uVar5 = param_3;
        }
        param_2[2] = uVar12 - 1;
        if (((uVar16 != 0) && (uVar16 < uVar12 - 1)) || ((byte)(cVar15 + 1U) < 2))
        goto LAB_1400bb9ee;
        plVar11 = (longlong *)*param_2;
        if (plVar11[2] == *plVar11) goto LAB_1400bb9ee;
        pbVar8 = (byte *)(plVar11[2] + -1);
      }
      plVar11[2] = (longlong)pbVar8;
      goto LAB_1400bb9ee;
    }
  }
  else {
    if ((byte)(cVar15 + 0x9fU) < 0x1a) {
      iVar6 = cVar15 + -0x57;
      goto LAB_1400bb91d;
    }
    if ((byte)(cVar15 + 0xbfU) < 0x1a) {
      iVar6 = cVar15 + -0x37;
      goto LAB_1400bb91d;
    }
  }
  uVar5 = 10;
  if (param_3 != 0) {
    uVar5 = param_3;
  }
LAB_1400bb9ee:
  uVar16 = 0;
  do {
    while( true ) {
      cVar15 = (char)uVar10;
      if ((byte)(cVar15 - 0x30U) < 10) {
        uVar10 = (int)cVar15 - 0x30;
      }
      else if ((byte)(cVar15 + 0x9fU) < 0x1a) {
        uVar10 = (int)cVar15 - 0x57;
      }
      else if ((byte)(cVar15 + 0xbfU) < 0x1a) {
        uVar10 = (int)cVar15 - 0x37;
      }
      else {
        uVar10 = 0xffffffff;
      }
      if (uVar5 <= uVar10) {
        lVar1 = param_2[2];
        param_2[2] = lVar1 - 1U;
        if (((param_2[1] == 0) || (lVar1 - 1U <= (ulonglong)param_2[1])) &&
           (1 < (byte)(cVar15 + 1U))) {
          plVar11 = (longlong *)*param_2;
          if (plVar11[2] != *plVar11) {
            plVar11[2] = plVar11[2] + -1;
          }
        }
        if ((bVar14 & 8) == 0) {
          if (lVar3 != param_2[2]) {
            *(undefined1 *)param_2[3] = 0;
          }
          if ((undefined1 *)param_2[3] == (undefined1 *)0x0) {
            return 0;
          }
          if (param_2[2] == 0) {
            *(undefined1 *)param_2[3] = 0;
            return 0;
          }
          return 0;
        }
        uVar9 = FUN_1400b15fc(bVar14,uVar16);
        if ((char)uVar9 == '\0') {
          if ((bVar14 & 2) != 0) {
            uVar16 = -uVar16;
          }
        }
        else {
          *(undefined1 *)(param_1 + 6) = 1;
          *(undefined4 *)((longlong)param_1 + 0x2c) = 0x22;
          if ((bVar14 & 1) != 0) {
            puVar2 = (undefined1 *)param_2[3];
            if ((bVar14 & 2) == 0) {
              if ((puVar2 != (undefined1 *)0x0) && (param_2[2] == 0)) {
                *puVar2 = 0;
              }
              return 0x7fffffffffffffff;
            }
            if ((puVar2 != (undefined1 *)0x0) && (param_2[2] == 0)) {
              *puVar2 = 0;
            }
            return 0x8000000000000000;
          }
          uVar16 = 0xffffffffffffffff;
        }
        if (((undefined1 *)param_2[3] != (undefined1 *)0x0) && (param_2[2] == 0)) {
          *(undefined1 *)param_2[3] = 0;
        }
        return uVar16;
      }
      uVar12 = (longlong)(int)uVar5 * uVar16;
      uVar13 = uVar10 + uVar12;
      lVar1 = param_2[2];
      bVar14 = bVar14 | (uVar13 < uVar12 ||
                        0xffffffffffffffffU / (ulonglong)(longlong)(int)uVar5 < uVar16) << 2 | 8U;
      param_2[2] = lVar1 + 1U;
      uVar16 = uVar13;
      if ((param_2[1] == 0) || (lVar1 + 1U <= (ulonglong)param_2[1])) break;
LAB_1400bba79:
      uVar10 = 0;
    }
    lVar1 = *param_2;
    pbVar8 = *(byte **)(lVar1 + 0x10);
    if (pbVar8 == *(byte **)(lVar1 + 8)) goto LAB_1400bba79;
    uVar10 = (uint)*pbVar8;
    *(byte **)(lVar1 + 0x10) = pbVar8 + 1;
  } while( true );
}


