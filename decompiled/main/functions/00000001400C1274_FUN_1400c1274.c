// FUN_1400c1274 @ 1400c1274  size=0x644

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_1400c1274(longlong *param_1)

{
  UINT *pUVar1;
  byte bVar2;
  int *piVar3;
  undefined2 uVar4;
  int iVar5;
  BOOL BVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  LPCSTR pCVar12;
  longlong lVar13;
  uint uVar14;
  LPCSTR pCVar15;
  undefined8 *puVar16;
  BYTE *pBVar17;
  undefined4 uVar18;
  undefined8 *puVar19;
  undefined1 auStackY_b8 [32];
  undefined4 *local_68;
  longlong *local_58;
  undefined8 local_50;
  _cpinfo local_48;
  ulonglong local_30;
  
  local_30 = DAT_14013bd80 ^ (ulonglong)auStackY_b8;
  uVar18 = 0;
  local_50 = 0;
  puVar9 = (undefined8 *)0x0;
  puVar10 = (undefined8 *)0x0;
  puVar11 = (undefined8 *)0x0;
  pCVar12 = (LPCSTR)0x0;
  local_48.MaxCharSize = 0;
  local_48.DefaultChar[0] = '\0';
  local_48.DefaultChar[1] = '\0';
  local_48.LeadByte[0] = '\0';
  local_48.LeadByte[1] = '\0';
  local_48.LeadByte[2] = '\0';
  local_48.LeadByte[3] = '\0';
  local_48.LeadByte[4] = '\0';
  local_48.LeadByte[5] = '\0';
  local_48.LeadByte[6] = '\0';
  local_48.LeadByte[7] = '\0';
  local_48.LeadByte[8] = '\0';
  local_48.LeadByte[9] = '\0';
  local_48.LeadByte[10] = '\0';
  local_48.LeadByte[0xb] = '\0';
  local_48._18_2_ = 0;
  if ((ushort *)param_1[0x27] == (ushort *)0x0) {
    piVar3 = (int *)param_1[0x20];
    if (piVar3 != (int *)0x0) {
      LOCK();
      *piVar3 = *piVar3 + -1;
      UNLOCK();
    }
    param_1[0x20] = 0;
    *param_1 = (longlong)&DAT_140109b10;
    param_1[0x22] = (longlong)&DAT_140109d90;
    param_1[0x23] = (longlong)&DAT_140109f10;
    param_1[0x21] = 0;
    *(undefined4 *)(param_1 + 1) = 1;
    return 0;
  }
  pUVar1 = (UINT *)((longlong)param_1 + 0xc);
  local_68 = (undefined4 *)0x0;
  local_58 = param_1;
  if ((*pUVar1 != 0) ||
     (uVar8 = FUN_1400ce8c0((__crt_locale_pointers *)&local_58,0,(ushort *)param_1[0x27],0x1004,
                            (longlong *)pUVar1), (int)uVar8 == 0)) {
    local_68 = _calloc_base(1,4);
    FUN_1400c5f70((LPVOID)0x0);
    puVar9 = _calloc_base(0x180,2);
    FUN_1400c5f70((LPVOID)0x0);
    puVar10 = _calloc_base(0x180,1);
    FUN_1400c5f70((LPVOID)0x0);
    puVar11 = _calloc_base(0x180,1);
    FUN_1400c5f70((LPVOID)0x0);
    pCVar12 = _calloc_base(0x101,1);
    FUN_1400c5f70((LPVOID)0x0);
    if (((local_68 != (undefined4 *)0x0) &&
        (((puVar9 != (undefined8 *)0x0 && (pCVar12 != (LPCSTR)0x0)) &&
         (puVar10 != (undefined8 *)0x0)))) && (puVar11 != (undefined8 *)0x0)) {
      iVar5 = 0;
      pCVar15 = pCVar12;
      do {
        *pCVar15 = (CHAR)iVar5;
        pCVar15 = pCVar15 + 1;
        iVar5 = iVar5 + 1;
      } while (iVar5 < 0x100);
      BVar6 = GetCPInfo(*pUVar1,&local_48);
      if ((BVar6 != 0) && (local_48.MaxCharSize < 6)) {
        uVar7 = (uint)(ushort)local_48.MaxCharSize;
        if (1 < uVar7) {
          if (*(int *)((longlong)param_1 + 0xc) == 0xfde9) {
            FUN_1400da1f0((undefined1 (*) [32])(pCVar12 + 0x80),0x20,0x80);
          }
          else {
            pBVar17 = local_48.LeadByte;
            bVar2 = local_48.LeadByte[0];
            while ((bVar2 != 0 && (pBVar17[1] != 0))) {
              uVar14 = (uint)*pBVar17;
              if (*pBVar17 <= pBVar17[1]) {
                do {
                  lVar13 = (longlong)(int)uVar14;
                  uVar14 = uVar14 + 1;
                  pCVar12[lVar13] = ' ';
                } while ((int)uVar14 <= (int)(uint)pBVar17[1]);
              }
              pBVar17 = pBVar17 + 2;
              bVar2 = *pBVar17;
            }
          }
        }
        iVar5 = __acrt_LCMapStringA((__crt_locale_pointers *)0x0,(ushort *)param_1[0x27],0x100,
                                    pCVar12 + 1,0xff,(longlong)puVar10 + 0x81,0xff,
                                    *(UINT *)((longlong)param_1 + 0xc),0);
        if (((iVar5 != 0) &&
            (iVar5 = __acrt_LCMapStringA((__crt_locale_pointers *)0x0,(ushort *)param_1[0x27],0x200,
                                         pCVar12 + 1,0xff,(longlong)puVar11 + 0x81,0xff,
                                         *(UINT *)((longlong)param_1 + 0xc),0), iVar5 != 0)) &&
           (BVar6 = FUN_1400cea88((__crt_locale_pointers *)0x0,1,pCVar12,0x100,
                                  (LPWORD)(puVar9 + 0x20),*(UINT *)((longlong)param_1 + 0xc),0),
           BVar6 != 0)) {
          *(undefined2 *)((longlong)puVar9 + 0xfe) = 0;
          *(undefined1 *)((longlong)puVar10 + 0x7f) = 0;
          *(undefined1 *)((longlong)puVar11 + 0x7f) = 0;
          *(undefined1 *)(puVar10 + 0x10) = 0;
          *(undefined1 *)(puVar11 + 0x10) = 0;
          if (1 < uVar7) {
            if (*(int *)((longlong)param_1 + 0xc) == 0xfde9) {
              puVar16 = puVar11 + 0x20;
              puVar19 = puVar9 + 0x40;
              iVar5 = 0x80;
              do {
                if (iVar5 - 0xc2U < 0x33) {
                  uVar4 = 0x8000;
                }
                else {
                  uVar4 = 0;
                }
                *(undefined2 *)puVar19 = uVar4;
                puVar19 = (undefined8 *)((longlong)puVar19 + 2);
                *(char *)(((longlong)puVar10 - (longlong)puVar11) + (longlong)puVar16) = (char)iVar5
                ;
                *(char *)puVar16 = (char)iVar5;
                iVar5 = iVar5 + 1;
                puVar16 = (undefined8 *)((longlong)puVar16 + 1);
              } while (iVar5 < 0x100);
            }
            else {
              pBVar17 = local_48.LeadByte;
              bVar2 = local_48.LeadByte[0];
              while ((bVar2 != 0 && (pBVar17[1] != 0))) {
                uVar14 = (uint)*pBVar17;
                if (*pBVar17 <= pBVar17[1]) {
                  do {
                    lVar13 = (longlong)(int)uVar14;
                    *(undefined2 *)((longlong)puVar9 + lVar13 * 2 + 0x100) = 0x8000;
                    *(char *)(lVar13 + 0x80 + (longlong)puVar10) = (char)uVar14;
                    *(char *)(lVar13 + 0x80 + (longlong)puVar11) = (char)uVar14;
                    uVar14 = uVar14 + 1;
                  } while ((int)uVar14 <= (int)(uint)pBVar17[1]);
                }
                pBVar17 = pBVar17 + 2;
                bVar2 = *pBVar17;
              }
            }
          }
          *puVar9 = puVar9[0x40];
          puVar9[1] = puVar9[0x41];
          puVar9[2] = puVar9[0x42];
          puVar9[3] = puVar9[0x43];
          puVar9[4] = puVar9[0x44];
          puVar9[5] = puVar9[0x45];
          puVar9[6] = puVar9[0x46];
          puVar9[7] = puVar9[0x47];
          puVar9[8] = puVar9[0x48];
          puVar9[9] = puVar9[0x49];
          puVar9[10] = puVar9[0x4a];
          puVar9[0xb] = puVar9[0x4b];
          puVar9[0xc] = puVar9[0x4c];
          puVar9[0xd] = puVar9[0x4d];
          puVar9[0xe] = puVar9[0x4e];
          puVar9[0xf] = puVar9[0x4f];
          puVar9[0x10] = puVar9[0x50];
          puVar9[0x11] = puVar9[0x51];
          puVar9[0x12] = puVar9[0x52];
          puVar9[0x13] = puVar9[0x53];
          puVar9[0x14] = puVar9[0x54];
          puVar9[0x15] = puVar9[0x55];
          puVar9[0x16] = puVar9[0x56];
          puVar9[0x17] = puVar9[0x57];
          puVar9[0x18] = puVar9[0x58];
          puVar9[0x19] = puVar9[0x59];
          puVar9[0x1a] = puVar9[0x5a];
          puVar9[0x1b] = puVar9[0x5b];
          puVar9[0x1c] = puVar9[0x5c];
          puVar9[0x1d] = puVar9[0x5d];
          puVar9[0x1e] = puVar9[0x5e];
          *(undefined4 *)(puVar9 + 0x1f) = *(undefined4 *)(puVar9 + 0x5f);
          *(undefined2 *)((longlong)puVar9 + 0xfc) = *(undefined2 *)((longlong)puVar9 + 0x2fc);
          *puVar10 = puVar10[0x20];
          puVar10[1] = puVar10[0x21];
          puVar10[2] = puVar10[0x22];
          puVar10[3] = puVar10[0x23];
          puVar10[4] = puVar10[0x24];
          puVar10[5] = puVar10[0x25];
          puVar10[6] = puVar10[0x26];
          puVar10[7] = puVar10[0x27];
          puVar10[8] = puVar10[0x28];
          puVar10[9] = puVar10[0x29];
          puVar10[10] = puVar10[0x2a];
          puVar10[0xb] = puVar10[0x2b];
          puVar10[0xc] = puVar10[0x2c];
          puVar10[0xd] = puVar10[0x2d];
          puVar10[0xe] = puVar10[0x2e];
          *(undefined4 *)(puVar10 + 0xf) = *(undefined4 *)(puVar10 + 0x2f);
          *(undefined2 *)((longlong)puVar10 + 0x7c) = *(undefined2 *)((longlong)puVar10 + 0x17c);
          *(undefined1 *)((longlong)puVar10 + 0x7e) = *(undefined1 *)((longlong)puVar10 + 0x17e);
          *puVar11 = puVar11[0x20];
          puVar11[1] = puVar11[0x21];
          puVar11[2] = puVar11[0x22];
          puVar11[3] = puVar11[0x23];
          puVar11[4] = puVar11[0x24];
          puVar11[5] = puVar11[0x25];
          puVar11[6] = puVar11[0x26];
          puVar11[7] = puVar11[0x27];
          puVar11[8] = puVar11[0x28];
          puVar11[9] = puVar11[0x29];
          puVar11[10] = puVar11[0x2a];
          puVar11[0xb] = puVar11[0x2b];
          puVar11[0xc] = puVar11[0x2c];
          puVar11[0xd] = puVar11[0x2d];
          puVar11[0xe] = puVar11[0x2e];
          *(undefined4 *)(puVar11 + 0xf) = *(undefined4 *)(puVar11 + 0x2f);
          *(undefined2 *)((longlong)puVar11 + 0x7c) = *(undefined2 *)((longlong)puVar11 + 0x17c);
          *(undefined1 *)((longlong)puVar11 + 0x7e) = *(undefined1 *)((longlong)puVar11 + 0x17e);
          piVar3 = (int *)param_1[0x20];
          if (piVar3 != (int *)0x0) {
            LOCK();
            iVar5 = *piVar3;
            *piVar3 = *piVar3 + -1;
            UNLOCK();
            if (iVar5 == 1) {
              FUN_1400c5f70((LPVOID)(param_1[0x21] + -0xfe));
              FUN_1400c5f70((LPVOID)(param_1[0x22] + -0x80));
              FUN_1400c5f70((LPVOID)(param_1[0x23] + -0x80));
              FUN_1400c5f70((LPVOID)param_1[0x20]);
            }
          }
          *local_68 = 1;
          param_1[0x20] = (longlong)local_68;
          *param_1 = (longlong)(puVar9 + 0x20);
          param_1[0x21] = (longlong)puVar9 + 0xfe;
          param_1[0x22] = (longlong)(puVar10 + 0x10);
          param_1[0x23] = (longlong)(puVar11 + 0x10);
          *(uint *)(param_1 + 1) = uVar7;
          goto LAB_1400c182f;
        }
      }
    }
  }
  FUN_1400c5f70(local_68);
  FUN_1400c5f70(puVar9);
  FUN_1400c5f70(puVar10);
  FUN_1400c5f70(puVar11);
  uVar18 = 1;
LAB_1400c182f:
  FUN_1400c5f70(pCVar12);
  return uVar18;
}


