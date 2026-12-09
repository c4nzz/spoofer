// __acrt_stdio_parse_mode<wchar_t> @ 1400cc580  size=0x302

/* Library Function - Single Match
    struct __acrt_stdio_stream_mode __cdecl __acrt_stdio_parse_mode<wchar_t>(wchar_t const * __ptr64
   const)
   
   Library: Visual Studio 2019 Release */

wchar_t * __cdecl __acrt_stdio_parse_mode<wchar_t>(wchar_t *param_1)

{
  wchar_t wVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  short sVar7;
  uint uVar8;
  int iVar9;
  ulonglong uVar10;
  __acrt_ptd *p_Var11;
  wchar_t *pwVar12;
  short *in_RDX;
  longlong lVar13;
  wchar_t *pwVar14;
  
  param_1[0] = L'\0';
  param_1[1] = L'\0';
  param_1[2] = L'\0';
  param_1[3] = L'\0';
  param_1[4] = L'\0';
  param_1[5] = L'\0';
  *(undefined4 *)(param_1 + 2) = DAT_14014ce58;
  sVar7 = *in_RDX;
  while (sVar7 == 0x20) {
    in_RDX = in_RDX + 1;
    sVar7 = *in_RDX;
  }
  if (sVar7 == 0x61) {
    param_1[0] = L'ĉ';
    param_1[1] = L'\0';
LAB_1400cc5f6:
    param_1[2] = L'\x02';
    param_1[3] = L'\0';
  }
  else {
    if (sVar7 != 0x72) {
      if (sVar7 != 0x77) goto LAB_1400cc854;
      param_1[0] = L'́';
      param_1[1] = L'\0';
      goto LAB_1400cc5f6;
    }
    param_1[2] = L'\x01';
    param_1[3] = L'\0';
  }
  pwVar14 = in_RDX + 1;
  bVar5 = true;
  bVar4 = false;
  bVar3 = false;
  bVar2 = false;
  bVar6 = false;
  lVar13 = 10;
LAB_1400cc614:
  if (*pwVar14 == L'\0') goto LAB_1400cc766;
  wVar1 = *pwVar14;
  if ((ushort)wVar1 < 0x54) {
    if (wVar1 == L'S') {
      if (bVar2) goto LAB_1400cc744;
      *(uint *)param_1 = *(uint *)param_1 | 0x20;
LAB_1400cc6c5:
      bVar2 = true;
      bVar5 = true;
      goto LAB_1400cc751;
    }
    if (wVar1 == L' ') goto LAB_1400cc751;
    if (wVar1 == L'+') {
      if (!bVar3) {
        bVar3 = true;
        if ((*(uint *)param_1 & 2) == 0) {
          bVar5 = true;
          *(uint *)param_1 = *(uint *)param_1 & 0xfffffffe | 2;
          *(uint *)(param_1 + 2) = *(uint *)(param_1 + 2) & 0xfffffffc | 4;
          goto LAB_1400cc751;
        }
      }
    }
    else if (wVar1 == L',') {
      bVar6 = true;
    }
    else {
      if (wVar1 == L'D') {
        if ((*(uint *)param_1 & 0x40) == 0) {
          uVar8 = *(uint *)param_1 | 0x40;
          goto LAB_1400cc74d;
        }
        goto LAB_1400cc744;
      }
      if (wVar1 == L'N') {
        *(uint *)param_1 = *(uint *)param_1 | 0x80;
        goto LAB_1400cc74f;
      }
      if (wVar1 != L'R') goto LAB_1400cc854;
      if (!bVar2) {
        *(uint *)param_1 = *(uint *)param_1 | 0x10;
        goto LAB_1400cc6c5;
      }
    }
  }
  else if (wVar1 == L'T') {
    if ((*(uint *)param_1 >> 0xc & 1) == 0) {
      uVar8 = *(uint *)param_1 | 0x1000;
      goto LAB_1400cc74d;
    }
  }
  else if (wVar1 == L'b') {
    if ((*(uint *)param_1 & 0xc000) == 0) {
      uVar8 = *(uint *)param_1 | 0x8000;
      goto LAB_1400cc74d;
    }
  }
  else if (wVar1 == L'c') {
    if (!bVar4) {
      *(uint *)(param_1 + 2) = *(uint *)(param_1 + 2) | 0x800;
LAB_1400cc725:
      bVar4 = true;
      bVar5 = true;
      goto LAB_1400cc751;
    }
  }
  else if (wVar1 == L'n') {
    if (!bVar4) {
      *(uint *)(param_1 + 2) = *(uint *)(param_1 + 2) & 0xfffff7ff;
      goto LAB_1400cc725;
    }
  }
  else if (wVar1 == L't') {
    if ((*(uint *)param_1 & 0xc000) == 0) {
      uVar8 = *(uint *)param_1 | 0x4000;
      goto LAB_1400cc74d;
    }
  }
  else {
    if (wVar1 != L'x') goto LAB_1400cc854;
    if ((*(uint *)param_1 >> 9 & 1) != 0) {
      uVar8 = *(uint *)param_1 | 0x400;
LAB_1400cc74d:
      *(uint *)param_1 = uVar8;
LAB_1400cc74f:
      bVar5 = true;
      goto LAB_1400cc751;
    }
  }
LAB_1400cc744:
  bVar5 = false;
LAB_1400cc751:
  pwVar14 = (wchar_t *)((longlong)pwVar14 + (ulonglong)(-(uint)bVar5 & 2));
  if (!bVar5) goto LAB_1400cc766;
  goto LAB_1400cc614;
LAB_1400cc766:
  pwVar12 = pwVar14 + 1;
  if (!bVar6) {
    pwVar12 = pwVar14;
  }
  for (; *pwVar12 == L' '; pwVar12 = pwVar12 + 1) {
  }
  if (bVar6) {
    iVar9 = wcsncmp(pwVar12,L"ccs",3);
    if (iVar9 != 0) goto LAB_1400cc854;
    for (pwVar12 = pwVar12 + 3; *pwVar12 == L' '; pwVar12 = pwVar12 + 1) {
    }
    if (*pwVar12 != L'=') goto LAB_1400cc854;
    do {
      pwVar12 = pwVar12 + 1;
    } while (*pwVar12 == L' ');
    uVar10 = FUN_1400b9400(pwVar12,L"UTF-8",5);
    if ((int)uVar10 == 0) {
      *(uint *)param_1 = *(uint *)param_1 | 0x40000;
    }
    else {
      uVar10 = FUN_1400b9400(pwVar12,L"UTF-16LEUNICODE",8);
      if ((int)uVar10 == 0) {
        *(uint *)param_1 = *(uint *)param_1 | 0x20000;
        lVar13 = 0x10;
      }
      else {
        uVar10 = FUN_1400b9400(pwVar12,L"UNICODE",7);
        if ((int)uVar10 != 0) goto LAB_1400cc854;
        *(uint *)param_1 = *(uint *)param_1 | 0x10000;
        lVar13 = 0xe;
      }
    }
    for (pwVar12 = (wchar_t *)((longlong)pwVar12 + lVar13); wVar1 = *pwVar12, wVar1 == L' ';
        pwVar12 = pwVar12 + 1) {
    }
  }
  else {
    wVar1 = *pwVar12;
  }
  if (wVar1 == L'\0') {
    *(undefined1 *)(param_1 + 4) = 1;
    return param_1;
  }
LAB_1400cc854:
  p_Var11 = FUN_1400c3a40();
  *(undefined4 *)p_Var11 = 0x16;
  FUN_1400c5e84();
  return param_1;
}


