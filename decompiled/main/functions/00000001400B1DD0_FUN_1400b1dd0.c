// FUN_1400b1dd0 @ 1400b1dd0  size=0x2db

ulonglong FUN_1400b1dd0(longlong *param_1,longlong *param_2,uint param_3,byte param_4)

{
  char cVar1;
  byte *pbVar2;
  char *pcVar3;
  byte *pbVar4;
  longlong *plVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  __acrt_ptd *p_Var9;
  ulonglong uVar10;
  undefined8 uVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  uint uVar15;
  byte bVar16;
  
  pbVar2 = (byte *)*param_2;
  if (pbVar2 == (byte *)0x0) {
    p_Var9 = FUN_1400c3a40();
    *(undefined4 *)p_Var9 = 0x16;
    FUN_1400c5e84();
LAB_1400b1e45:
    if ((longlong *)param_2[1] != (longlong *)0x0) {
      *(longlong *)param_2[1] = *param_2;
    }
    return 0;
  }
  if ((param_3 != 0) && (0x22 < param_3 - 2)) {
    *(undefined1 *)(param_1 + 6) = 1;
    *(undefined4 *)((longlong)param_1 + 0x2c) = 0x16;
    FUN_1400c5dcc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,param_1);
    goto LAB_1400b1e45;
  }
  uVar15 = (uint)*pbVar2;
  *param_2 = (longlong)(pbVar2 + 1);
  if ((char)param_1[5] == '\0') {
    FUN_1400b2120(param_1);
  }
  while (uVar7 = FUN_1400b2198(uVar15,8,(_locale_t)(param_1 + 3)), uVar7 != 0) {
    uVar15 = (uint)*(byte *)*param_2;
    *param_2 = (longlong)((byte *)*param_2 + 1);
  }
  bVar16 = param_4 | 2;
  if ((char)uVar15 != '-') {
    bVar16 = param_4;
  }
  if ((uVar15 - 0x2b & 0xfd) == 0) {
    uVar15 = (uint)*(byte *)*param_2;
    *param_2 = (longlong)((byte *)*param_2 + 1);
  }
  uVar7 = param_3;
  if ((param_3 & 0xffffffef) != 0) goto LAB_1400b1f57;
  cVar1 = (char)uVar15;
  if ((byte)(cVar1 - 0x30U) < 10) {
    iVar8 = cVar1 + -0x30;
LAB_1400b1efa:
    if (iVar8 != 0) goto LAB_1400b1f4b;
    pcVar3 = (char *)*param_2;
    cVar1 = *pcVar3;
    *param_2 = (longlong)(pcVar3 + 1);
    if ((cVar1 + 0xa8U & 0xdf) != 0) {
      *param_2 = (longlong)pcVar3;
      uVar7 = 8;
      if (param_3 != 0) {
        uVar7 = param_3;
      }
      if ((cVar1 != '\0') && (*pcVar3 != cVar1)) {
        p_Var9 = FUN_1400c3a40();
        *(undefined4 *)p_Var9 = 0x16;
        FUN_1400c5e84();
      }
      goto LAB_1400b1f57;
    }
    uVar15 = (uint)(byte)pcVar3[1];
    *param_2 = (longlong)(pcVar3 + 2);
    uVar7 = 0x10;
  }
  else {
    if ((byte)(cVar1 + 0x9fU) < 0x1a) {
      iVar8 = cVar1 + -0x57;
      goto LAB_1400b1efa;
    }
    if ((byte)(cVar1 + 0xbfU) < 0x1a) {
      iVar8 = cVar1 + -0x37;
      goto LAB_1400b1efa;
    }
LAB_1400b1f4b:
    uVar7 = 10;
  }
  if (param_3 != 0) {
    uVar7 = param_3;
  }
LAB_1400b1f57:
  uVar14 = 0;
  while( true ) {
    bVar6 = (byte)uVar15;
    if ((byte)(bVar6 - 0x30) < 10) {
      uVar12 = (int)(char)bVar6 - 0x30;
    }
    else if ((byte)(bVar6 + 0x9f) < 0x1a) {
      uVar12 = (int)(char)bVar6 - 0x57;
    }
    else if ((byte)(bVar6 + 0xbf) < 0x1a) {
      uVar12 = (int)(char)bVar6 - 0x37;
    }
    else {
      uVar12 = 0xffffffff;
    }
    pbVar4 = (byte *)*param_2;
    if (uVar7 <= uVar12) break;
    uVar15 = (uint)*pbVar4;
    uVar10 = (longlong)(int)uVar7 * uVar14;
    uVar13 = uVar12 + uVar10;
    *param_2 = (longlong)(pbVar4 + 1);
    bVar16 = bVar16 | (uVar13 < uVar10 ||
                      0xffffffffffffffffU / (ulonglong)(longlong)(int)uVar7 < uVar14) << 2 | 8U;
    uVar14 = uVar13;
  }
  *param_2 = (longlong)(pbVar4 + -1);
  if ((bVar6 != 0) && (pbVar4[-1] != bVar6)) {
    p_Var9 = FUN_1400c3a40();
    *(undefined4 *)p_Var9 = 0x16;
    FUN_1400c5e84();
  }
  if ((bVar16 & 8) == 0) {
    *param_2 = (longlong)pbVar2;
    if ((undefined8 *)param_2[1] == (undefined8 *)0x0) {
      return 0;
    }
    *(undefined8 *)param_2[1] = pbVar2;
    return 0;
  }
  uVar11 = FUN_1400b15fc(bVar16,uVar14);
  if ((char)uVar11 == '\0') {
    if ((bVar16 & 2) != 0) {
      uVar14 = -uVar14;
    }
  }
  else {
    *(undefined1 *)(param_1 + 6) = 1;
    *(undefined4 *)((longlong)param_1 + 0x2c) = 0x22;
    if ((bVar16 & 1) != 0) {
      plVar5 = (longlong *)param_2[1];
      if ((bVar16 & 2) == 0) {
        if (plVar5 != (longlong *)0x0) {
          *plVar5 = *param_2;
        }
        return 0x7fffffffffffffff;
      }
      if (plVar5 != (longlong *)0x0) {
        *plVar5 = *param_2;
      }
      return 0x8000000000000000;
    }
    uVar14 = 0xffffffffffffffff;
  }
  if ((longlong *)param_2[1] != (longlong *)0x0) {
    *(longlong *)param_2[1] = *param_2;
  }
  return uVar14;
}


