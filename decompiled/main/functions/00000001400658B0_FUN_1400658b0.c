// FUN_1400658b0 @ 1400658b0  size=0x1543

void FUN_1400658b0(void)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  uint *puVar3;
  undefined1 (*pauVar4) [32];
  undefined1 (*pauVar5) [32];
  undefined1 (*pauVar6) [32];
  byte bVar7;
  char cVar8;
  bool bVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  uint uVar14;
  FILE *_File;
  ulonglong uVar15;
  ulonglong uVar16;
  char *pcVar17;
  size_t sVar18;
  undefined8 uVar19;
  undefined8 *puVar20;
  float *pfVar21;
  char *pcVar22;
  undefined1 (*pauVar23) [32];
  longlong *plVar24;
  byte *pbVar25;
  longlong lVar26;
  undefined8 *puVar27;
  longlong lVar28;
  undefined1 (*pauVar29) [32];
  longlong *plVar30;
  short sVar31;
  float *pfVar32;
  size_t _Count;
  float fVar36;
  undefined1 auVar33 [12];
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  float fVar37;
  longlong local_78;
  float local_70;
  float local_6c;
  char *local_68 [10];
  
  pauVar6 = DAT_14014c000;
  fVar10 = *(float *)((longlong)DAT_14014c000[0x13d] + 0x10);
  while (fVar10 = (float)((int)fVar10 - 1), -1 < (int)fVar10) {
    puVar20 = (undefined8 *)
              ((ulonglong)(uint)fVar10 * 0x20 + *(longlong *)((longlong)pauVar6[0x13d] + 0x18));
    if (*(int *)((longlong)puVar20 + 4) == 7) {
      FUN_1400d9b40(puVar20,puVar20 + 4,
                    ((longlong)(int)*(float *)((longlong)pauVar6[0x13d] + 0x10) -
                    (ulonglong)(uint)fVar10) * 0x20 - 0x20);
      *(float *)((longlong)pauVar6[0x13d] + 0x10) =
           (float)((int)*(float *)((longlong)pauVar6[0x13d] + 0x10) + -1);
    }
  }
  lVar26 = *(longlong *)((longlong)pauVar6[0x13d] + 0x18);
  lVar28 = (longlong)(int)*(float *)((longlong)pauVar6[0x13d] + 0x10) * 0x20 + lVar26;
  if (*(float *)((longlong)pauVar6[0x13d] + 0x10) != 0.0) {
    do {
      if (*(int *)(lVar26 + 4) == 0) {
        (**(code **)(lVar26 + 0x10))(pauVar6,lVar26);
      }
      lVar26 = lVar26 + 0x20;
    } while (lVar26 != lVar28);
  }
  pauVar29 = DAT_14014c000;
  fVar10 = *(float *)((longlong)DAT_14014c000[1] + 8);
  if (((uint)fVar10 & 4) != 0) {
    fVar10 = (float)((uint)fVar10 & 0xfffffffb);
    *(undefined1 *)((longlong)DAT_14014c000[3] + 0x12) = 1;
    *(float *)((longlong)pauVar29[1] + 8) = fVar10;
  }
  if (((uint)fVar10 & 8) != 0) {
    *(undefined1 *)((longlong)pauVar29[3] + 0x13) = 0;
    *(uint *)((longlong)pauVar29[1] + 8) = (uint)fVar10 & 0xfffffff7;
  }
  fVar10 = *(float *)((longlong)pauVar29[0x8d] + 0xc);
  if (fVar10 != 0.0) {
    if (fVar10 < 0.0) {
      fVar10 = FUN_1400c0810(fVar10);
    }
    else {
      fVar10 = SQRT(fVar10);
    }
    *(float *)((longlong)pauVar29[0x6d] + 0x14) = fVar10;
  }
  *(float *)((longlong)pauVar29[0x8d] + 0xc) = 0.0;
  pauVar29 = DAT_14014c000;
  if (*(char *)((longlong)DAT_14014c000[0x13b] + 10) == '\0') {
    if ((*(LPCSTR *)((longlong)DAT_14014c000[2] + 8) != (LPCSTR)0x0) &&
       (_File = (FILE *)FUN_14005e160(*(LPCSTR *)((longlong)DAT_14014c000[2] + 8),"rb"),
       _File != (FILE *)0x0)) {
      uVar15 = FUN_1400ba56c(_File);
      if (((int)uVar15 != -1) && (iVar11 = FUN_1400b88d0(_File,0,2), iVar11 == 0)) {
        uVar16 = FUN_1400ba56c(_File);
        iVar11 = (int)uVar16;
        _Count = (size_t)iVar11;
        if ((((iVar11 != -1) && (iVar12 = FUN_1400b88d0(_File,(int)uVar15,0), iVar12 == 0)) &&
            (_Count != 0xffffffffffffffff)) &&
           (pcVar17 = (char *)FUN_140061180(_Count), pcVar17 != (char *)0x0)) {
          sVar18 = fread(pcVar17,1,_Count,_File);
          if (sVar18 == _Count) {
            FUN_1400b7a08(_File);
            if (iVar11 != 0) {
              FUN_1400609d0(pcVar17,_Count);
            }
            FUN_1400611d0((longlong)pcVar17);
          }
          else {
            FUN_1400b7a08(_File);
            FUN_1400611d0((longlong)pcVar17);
          }
          goto LAB_140065abf;
        }
      }
      FUN_1400b7a08(_File);
    }
LAB_140065abf:
    *(undefined1 *)((longlong)pauVar29[0x13b] + 10) = 1;
  }
  if ((0.0 < *(float *)((longlong)pauVar29[0x13b] + 0xc)) &&
     (fVar10 = *(float *)((longlong)pauVar29[0x13b] + 0xc) - *(float *)pauVar29[2],
     *(float *)((longlong)pauVar29[0x13b] + 0xc) = fVar10, fVar10 <= 0.0)) {
    if (*(LPCSTR *)((longlong)pauVar29[2] + 8) == (LPCSTR)0x0) {
      *(undefined1 *)((longlong)pauVar29[7] + 4) = 1;
    }
    else {
      FUN_14006b5b0(*(LPCSTR *)((longlong)pauVar29[2] + 8));
    }
    *(float *)((longlong)pauVar29[0x13b] + 0xc) = 0.0;
  }
  fVar36 = *(float *)((longlong)pauVar6[0x61] + 0x14);
  fVar10 = *(float *)pauVar6[2];
  *(float *)((longlong)*pauVar6 + 4) = (float)((int)*(float *)((longlong)*pauVar6 + 4) + 1);
  *(undefined2 *)((longlong)pauVar6[0x134] + 0x1a) = 0;
  *(float *)((longlong)pauVar6[0xa5] + 0x10) = 0.0;
  *(double *)((longlong)*pauVar6 + 0x10) = (double)fVar10 + *(double *)((longlong)*pauVar6 + 0x10);
  sVar31 = (short)((int)fVar36 / 100);
  pfVar32 = (float *)(ulonglong)CONCAT22((short)((uint)((int)fVar36 / 100) >> 0x10),sVar31 * 4);
  pauVar29 = (undefined1 (*) [32])((ulonglong)((int)fVar36 / 10000 + 0x30) & 0xffffffffffff007f);
  fVar10 = *(float *)((longlong)pauVar6[0x135] + 0x1c);
  *(ushort *)((longlong)pauVar6[0x13b] + 8) =
       (SUB42(fVar36,0) + sVar31 * -4) * 0x800 |
       (sVar31 + (short)((int)fVar36 / 10000) * -100 & 0xfU) << 7 | (ushort)pauVar29;
  if ((int)fVar10 < 0) {
    iVar12 = (int)fVar10 / 2 + (int)fVar10;
    iVar11 = 0;
    if (0 < iVar12) {
      iVar11 = iVar12;
    }
    FUN_140072760((int *)((longlong)pauVar6[0x135] + 0x18),iVar11);
  }
  fVar36 = *(float *)((longlong)pauVar6[0x155] + 8);
  fVar10 = *(float *)pauVar6[2];
  fVar37 = 3.4028235e+38;
  *(float *)((longlong)pauVar6[0x135] + 0x18) = 0.0;
  *(float *)((longlong)pauVar6[0x155] + 0x10) =
       (fVar10 - *(float *)((longlong)pauVar6[0x14d] + ((longlong)(int)fVar36 + 6) * 4)) +
       *(float *)((longlong)pauVar6[0x155] + 0x10);
  *(float *)((longlong)pauVar6[0x14d] + ((longlong)(int)fVar36 + 6) * 4) = fVar10;
  fVar10 = *(float *)((longlong)pauVar6[0x155] + 0x10);
  iVar11 = (int)*(float *)((longlong)pauVar6[0x155] + 8) + 1;
  uVar15 = (ulonglong)(uint)(iVar11 / 0x3c);
  fVar13 = (float)((int)*(float *)((longlong)pauVar6[0x155] + 0xc) + 1);
  *(int *)((longlong)pauVar6[0x155] + 8) = iVar11 % 0x3c;
  fVar36 = 8.40779e-44;
  if ((int)fVar13 < 0x3c) {
    fVar36 = fVar13;
  }
  *(float *)((longlong)pauVar6[0x155] + 0xc) = fVar36;
  if (fVar10 <= 0.0) {
    fVar10 = 3.4028235e+38;
  }
  else {
    fVar10 = 1.0 / (fVar10 / (float)(int)fVar36);
  }
  fVar36 = *(float *)((longlong)pauVar6[0xa2] + 0xc);
  *(float *)((longlong)pauVar6[7] + 8) = fVar10;
  if ((int)fVar36 < 0) {
    uVar14 = (int)fVar36 / 2 + (int)fVar36;
    uVar15 = 0;
    if (0 < (int)uVar14) {
      uVar15 = (ulonglong)uVar14;
    }
    FUN_140072940((int *)((longlong)pauVar6[0xa2] + 8),(int)uVar15);
  }
  cVar8 = *(char *)((longlong)pauVar6[3] + 0x19);
  *(float *)((longlong)pauVar6[0xa2] + 8) = 0.0;
  FUN_14006e330(cVar8,uVar15,(ulonglong)pauVar29,(ulonglong)pfVar32);
  pauVar23 = DAT_14014c000;
  lVar26 = **(longlong **)DAT_14014c000[0x101];
  *(undefined4 *)(lVar26 + 8) = 0;
  *(undefined4 *)(lVar26 + 0xc) = 0;
  *(undefined4 *)(lVar26 + 4) = 5;
  *(undefined8 *)(lVar26 + 0x10) = *(undefined8 *)((longlong)pauVar23[1] + 0x10);
  *(undefined8 *)(lVar26 + 0x18) = *(undefined8 *)((longlong)pauVar23[1] + 0x18);
  if ((*(char *)((longlong)pauVar23[0xfc] + 1) != '\0') ||
     (*(float *)((longlong)pauVar23[4] + 0x10) < 0.0)) {
    fVar10 = 3.4028235e+38;
  }
  else {
    fVar10 = (float)*(double *)((longlong)*pauVar23 + 0x10) -
             *(float *)((longlong)pauVar23[4] + 0x10);
  }
  plVar24 = *(longlong **)pauVar23[0x101];
  plVar30 = plVar24 + (int)*(float *)((longlong)pauVar23[0x100] + 0x18);
  if (*(float *)((longlong)pauVar23[0x100] + 0x18) != 0.0) {
    do {
      lVar26 = *plVar24;
      uVar19 = *(undefined8 *)(lVar26 + 0xe0);
      uVar2 = *(undefined8 *)(lVar26 + 0xe8);
      fVar36 = (float)((ulonglong)uVar19 >> 0x20);
      *(undefined8 *)(lVar26 + 0xd0) = uVar19;
      *(undefined8 *)(lVar26 + 0xd8) = uVar2;
      *(undefined8 *)(lVar26 + 0xe0) = 0;
      *(undefined8 *)(lVar26 + 0xe8) = 0;
      *(ulonglong *)(lVar26 + 0x20) =
           CONCAT44(fVar36 + (float)((ulonglong)*(undefined8 *)(lVar26 + 8) >> 0x20),
                    (float)uVar19 + (float)*(undefined8 *)(lVar26 + 8));
      fVar13 = (*(float *)(lVar26 + 0x14) - fVar36) - (float)((ulonglong)uVar2 >> 0x20);
      fVar36 = 0.0;
      if (0.0 <= fVar13) {
        fVar36 = fVar13;
      }
      *(float *)(lVar26 + 0x2c) = fVar36;
      fVar13 = (*(float *)(lVar26 + 0x10) - (float)uVar19) - (float)uVar2;
      fVar36 = 0.0;
      if (0.0 <= fVar13) {
        fVar36 = fVar13;
      }
      *(float *)(lVar26 + 0x28) = fVar36;
      if ((*(float *)(lVar26 + 0x58) <= fVar10 && fVar10 != *(float *)(lVar26 + 0x58)) &&
         (puVar20 = *(undefined8 **)(lVar26 + 0x40), puVar20 != (undefined8 *)0x0)) {
        FUN_140074070(puVar20);
        FUN_1400611d0((longlong)puVar20);
        *(undefined8 *)(lVar26 + 0x40) = 0;
      }
      if ((*(float *)(lVar26 + 0x5c) <= fVar10 && fVar10 != *(float *)(lVar26 + 0x5c)) &&
         (puVar20 = *(undefined8 **)(lVar26 + 0x48), puVar20 != (undefined8 *)0x0)) {
        FUN_140074070(puVar20);
        FUN_1400611d0((longlong)puVar20);
        *(undefined8 *)(lVar26 + 0x48) = 0;
      }
      plVar24 = plVar24 + 1;
    } while (plVar24 != plVar30);
  }
  pauVar4 = DAT_14014c000;
  fVar10 = *(float *)((longlong)DAT_14014c000[1] + 0xc);
  puVar27 = *(undefined8 **)((longlong)DAT_14014c000[0x8d] + 0x18);
  puVar20 = puVar27 + (int)*(float *)((longlong)DAT_14014c000[0x8d] + 0x10);
  if (*(float *)((longlong)DAT_14014c000[0x8d] + 0x10) != 0.0) {
    do {
      if (*(undefined1 (**) [32])((uint *)*puVar27 + 0x32) == pauVar4) {
        pauVar23 = (undefined1 (*) [32])(ulonglong)(uint)*(float *)((longlong)*pauVar4 + 4);
        pauVar29 = (undefined1 (*) [32])(ulonglong)((byte)((uint)fVar10 >> 4) & 1);
        FUN_14007c7b0((uint *)*puVar27,(float *)pauVar23,pauVar29,pfVar32);
      }
      puVar27 = puVar27 + 1;
    } while (puVar27 != puVar20);
  }
  plVar24 = *(longlong **)pauVar4[0x13b];
  plVar30 = plVar24 + (int)*(float *)((longlong)pauVar4[0x13a] + 0x18);
  if (*(float *)((longlong)pauVar4[0x13a] + 0x18) != 0.0) {
    do {
      FUN_14007e720(*plVar24);
      plVar24 = plVar24 + 1;
    } while (plVar24 != plVar30);
  }
  FUN_14006cff0();
  pauVar4 = DAT_14014c000;
  if (((uint)*(float *)((longlong)DAT_14014c000[1] + 0xc) & 0x10) == 0) {
    pauVar23 = *(undefined1 (**) [32])((longlong)DAT_14014c000[0x8d] + 0x18);
    pauVar29 = (undefined1 (*) [32])
               ((longlong)*pauVar23 +
               (longlong)(int)*(float *)((longlong)DAT_14014c000[0x8d] + 0x10) * 2 * 4);
    if (*(float *)((longlong)DAT_14014c000[0x8d] + 0x10) != 0.0) {
      do {
        pfVar21 = (float *)*pauVar23;
        pauVar23 = (undefined1 (*) [32])((longlong)*pauVar23 + 8);
        *(undefined1 *)(*(longlong *)pfVar21 + 0x50) = 1;
      } while (pauVar23 != pauVar29);
    }
  }
  if (*(float *)((longlong)pauVar4[0x8d] + 4) != 0.0) {
    *(float *)((longlong)pauVar4[99] + 0x18) = *(float *)((longlong)pauVar4[0x8d] + 4);
    *(float *)((longlong)pauVar4[0x8d] + 4) = 0.0;
  }
  pauVar5 = DAT_14014c000;
  puVar3 = *(uint **)DAT_14014c000[3];
  if ((*(longlong *)(puVar3 + 0x28) == 0) || (puVar3[0x1a] == 0)) {
    FUN_140079100(puVar3,pauVar23,*pauVar29,(ulonglong)pfVar32);
  }
  lVar26 = *(longlong *)((longlong)pauVar5[3] + 8);
  if (lVar26 == 0) {
    lVar26 = **(longlong **)(puVar3 + 0x1c);
  }
  local_70 = *(float *)((longlong)pauVar4[99] + 0x18);
  if (local_70 <= 0.0) {
    local_70 = *(float *)(lVar26 + 0x1c);
    if (local_70 <= 0.0) {
      local_70 = 20.0;
    }
    *(float *)((longlong)pauVar4[99] + 0x18) = local_70;
  }
  *(float *)((longlong)pauVar4[0x8e] + 0x14) = local_70;
  *(longlong *)pauVar4[0x8e] = lVar26;
  *(float *)((longlong)pauVar4[0x8e] + 0x10) = 0.0;
  pauVar29 = DAT_14014c000;
  *(float *)((longlong)DAT_14014c000[0x8e] + 0x14) = local_70;
  *(longlong *)pauVar29[0x8e] = lVar26;
  local_78 = lVar26;
  local_6c = local_70;
  FUN_14006dd60();
  if (lVar26 != 0) {
    lVar28 = *(longlong *)(lVar26 + 8);
    *(longlong *)pauVar29[0x90] = lVar28;
    *(longlong *)((longlong)pauVar29[0x90] + 8) = lVar26;
    FUN_14007c740(lVar28);
    if (*(longlong *)pauVar29[0xa6] != 0) {
      local_68[0] = *(char **)(lVar28 + 0x28);
      local_68[1] = *(char **)(lVar28 + 0x30);
      FUN_140086160(*(int **)(*(longlong *)pauVar29[0xa6] + 0x2c8),(longlong *)local_68);
    }
  }
  FUN_1400721d0((int *)((longlong)pauVar4[0xfd] + 8),&local_78);
  *(undefined1 *)((longlong)*pauVar6 + 1) = 1;
  plVar24 = *(longlong **)pauVar6[0x101];
  plVar30 = plVar24 + (int)*(float *)((longlong)pauVar6[0x100] + 0x18);
  if (*(float *)((longlong)pauVar6[0x100] + 0x18) != 0.0) {
    do {
      lVar26 = *plVar24;
      plVar24 = plVar24 + 1;
      *(undefined1 *)(lVar26 + 0x60) = 0;
    } while (plVar24 != plVar30);
  }
  pauVar29 = DAT_14014c000;
  if ((*(char *)((longlong)pauVar6[0x112] + 0x18) != '\0') &&
     (fVar10 = *(float *)((longlong)pauVar6[0x113] + 0x14), fVar10 == *(float *)pauVar6[0xaa])) {
    if (*(float *)DAT_14014c000[0xaa] == fVar10) {
      *(float *)((longlong)DAT_14014c000[0xaa] + 4) = fVar10;
    }
    if (*(float *)((longlong)pauVar29[0xab] + 0x14) == fVar10) {
      *(undefined1 *)((longlong)pauVar29[0xab] + 0x1d) = 1;
    }
  }
  cVar8 = *(char *)((longlong)pauVar6[5] + 0x11);
  if ((((cVar8 != '\0') && (*(char *)((longlong)pauVar6[9] + 0xc) != '\0')) ||
      (*(float *)pauVar6[0xa9] = 0.0, cVar8 != '\0')) &&
     (1 < (int)*(float *)((longlong)pauVar6[0xa9] + 0x10))) {
    *(float *)pauVar6[0xa9] = *(float *)((longlong)pauVar6[0xa9] + 0xc);
  }
  fVar10 = *(float *)((longlong)pauVar6[0xa9] + 8);
  if (*(float *)((longlong)pauVar6[0xa9] + 0xc) == 0.0) {
    *(float *)((longlong)pauVar6[0xa9] + 0x14) = 0.0;
LAB_140066073:
    *(float *)((longlong)pauVar6[0xa9] + 0x18) = 0.0;
    if (fVar10 != 0.0) {
LAB_14006607e:
      fVar36 = *(float *)pauVar6[2];
      *(float *)((longlong)pauVar6[0xa9] + 0x14) =
           fVar36 + *(float *)((longlong)pauVar6[0xa9] + 0x14);
      if (*(float *)pauVar6[0xaa] != fVar10) {
        *(float *)((longlong)pauVar6[0xa9] + 0x18) =
             fVar36 + *(float *)((longlong)pauVar6[0xa9] + 0x18);
      }
    }
  }
  else if (fVar10 != 0.0) {
    if (*(float *)pauVar6[0xaa] == fVar10) goto LAB_140066073;
    goto LAB_14006607e;
  }
  fVar36 = *(float *)pauVar6[0xaa];
  pbVar25 = (byte *)(ulonglong)(uint)fVar36;
  *(float *)((longlong)pauVar6[0xa9] + 0xc) = fVar10;
  *(float *)((longlong)pauVar6[0xa9] + 0x10) = 0.0;
  *(float *)((longlong)pauVar6[0xa9] + 8) = 0.0;
  *(undefined2 *)((longlong)pauVar6[0xa9] + 0x1c) = 0;
  if (((fVar36 != 0.0) && (*(float *)((longlong)pauVar6[0xaa] + 4) != fVar36)) &&
     (*(float *)((longlong)pauVar6[0xab] + 0x10) == fVar36)) {
    if (((uint)*(float *)((longlong)pauVar6[0x145] + 0x1c) & 2) != 0) {
      FUN_14005a440(0x1400f9c50,pbVar25,plVar30,(ulonglong)pfVar32);
    }
    pbVar25 = (byte *)0x0;
    FUN_14006bc20(0,0,plVar30,(ulonglong)pfVar32);
  }
  fVar10 = *(float *)pauVar6[0xaa];
  if ((fVar10 != 0.0) &&
     (*(float *)((longlong)pauVar6[0xaa] + 8) =
           *(float *)pauVar6[2] + *(float *)((longlong)pauVar6[0xaa] + 8),
     fVar10 == *(float *)((longlong)pauVar6[0xac] + 8))) {
    *(undefined1 *)((longlong)pauVar6[0xac] + 0x10) = *(undefined1 *)((longlong)pauVar6[0xaa] + 0xd)
    ;
    *(undefined1 *)((longlong)pauVar6[0xac] + 0x11) = *(undefined1 *)((longlong)pauVar6[0xaa] + 0xe)
    ;
  }
  fVar36 = *(float *)pauVar6[2];
  fVar13 = *(float *)((longlong)pauVar6[0x12f] + 0x18);
  *(float *)((longlong)pauVar6[0xab] + 0x10) = fVar10;
  *(float *)((longlong)pauVar6[0xaa] + 4) = 0.0;
  *(undefined1 *)((longlong)pauVar6[0xa9] + 0x1f) = 0;
  *(undefined1 *)((longlong)pauVar6[0xaa] + 0x13) = 0;
  *(undefined1 *)((longlong)pauVar6[0xaa] + 0xc) = 0;
  *(float *)((longlong)pauVar6[0xac] + 0xc) = fVar36 + *(float *)((longlong)pauVar6[0xac] + 0xc);
  if ((fVar13 != 0.0) && (fVar10 != fVar13)) {
    *(float *)((longlong)pauVar6[0x12f] + 0x18) = 0.0;
  }
  if ((*(float *)((longlong)pauVar6[0x12f] + 0x14) != 0.0) &&
     (*(float *)((longlong)pauVar6[0x12f] + 0x14) != *(float *)((longlong)pauVar6[0xab] + 0x14))) {
    *(float *)((longlong)pauVar6[0x12f] + 0x14) = 0.0;
  }
  if (fVar10 == 0.0) {
    *(float *)pauVar6[0xf3] = 0.0;
    *(undefined1 *)((longlong)pauVar6[0xf3] + 4) = 0;
  }
  fVar10 = *(float *)((longlong)*pauVar6 + 4);
  if ((int)*(float *)((longlong)pauVar6[0xab] + 0x18) < (int)fVar10) {
    *(float *)((longlong)pauVar6[0xab] + 0x14) = 0.0;
  }
  *(undefined1 *)((longlong)pauVar6[0xab] + 0x1d) = 0;
  if ((int)*(float *)((longlong)pauVar6[299] + 0x14) < (int)fVar10) {
    *(float *)((longlong)pauVar6[299] + 0x10) = 0.0;
  }
  fVar10 = *(float *)((longlong)pauVar6[0x125] + 0x10);
  uVar15 = (ulonglong)(uint)fVar10;
  if (fVar10 == 0.0) {
    *(float *)pauVar6[0x126] = 0.0;
  }
  else if (*(float *)((longlong)pauVar6[0x8c] + 0xc) <= *(float *)((longlong)pauVar6[0x126] + 0xc))
  {
    *(float *)pauVar6[0x126] = fVar10;
  }
  if (*(longlong *)((longlong)pauVar6[0xa6] + 8) == 0) {
    *(float *)((longlong)pauVar6[0x126] + 4) = 0.0;
  }
  else if (*(float *)((longlong)pauVar6[0x8c] + 0xc) <= *(float *)((longlong)pauVar6[0x126] + 0xc))
  {
    *(float *)((longlong)pauVar6[0x126] + 4) =
         *(float *)(*(longlong *)((longlong)pauVar6[0xa6] + 8) + 0x10);
  }
  fVar13 = *(float *)((longlong)pauVar6[0x125] + 0x18);
  *(float *)((longlong)pauVar6[0x125] + 0x14) = fVar10;
  if (fVar10 == 0.0) {
    if (0.0 < fVar13) {
      auVar33 = ZEXT812(0x3e800000);
      fVar10 = fVar36 + *(float *)((longlong)pauVar6[0x125] + 0x1c);
      *(float *)((longlong)pauVar6[0x125] + 0x1c) = fVar10;
      if (auVar33._0_4_ <= fVar36 + fVar36) {
        auVar33._4_8_ = auVar33._4_8_;
        auVar33._0_4_ = fVar36 + fVar36;
      }
      if (auVar33._0_4_ <= fVar10) {
        *(float *)((longlong)(pauVar6 + 0x125) + 0x18) = 0.0;
        *(float *)((longlong)(pauVar6 + 0x125) + 0x1c) = 0.0;
      }
    }
  }
  else {
    *(float *)((longlong)pauVar6[0x125] + 0x1c) = 0.0;
    *(float *)((longlong)pauVar6[0x125] + 0x10) = 0.0;
    *(float *)((longlong)pauVar6[0x125] + 0x18) = fVar36 + fVar13;
  }
  FUN_14006ec70();
  *(float *)pauVar6[0x117] = *(float *)((longlong)pauVar6[0x116] + 0x1c);
  *(float *)((longlong)pauVar6[0x116] + 0x14) = *(float *)((longlong)pauVar6[0x116] + 0x10);
  *(float *)((longlong)pauVar6[0x116] + 0x10) = 0.0;
  *(float *)((longlong)(pauVar6 + 0x116) + 0x18) = 3.4028235e+38;
  *(float *)((longlong)(pauVar6 + 0x116) + 0x1c) = 0.0;
  *(undefined2 *)((longlong)pauVar6[0x112] + 0x19) = 0;
  *(float *)((longlong)pauVar6[0x117] + 8) = 0.0;
  if (*(char *)((longlong)pauVar6[0x112] + 0x18) == '\0') goto LAB_1400663b5;
  fVar10 = *(float *)pauVar6[0xaa];
  if (fVar10 == 0.0) {
    plVar30 = (longlong *)0xffffffff;
    pbVar25 = (byte *)0x1400f9ca1;
    bVar7 = 0x23;
    pfVar32 = (float *)&DAT_1400f8f20;
    do {
      if (((bVar7 == 0x23) && (*pbVar25 == 0x23)) && (pbVar25[1] == 0x23)) {
        plVar30 = (longlong *)0xffffffff;
        pbVar25 = pbVar25 + 2;
      }
      else {
        uVar15 = (ulonglong)plVar30 & 0xff ^ (ulonglong)bVar7;
        plVar30 = (longlong *)
                  (ulonglong)
                  ((uint)((ulonglong)plVar30 >> 8) ^ *(uint *)(&DAT_1400f8f20 + uVar15 * 4));
      }
      bVar7 = *pbVar25;
      pbVar25 = pbVar25 + 1;
    } while (bVar7 != 0);
    fVar10 = (float)~(uint)plVar30;
    if ((uint)plVar30 != 0xffffffff) goto LAB_14006635b;
LAB_140066360:
    fVar10 = *(float *)((longlong)DAT_14014c000[0xf3] + 0xc);
  }
  else {
LAB_14006635b:
    if (fVar10 == -NAN) goto LAB_140066360;
  }
  if (((uint)*(float *)((longlong)DAT_14014c000[0xf3] + 0x10) & 0x40) == 0) {
    plVar30 = (longlong *)(ulonglong)(uint)fVar10;
    pbVar25 = (byte *)0x1000;
    uVar15 = 0x20e;
    cVar8 = FUN_14006c9c0(0x20e,0x1000,(ulonglong)plVar30,(ulonglong)pfVar32);
    if (cVar8 != '\0') {
      plVar30 = (longlong *)(ulonglong)(uint)fVar10;
      pbVar25 = (byte *)0x1000;
      uVar15 = 0x20e;
      bVar9 = FUN_14005f8a0(0x20e,0,(int)fVar10);
      if (bVar9) {
        plVar30 = (longlong *)0x0;
        FUN_14006c2d0(0,fVar10,0);
        pbVar25 = (byte *)0x0;
        uVar15 = 0;
        FUN_14006bc20(0,0,plVar30,(ulonglong)pfVar32);
        FUN_140058fd0(uVar15,pbVar25,plVar30,(ulonglong)pfVar32);
      }
    }
  }
