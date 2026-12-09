// __acrt_stdio_parse_mode<char> @ 1400cc2bc  size=0x2c1

/* Library Function - Single Match
    struct __acrt_stdio_stream_mode __cdecl __acrt_stdio_parse_mode<char>(char const * __ptr64
   const)
   
   Library: Visual Studio 2019 Release */

char * __cdecl __acrt_stdio_parse_mode<char>(char *param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  ulonglong uVar10;
  __acrt_ptd *p_Var11;
  char *in_RDX;
  longlong lVar12;
  byte *pbVar13;
  byte *pbVar14;
  
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  param_1[8] = '\0';
  param_1[9] = '\0';
  param_1[10] = '\0';
  param_1[0xb] = '\0';
  *(undefined4 *)(param_1 + 4) = DAT_14014ce58;
  cVar7 = *in_RDX;
  while (cVar7 == ' ') {
    in_RDX = in_RDX + 1;
    cVar7 = *in_RDX;
  }
  if (cVar7 == 'a') {
    param_1[0] = '\t';
    param_1[1] = '\x01';
    param_1[2] = '\0';
    param_1[3] = '\0';
LAB_1400cc31c:
    param_1[4] = '\x02';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
  }
  else {
    if (cVar7 != 'r') {
      if (cVar7 != 'w') goto LAB_1400cc55a;
      param_1[0] = '\x01';
      param_1[1] = '\x03';
      param_1[2] = '\0';
      param_1[3] = '\0';
      goto LAB_1400cc31c;
    }
    param_1[4] = '\x01';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
  }
  pbVar14 = (byte *)(in_RDX + 1);
  bVar5 = false;
  bVar4 = false;
  bVar3 = false;
  bVar6 = false;
  bVar2 = true;
LAB_1400cc330:
  if (*pbVar14 == 0) goto LAB_1400cc47f;
  bVar1 = *pbVar14;
  if ((char)bVar1 < 'T') {
    if (bVar1 == 0x53) {
      if (bVar3) goto LAB_1400cc461;
      *(uint *)param_1 = *(uint *)param_1 | 0x20;
LAB_1400cc3e2:
      bVar3 = true;
      bVar2 = true;
      goto LAB_1400cc46d;
    }
    if (bVar1 == 0x20) goto LAB_1400cc46d;
    if (bVar1 == 0x2b) {
      if (!bVar4) {
        bVar4 = true;
        if ((*(uint *)param_1 & 2) == 0) {
          bVar2 = true;
          *(uint *)param_1 = *(uint *)param_1 & 0xfffffffe | 2;
          *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffffc | 4;
          goto LAB_1400cc46d;
        }
      }
    }
    else if (bVar1 == 0x2c) {
      bVar6 = true;
    }
    else {
      if (bVar1 != 0x44) {
        if (bVar1 == 0x4e) {
          *(uint *)param_1 = *(uint *)param_1 | 0x80;
LAB_1400cc46b:
          bVar2 = true;
          goto LAB_1400cc46d;
        }
        if (bVar1 == 0x52) {
          if (!bVar3) {
            *(uint *)param_1 = *(uint *)param_1 | 0x10;
            goto LAB_1400cc3e2;
          }
          goto LAB_1400cc461;
        }
        goto LAB_1400cc55a;
      }
      if ((*(uint *)param_1 & 0x40) == 0) {
        uVar8 = *(uint *)param_1 | 0x40;
        goto LAB_1400cc469;
      }
    }
  }
  else if (bVar1 == 0x54) {
    if ((*(uint *)param_1 >> 0xc & 1) == 0) {
      uVar8 = *(uint *)param_1 | 0x1000;
      goto LAB_1400cc469;
    }
  }
  else if (bVar1 == 0x62) {
    if ((*(uint *)param_1 & 0xc000) == 0) {
      uVar8 = *(uint *)param_1 | 0x8000;
      goto LAB_1400cc469;
    }
  }
  else if (bVar1 == 99) {
    if (!bVar5) {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x800;
LAB_1400cc442:
      bVar5 = true;
      bVar2 = true;
      goto LAB_1400cc46d;
    }
  }
  else if (bVar1 == 0x6e) {
    if (!bVar5) {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffff7ff;
      goto LAB_1400cc442;
    }
  }
  else if (bVar1 == 0x74) {
    if ((*(uint *)param_1 & 0xc000) == 0) {
      uVar8 = *(uint *)param_1 | 0x4000;
      goto LAB_1400cc469;
    }
  }
  else {
    if (bVar1 != 0x78) goto LAB_1400cc55a;
    if ((*(uint *)param_1 >> 9 & 1) != 0) {
      uVar8 = *(uint *)param_1 | 0x400;
LAB_1400cc469:
      *(uint *)param_1 = uVar8;
      goto LAB_1400cc46b;
    }
  }
LAB_1400cc461:
  bVar2 = false;
LAB_1400cc46d:
  pbVar14 = pbVar14 + bVar2;
  if (!bVar2) goto LAB_1400cc47f;
  goto LAB_1400cc330;
LAB_1400cc47f:
  pbVar13 = pbVar14 + 1;
  if (!bVar6) {
    pbVar13 = pbVar14;
  }
  for (; *pbVar13 == 0x20; pbVar13 = pbVar13 + 1) {
  }
  if (bVar6) {
    iVar9 = strncmp((char *)pbVar13,"ccs",3);
    if (iVar9 != 0) goto LAB_1400cc55a;
    for (pbVar13 = pbVar13 + 3; *pbVar13 == 0x20; pbVar13 = pbVar13 + 1) {
    }
    if (*pbVar13 != 0x3d) goto LAB_1400cc55a;
    do {
      pbVar13 = pbVar13 + 1;
    } while (*pbVar13 == 0x20);
    lVar12 = 5;
    uVar10 = FUN_1400b1410(pbVar13,(byte *)"UTF-8",5);
    if ((int)uVar10 == 0) {
      *(uint *)param_1 = *(uint *)param_1 | 0x40000;
    }
    else {
      lVar12 = 8;
      uVar10 = FUN_1400b1410(pbVar13,(byte *)"UTF-16LEUNICODE",8);
      if ((int)uVar10 == 0) {
        *(uint *)param_1 = *(uint *)param_1 | 0x20000;
      }
      else {
        lVar12 = 7;
        uVar10 = FUN_1400b1410(pbVar13,(byte *)0x14010b670,7);
        if ((int)uVar10 != 0) goto LAB_1400cc55a;
        *(uint *)param_1 = *(uint *)param_1 | 0x10000;
      }
    }
    for (pbVar13 = pbVar13 + lVar12; bVar1 = *pbVar13, bVar1 == 0x20; pbVar13 = pbVar13 + 1) {
    }
  }
  else {
    bVar1 = *pbVar13;
  }
  if (bVar1 == 0) {
    param_1[8] = '\x01';
    return param_1;
  }
LAB_1400cc55a:
  p_Var11 = FUN_1400c3a40();
  *(undefined4 *)p_Var11 = 0x16;
  FUN_1400c5e84();
  return param_1;
}