LAB_1400663b5:
  *(float *)((longlong)(pauVar6 + 0x135) + 0) = 0.0;
  *(float *)((longlong)(pauVar6 + 0x135) + 4) = 0.0;
  FUN_140062b40(uVar15,(ulonglong)pbVar25,(char *)plVar30,(undefined8 *)pfVar32);
  FUN_14006f130();
  if ((*(char *)((longlong)pauVar6[0xfc] + 1) != '\0') ||
     (*(float *)((longlong)pauVar6[4] + 0x10) < 0.0)) {
    bVar9 = true;
  }
  else {
    bVar9 = false;
    fVar37 = (float)*(double *)((longlong)*pauVar6 + 0x10) - *(float *)((longlong)pauVar6[4] + 0x10)
    ;
  }
  plVar24 = *(longlong **)((longlong)pauVar6[0xa3] + 8);
  plVar30 = plVar24 + (int)*(float *)pauVar6[0xa3];
  if (*(float *)pauVar6[0xa3] != 0.0) {
    do {
      lVar26 = *plVar24;
      cVar8 = *(char *)(lVar26 + 0xcc);
      *(char *)(lVar26 + 0xcd) = cVar8;
      *(undefined1 *)(lVar26 + 0xcc) = 0;
      *(undefined1 *)(lVar26 + 0xce) = 0;
      *(undefined2 *)(lVar26 + 0xdc) = *(undefined2 *)(lVar26 + 0xda);
      *(undefined2 *)(lVar26 + 0xda) = 0;
      if (((cVar8 == '\0') || (bVar9)) &&
         ((*(char *)(lVar26 + 0x44c) == '\0' &&
          (*(float *)(lVar26 + 0x294) <= fVar37 && fVar37 != *(float *)(lVar26 + 0x294))))) {
        lVar28 = *(longlong *)(lVar26 + 0x2c8);
        *(undefined1 *)(lVar26 + 0x44c) = 1;
        iVar12 = (int)((float)*(int *)(lVar28 + 0x10) * 1.05);
        iVar11 = *(int *)(lVar28 + 0x14);
        if (iVar12 < *(int *)(lVar28 + 0x14)) {
          iVar11 = iVar12;
        }
        *(int *)(lVar26 + 0x444) = iVar11;
        iVar12 = (int)((float)*(int *)(lVar28 + 0x20) * 1.05);
        iVar11 = *(int *)(lVar28 + 0x24);
        if (iVar12 < *(int *)(lVar28 + 0x24)) {
          iVar11 = iVar12;
        }
        *(int *)(lVar26 + 0x448) = iVar11;
        if (*(longlong *)(lVar26 + 0x110) != 0) {
          *(undefined8 *)(lVar26 + 0x108) = 0;
          FUN_1400611d0(*(longlong *)(lVar26 + 0x110));
          *(undefined8 *)(lVar26 + 0x110) = 0;
        }
        FUN_140085770(*(undefined8 **)(lVar26 + 0x2c8));
        if (*(longlong *)(lVar26 + 0x1b8) != 0) {
          *(undefined8 *)(lVar26 + 0x1b0) = 0;
          FUN_1400611d0(*(longlong *)(lVar26 + 0x1b8));
          *(undefined8 *)(lVar26 + 0x1b8) = 0;
        }
        if (*(longlong *)(lVar26 + 0x200) != 0) {
          *(undefined8 *)(lVar26 + 0x1f8) = 0;
          FUN_1400611d0(*(longlong *)(lVar26 + 0x200));
          *(undefined8 *)(lVar26 + 0x200) = 0;
        }
        if (*(longlong *)(lVar26 + 0x210) != 0) {
          *(undefined8 *)(lVar26 + 0x208) = 0;
          FUN_1400611d0(*(longlong *)(lVar26 + 0x210));
          *(undefined8 *)(lVar26 + 0x210) = 0;
        }
      }
      plVar24 = plVar24 + 1;
    } while (plVar24 != plVar30);
  }
  pfVar21 = (float *)((longlong)pauVar6[8] + 0x10);
  FUN_14006dec0(pfVar21);
  FUN_14006f8b0();
  uVar14 = (int)*(float *)((longlong)DAT_14014c000[0xff] + 8) - 1;
  uVar15 = (ulonglong)uVar14;
  pauVar29 = DAT_14014c000;
  if (-1 < (int)uVar14) {
    pauVar29 = *(undefined1 (**) [32])((longlong)DAT_14014c000[0xff] + 0x10);
    do {
      pfVar21 = (float *)(uVar15 * 0x38);
      lVar26 = *(longlong *)((longlong)pauVar29 + uVar15 * 0x38 + 8);
      if ((lVar26 != 0) && ((*(uint *)(lVar26 + 0x14) & 0x8000000) != 0)) goto LAB_1400665c4;
      uVar14 = (int)uVar15 - 1;
      uVar15 = (ulonglong)uVar14;
    } while (-1 < (int)uVar14);
  }
  if ((*(longlong *)((longlong)pauVar6[0x110] + 0x18) == 0) ||
     (*(float *)((longlong)pauVar6[0x111] + 0x14) <= 0.0)) {
    fVar10 = *(float *)((longlong)pauVar6[0x112] + 0x14) - *(float *)pauVar6[2] * 10.0;
    if (fVar10 <= 0.0) {
      fVar10 = 0.0;
    }
  }
  else {
LAB_1400665c4:
    fVar10 = *(float *)pauVar6[2] * 6.0 + *(float *)((longlong)pauVar6[0x112] + 0x14);
    if (1.0 <= fVar10) {
      fVar10 = 1.0;
    }
  }
  uVar19 = *(undefined8 *)((longlong)pauVar6[0x139] + 0x10);
  uVar2 = *(undefined8 *)((longlong)pauVar6[0x139] + 0x18);
  fVar36 = *(float *)pauVar6[0x13a];
  *(float *)((longlong)pauVar6[0x112] + 0x14) = fVar10;
  *(undefined8 *)((longlong)pauVar6[0x13a] + 4) = uVar19;
  *(undefined8 *)((longlong)pauVar6[0x13a] + 0xc) = uVar2;
  *(float *)((longlong)pauVar6[0x13a] + 0x14) = fVar36;
  *(float *)((longlong)pauVar6[0x126] + 8) = 0.0;
  *(float *)((longlong)(pauVar6 + 0x155) + 0x18) = -NAN;
  *(float *)((longlong)(pauVar6 + 0x155) + 0x1c) = -NAN;
  *(float *)((longlong)pauVar6[0x155] + 0x14) = -NAN;
  *(undefined2 *)((longlong)pauVar6[0x139] + 0x10) = 0;
  FUN_14006fa90(pfVar21,uVar15,(ulonglong)pauVar29,(ulonglong)pfVar32);
  iVar11 = 0;
  if (0 < (int)*(float *)((longlong)pauVar6[0x11b] + 0x10)) {
    do {
      fVar10 = *(float *)(*(longlong *)((longlong)pauVar6[0x11b] + 0x18) + (longlong)iVar11 * 4);
      if ((0.0 <= fVar10) && (fVar10 < fVar37)) {
        FUN_14008fb50((longlong)iVar11 * 0x250 + *(longlong *)((longlong)pauVar6[0x11a] + 0x10));
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < (int)*(float *)((longlong)pauVar6[0x11b] + 0x10));
  }
  lVar26 = *(longlong *)pauVar6[0x11a];
  lVar28 = (longlong)(int)*(float *)((longlong)pauVar6[0x119] + 0x18) * 0xb0 + lVar26;
  if (*(float *)((longlong)pauVar6[0x119] + 0x18) != 0.0) {
    do {
      if (*(longlong *)(lVar26 + 0x28) != 0) {
        *(undefined8 *)(lVar26 + 0x20) = 0;
        FUN_1400611d0(*(longlong *)(lVar26 + 0x28));
        *(undefined8 *)(lVar26 + 0x28) = 0;
      }
      if ((0.0 <= *(float *)(lVar26 + 8)) && (*(float *)(lVar26 + 8) < fVar37)) {
        FUN_14008fc30(lVar26);
      }
      lVar26 = lVar26 + 0xb0;
    } while (lVar26 != lVar28);
  }
  pauVar23 = DAT_14014c000;
  if (*(char *)((longlong)pauVar6[0xfc] + 1) != '\0') {
    lVar26 = *(longlong *)((longlong)DAT_14014c000[0xfe] + 0x10);
    if (lVar26 != 0) {
      *(float *)((longlong)(pauVar23 + 0xfe) + 8) = 0.0;
      *(float *)((longlong)(pauVar23 + 0xfe) + 0xc) = 0.0;
      FUN_1400611d0(lVar26);
      *(float *)((longlong)(pauVar23 + 0xfe) + 0x10) = 0.0;
      *(float *)((longlong)(pauVar23 + 0xfe) + 0x14) = 0.0;
    }
    lVar26 = *(longlong *)pauVar23[0xff];
    if (lVar26 != 0) {
      *(float *)((longlong)(pauVar23 + 0xfe) + 0x18) = 0.0;
      *(float *)((longlong)(pauVar23 + 0xfe) + 0x1c) = 0.0;
      FUN_1400611d0(lVar26);
      *(float *)((longlong)(pauVar23 + 0xff) + 0) = 0.0;
      *(float *)((longlong)(pauVar23 + 0xff) + 4) = 0.0;
    }
    lVar26 = *(longlong *)pauVar23[299];
    if (lVar26 != 0) {
      *(float *)((longlong)(pauVar23 + 0x12a) + 0x18) = 0.0;
      *(float *)((longlong)(pauVar23 + 0x12a) + 0x1c) = 0.0;
      FUN_1400611d0(lVar26);
      *(float *)((longlong)(pauVar23 + 299) + 0) = 0.0;
      *(float *)((longlong)(pauVar23 + 299) + 4) = 0.0;
    }
    *(float *)((longlong)pauVar23[299] + 8) = 0.0;
    *(float *)((longlong)pauVar23[0x123] + 0x10) = 0.0;
    FUN_140071f40((int *)((longlong)pauVar23[0x123] + 0x18));
    FUN_14008f920();
    puVar27 = *(undefined8 **)((longlong)pauVar23[0x8d] + 0x18);
    puVar20 = puVar27 + (int)*(float *)((longlong)pauVar23[0x8d] + 0x10);
    if (*(float *)((longlong)pauVar23[0x8d] + 0x10) != 0.0) {
      do {
        FUN_140077b50((uint *)*puVar27,uVar15,pauVar29,(uint *)pfVar32);
        puVar27 = puVar27 + 1;
      } while (puVar27 != puVar20);
    }
  }
  lVar26 = *(longlong *)((longlong)pauVar6[0x101] + 0x10);
  *(undefined1 *)((longlong)pauVar6[0xfc] + 1) = 0;
  pauVar23 = DAT_14014c000;
  if ((lVar26 != 0) && (*(char *)(lVar26 + 0xcd) == '\0')) {
    uVar14 = (int)*(float *)((longlong)DAT_14014c000[0xa3] + 0x10) - 1;
    uVar15 = (ulonglong)uVar14;
    if (-1 < (int)uVar14) {
      pauVar29 = *(undefined1 (**) [32])((longlong)DAT_14014c000[0xa3] + 0x18);
      do {
        lVar26 = *(longlong *)((longlong)*pauVar29 + uVar15 * 2 * 4);
        if (((lVar26 != 0) && (*(char *)(lVar26 + 0xcd) != '\0')) &&
           ((*(uint *)(lVar26 + 0x14) & 0x10200) != 0x10200)) {
          FUN_14005cf50(lVar26,1,pauVar29,(ulonglong)pfVar32);
          goto LAB_14006688a;
        }
        uVar14 = (int)uVar15 - 1;
        uVar15 = (ulonglong)uVar14;
      } while (-1 < (int)uVar14);
    }
    if (*(longlong *)((longlong)DAT_14014c000[0x101] + 0x10) != 0) {
      FUN_14006c730(0,uVar15,pauVar29,(ulonglong)pfVar32);
      *(float *)((longlong)pauVar23[0x101] + 0xc) = 0.0;
      *(float *)((longlong)pauVar23[0x101] + 0x1c) = 0.0;
      FUN_14006c4b0(0);
      *(undefined1 *)((longlong)pauVar23[0x101] + 0xb) = 0;
      *(float *)((longlong)(pauVar23 + 0x104) + 8) = -NAN;
      *(float *)((longlong)(pauVar23 + 0x104) + 0xc) = -NAN;
      FUN_1400594d0(0,0,(ulonglong)pauVar29);
    }
    if (((*(float *)pauVar23[0xaa] != 0.0) && (*(longlong *)((longlong)pauVar23[0xab] + 8) != 0)) &&
       ((*(longlong *)(*(longlong *)((longlong)pauVar23[0xab] + 8) + 0x3d8) != 0 &&
        (*(char *)((longlong)pauVar23[0xaa] + 0x10) == '\0')))) {
      FUN_14006bc20(0,0,pauVar29,(ulonglong)pfVar32);
    }
  }
LAB_14006688a:
  FUN_140073040((int *)((longlong)pauVar6[0xa4] + 0x10),0);
  fVar10 = *(float *)((longlong)pauVar6[0xff] + 0x1c);
  if ((int)fVar10 < 0) {
    iVar12 = (int)fVar10 / 2 + (int)fVar10;
    iVar11 = 0;
    if (0 < iVar12) {
      iVar11 = iVar12;
    }
    FUN_140072a80((int *)((longlong)pauVar6[0xff] + 0x18),iVar11);
  }
  fVar10 = *(float *)((longlong)pauVar6[0xfe] + 0xc);
  pfVar21 = (float *)((longlong)pauVar6[0xfe] + 8);
  *(float *)((longlong)pauVar6[0xff] + 0x18) = 0.0;
  if ((int)fVar10 < 0) {
    iVar12 = (int)fVar10 / 2 + (int)fVar10;
    iVar11 = 0;
    if (0 < iVar12) {
      iVar11 = iVar12;
    }
    FUN_140072760((int *)pfVar21,iVar11);
  }
  *pfVar21 = 0.0;
  if (*(float *)((longlong)pauVar6[0xfe] + 0xc) == 0.0) {
    FUN_140072760((int *)pfVar21,8);
  }
  *(undefined4 *)(*(longlong *)((longlong)pauVar6[0xfe] + 0x10) + (longlong)(int)*pfVar21 * 4) =
       0x90;
  fVar10 = *pfVar21;
  *pfVar21 = (float)((int)fVar10 + 1);
  *(float *)((longlong)pauVar6[0xf3] + 0x10) =
       *(float *)(*(longlong *)((longlong)pauVar6[0xfe] + 0x10) + (longlong)(int)fVar10 * 4);
  FUN_140072f50((int *)((longlong)pauVar6[0xfe] + 0x18),0);
  pauVar23 = DAT_14014c000;
  *(float *)((longlong)DAT_14014c000[0x147] + 0x1c) = 0.0;
  if (*(char *)((longlong)pauVar23[0x147] + 0x19) != '\0') {
    fVar10 = *(float *)((longlong)pauVar23[0xa9] + 0xc);
    *(float *)((longlong)DAT_14014c000[0x126] + 8) = 9.80909e-45;
    bVar9 = FUN_14005fa00(0x20e,1,0);
    if (bVar9) {
      *(undefined1 *)((longlong)pauVar23[0x147] + 0x19) = 0;
    }
    fVar36 = *(float *)((longlong)pauVar23[9] + 0x10);
    pauVar29 = (undefined1 (*) [32])0x0;
    if (fVar36 == 1.72192e-41) {
      bVar9 = FUN_14005fb80(0,0,0);
      if (bVar9) {
        *(undefined1 *)((longlong)pauVar23[0x147] + 0x1a) = 0;
      }
      puVar1 = (undefined1 *)((longlong)pauVar23[0x147] + 0x1a);
      bVar9 = FUN_14005fb80(1,0,0);
      if (bVar9) {
        *puVar1 = 1;
      }
      pauVar29 = (undefined1 (*) [32])0x0;
      bVar9 = FUN_14005fb80(2,0,0);
      if (bVar9) {
        *puVar1 = 2;
      }
    }
    else {
      bVar9 = FUN_14005fb80((uint)*(byte *)((longlong)pauVar23[0x147] + 0x1a),0,0);
      if ((bVar9) && (fVar10 != 0.0)) {
        *(float *)((longlong)pauVar23[0x147] + 0x1c) = fVar10;
        *(undefined1 *)((longlong)pauVar23[0x147] + 0x19) = 0;
      }
    }
    pauVar4 = DAT_14014c000;
    *(uint *)DAT_14014c000[0xf8] = (uint)*(float *)DAT_14014c000[0xf8] | 0x40;
    *(float *)((longlong)pauVar4[0xfb] + 0x10) = 0.7;
    uVar19 = FUN_140057bd0(0,0);
    if ((char)uVar19 != '\0') {
      pcVar17 = (char *)(ulonglong)(uint)fVar10;
      FUN_1400a09b0("HoveredId: 0x%08X",(longlong)pcVar17,pauVar29,pfVar32);
      FUN_1400a09b0("Press ESC to abort picking.",(longlong)pcVar17,pauVar29,pfVar32);
      local_68[0] = "Left";
      local_68[1] = "Right";
      local_68[2] = "Middle";
      if (fVar36 == 1.72192e-41) {
        pcVar22 = "Remap w/ Ctrl+Shift: click anywhere to select new mouse button.";
        FUN_1400a09b0("Remap w/ Ctrl+Shift: click anywhere to select new mouse button.",
                      (longlong)pcVar17,pauVar29,pfVar32);
      }
      else {
        pcVar17 = "Click %s Button to break in debugger! (remap w/ Ctrl+Shift)";
        pauVar29 = (undefined1 (*) [32])local_68[*(byte *)((longlong)pauVar23[0x147] + 0x1a)];
        pcVar22 = (char *)((longlong)DAT_14014c000[0x6d] + ((ulonglong)(fVar10 == 0.0) * 4 + 7) * 4)
        ;
        FUN_1400a0a20((undefined8 *)pcVar22,
                      "Click %s Button to break in debugger! (remap w/ Ctrl+Shift)",
                      (longlong)pauVar29,pfVar32);
      }
      FUN_14005a9b0(pcVar22,(float *)pcVar17,(float *)pauVar29,pfVar32);
    }
  }
  pauVar23 = DAT_14014c000;
  uVar15 = 0;
  if ((float)((int)*(float *)((longlong)DAT_14014c000[0x14b] + 0x14) + 1) ==
      *(float *)((longlong)*DAT_14014c000 + 4)) {
    lVar26 = 0x152c;
    if (*(float *)((longlong)DAT_14014c000[0xa9] + 0xc) == 0.0) {
      lVar26 = 0x1540;
    }
    uVar15 = (ulonglong)*(uint *)((longlong)*DAT_14014c000 + lVar26);
  }
  fVar10 = (float)FUN_14005a1a0((int *)((longlong)DAT_14014c000[0x149] + 0x18),(int)uVar15);
  *(float *)((longlong)pauVar23[0xa9] + 4) = fVar10;
  pauVar23 = DAT_14014c000;
  if (0.0 < *(float *)DAT_14014c000[0x148]) {
    lVar26 = (longlong)(int)*(float *)((longlong)DAT_14014c000[0xfc] + 4);
    pauVar4 = DAT_14014c000 + 0x6e;
    pauVar5 = DAT_14014c000 + 0x6e;
    auVar34._0_8_ = FUN_1400c0290();
    auVar34._8_8_ = extraout_XMM0_Qb;
    pfVar32 = (float *)((longlong)pauVar23[0x6d] + (lVar26 * 4 + 7) * 4);
    auVar35._4_12_ = auVar34._4_12_;
    auVar35._0_4_ = (float)auVar34._0_8_ * 0.5 + 0.5;
    FUN_1400596a0(auVar35._0_8_,0.5,0.5,pfVar32,(float *)((longlong)*pauVar5 + lVar26 * 4 * 4),
                  (float *)((longlong)*pauVar4 + (lVar26 * 4 + 1) * 4));
    *(float *)((longlong)pauVar23[0x6e] +
              ((longlong)(int)*(float *)((longlong)pauVar23[0xfc] + 4) * 4 + 2) * 4) = 1.0;
    fVar10 = *(float *)pauVar23[0x148] - *(float *)pauVar23[2];
    *(float *)pauVar23[0x148] = fVar10;
    pauVar23 = DAT_14014c000;
    if (fVar10 <= 0.0) {
      fVar10 = *(float *)((longlong)DAT_14014c000[0xfc] + 4);
      if (fVar10 != 8.54792e-44) {
        uVar19 = *(undefined8 *)((longlong)DAT_14014c000[0x148] + 0xc);
        pauVar4 = DAT_14014c000 + 0x6d;
        *(undefined8 *)((longlong)*pauVar4 + ((longlong)(int)fVar10 * 4 + 7) * 4) =
             *(undefined8 *)((longlong)DAT_14014c000[0x148] + 4);
        *(undefined8 *)((float *)((longlong)*pauVar4 + ((longlong)(int)fVar10 * 4 + 7) * 4) + 2) =
             uVar19;
      }
      *(float *)((longlong)pauVar23[0xfc] + 4) = 8.54792e-44;
    }
  }
  cVar8 = *(char *)((longlong)pauVar6[0x147] + 0x11);
  if ((cVar8 != '\0') &&
     (cVar8 = cVar8 + -1, *(char *)((longlong)pauVar6[0x147] + 0x11) = cVar8, cVar8 == '\0')) {
    *(float *)((longlong)pauVar6[0xf3] + 0x14) = 0.0;
    *(undefined1 *)((longlong)pauVar6[0x147] + 0x12) = 0;
  }
  if ((*(char *)((longlong)pauVar6[0x147] + 0x10) != '\0') &&
     (cVar8 = *(char *)((longlong)pauVar6[0x147] + 0x10) + -1,
     *(char *)((longlong)pauVar6[0x147] + 0x10) = cVar8, cVar8 == '\0')) {
    FUN_14005a440(0x1400f9cc0,uVar15,pauVar29,(ulonglong)pfVar32);
    fVar10 = *(float *)((longlong)pauVar6[0x147] + 0xc);
    *(float *)((longlong)pauVar6[0x147] + 0xc) = 0.0;
    *(float *)((longlong)pauVar6[0x145] + 0x1c) =
         (float)((uint)*(float *)((longlong)pauVar6[0x145] + 0x1c) & ~(uint)fVar10);
  }
  *(undefined1 *)((longlong)*pauVar6 + 2) = 1;
  pauVar29 = DAT_14014c000;
  *(uint *)DAT_14014c000[0xf8] = (uint)*(float *)DAT_14014c000[0xf8] | 2;
  *(float *)pauVar29[0xf9] = 400.0;
  *(float *)((longlong)pauVar29[0xf9] + 4) = 400.0;
  *(float *)((longlong)pauVar29[0xf8] + 8) = 5.60519e-45;
  FUN_140054980((byte *)"Debug##Default",(undefined1 *)0x0,0);
  *(float *)((longlong)pauVar6[0x144] + 0x14) = 0.0;
  pauVar29 = DAT_14014c000;
  *(undefined2 *)((longlong)pauVar6[0x144] + 0x18) =
       *(undefined2 *)((longlong)DAT_14014c000[0xa4] + 0x10);
  *(undefined2 *)((longlong)pauVar6[0x144] + 0x1a) =
       *(undefined2 *)(*(longlong *)pauVar29[0xa6] + 0x108);
  *(undefined2 *)((longlong)pauVar6[0x144] + 0x1c) =
       *(undefined2 *)(*(longlong *)pauVar29[0xa6] + 0x1a0);
  *(undefined2 *)((longlong)pauVar6[0x144] + 0x1e) = *(undefined2 *)((longlong)pauVar29[0xfc] + 8);
  *(undefined2 *)pauVar6[0x145] = *(undefined2 *)((longlong)pauVar29[0xfc] + 0x18);
  *(undefined2 *)((longlong)pauVar6[0x145] + 2) = *(undefined2 *)((longlong)pauVar29[0xfd] + 8);
  *(undefined2 *)((longlong)pauVar6[0x145] + 4) = *(undefined2 *)((longlong)pauVar29[0xfd] + 0x18);
  *(undefined2 *)((longlong)pauVar6[0x145] + 6) = *(undefined2 *)((longlong)pauVar29[0xfe] + 0x18);
  *(undefined2 *)((longlong)pauVar6[0x145] + 8) = *(undefined2 *)((longlong)pauVar29[0xfe] + 8);
  *(undefined2 *)((longlong)pauVar6[0x145] + 10) = *(undefined2 *)((longlong)pauVar29[0xff] + 0x18);
  *(undefined2 *)((longlong)pauVar6[0x145] + 0xc) =
       *(undefined2 *)((longlong)pauVar29[0x134] + 0x18);
  if (*(char *)((longlong)pauVar6[5] + 0x14) == '\0') {
    cVar8 = -1;
  }
  else if (*(char *)((longlong)pauVar6[0x147] + 0x18) == -1) {
    cVar8 = '\0';
  }
  else {
    uVar14 = (uint)*(float *)((longlong)*pauVar6 + 4) & 0x80000003;
    if ((int)uVar14 < 0) {
      uVar14 = (uVar14 - 1 | 0xfffffffc) + 1;
    }
    iVar11 = (uint)(uVar14 == 0) + (int)*(char *)((longlong)pauVar6[0x147] + 0x18);
    cVar8 = (char)iVar11 + (char)(iVar11 / 10) * -10;
  }
  *(char *)((longlong)pauVar6[0x147] + 0x18) = cVar8;
  lVar26 = *(longlong *)((longlong)pauVar6[0x13d] + 0x18);
  lVar28 = (longlong)(int)*(float *)((longlong)pauVar6[0x13d] + 0x10) * 0x20 + lVar26;
  if (*(float *)((longlong)pauVar6[0x13d] + 0x10) != 0.0) {
    do {
      if (*(int *)(lVar26 + 4) == 1) {
        (**(code **)(lVar26 + 0x10))(pauVar6,lVar26);
      }
      lVar26 = lVar26 + 0x20;
    } while (lVar26 != lVar28);
  }
  return;
}


