// FUN_1400752f0 @ 1400752f0  size=0x3c8

undefined8 * FUN_1400752f0(byte *param_1,undefined8 *param_2,undefined8 param_3,ulonglong param_4)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  char cVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  longlong lVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  
  if (*(longlong *)(param_1 + 0xa0) == 0) {
    FUN_140078eb0(param_1,param_2,param_3,param_4);
  }
  iVar3 = *(int *)(param_1 + 0x68);
  iVar12 = 8;
  if (*(char *)((longlong)param_2 + 0x35) == '\0') {
    puVar8 = (undefined8 *)FUN_140061180(0x50);
    if (puVar8 == (undefined8 *)0x0) {
      puVar8 = (undefined8 *)0x0;
    }
    else {
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8[2] = 0;
      puVar8[3] = 0;
      puVar8[4] = 0;
      puVar8[5] = 0;
      puVar8[6] = 0;
      puVar8[7] = 0;
      puVar8[8] = 0;
      puVar8[9] = 0;
      *(undefined4 *)(puVar8 + 9) = 0x3f800000;
    }
    iVar4 = *(int *)(param_1 + 0x8c);
    *(int *)(param_1 + 0x8c) = iVar4 + 1;
    *(int *)(puVar8 + 3) = iVar4;
    *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(param_2 + 0xf);
    *(undefined4 *)((longlong)puVar8 + 0x1c) = *(undefined4 *)((longlong)param_2 + 0x3c);
    *(undefined4 *)((longlong)puVar8 + 0x14) = *(undefined4 *)(param_2 + 0xe);
    iVar4 = *(int *)(param_1 + 0x6c);
    if (*(int *)(param_1 + 0x68) == iVar4) {
      iVar13 = *(int *)(param_1 + 0x68) + 1;
      if (iVar4 == 0) {
        iVar7 = 8;
      }
      else {
        iVar7 = iVar4 / 2 + iVar4;
      }
      if (iVar13 < iVar7) {
        iVar13 = iVar7;
      }
      if (iVar4 < iVar13) {
        puVar9 = (undefined8 *)FUN_140061180((longlong)iVar13 << 3);
        if (*(undefined8 **)(param_1 + 0x70) != (undefined8 *)0x0) {
          FUN_1400d9b40(puVar9,*(undefined8 **)(param_1 + 0x70),
                        (longlong)*(int *)(param_1 + 0x68) << 3);
          FUN_1400611d0(*(longlong *)(param_1 + 0x70));
        }
        *(undefined8 **)(param_1 + 0x70) = puVar9;
        *(int *)(param_1 + 0x6c) = iVar13;
      }
    }
    *(undefined8 **)(*(longlong *)(param_1 + 0x70) + (longlong)*(int *)(param_1 + 0x68) * 8) =
         puVar8;
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
  }
  else {
    puVar8 = (undefined8 *)param_2[0x10];
    if (puVar8 == (undefined8 *)0x0) {
      puVar8 = *(undefined8 **)(*(longlong *)(param_1 + 0x70) + -8 + (longlong)iVar3 * 8);
    }
    FUN_14007b170((longlong)param_1,puVar8,0,param_4);
  }
  iVar4 = *(int *)(param_1 + 0x7c);
  if (*(int *)(param_1 + 0x78) == iVar4) {
    iVar13 = *(int *)(param_1 + 0x78) + 1;
    if (iVar4 == 0) {
      iVar7 = 8;
    }
    else {
      iVar7 = iVar4 / 2 + iVar4;
    }
    if (iVar13 < iVar7) {
      iVar13 = iVar7;
    }
    if (iVar4 < iVar13) {
      puVar9 = (undefined8 *)FUN_140061180((longlong)iVar13 * 0xa0);
      if (*(undefined8 **)(param_1 + 0x80) != (undefined8 *)0x0) {
        FUN_1400d9b40(puVar9,*(undefined8 **)(param_1 + 0x80),
                      (longlong)*(int *)(param_1 + 0x78) * 0xa0);
        FUN_1400611d0(*(longlong *)(param_1 + 0x80));
      }
      *(undefined8 **)(param_1 + 0x80) = puVar9;
      *(int *)(param_1 + 0x7c) = iVar13;
    }
  }
  lVar11 = (longlong)*(int *)(param_1 + 0x78) * 0xa0;
  lVar14 = *(longlong *)(param_1 + 0x80);
  uVar10 = param_2[1];
  *(undefined8 *)(lVar11 + lVar14) = *param_2;
  ((undefined8 *)(lVar11 + lVar14))[1] = uVar10;
  uVar10 = param_2[3];
  puVar9 = (undefined8 *)(lVar11 + 0x10 + lVar14);
  *puVar9 = param_2[2];
  puVar9[1] = uVar10;
  uVar10 = param_2[5];
  puVar9 = (undefined8 *)(lVar11 + 0x20 + lVar14);
  *puVar9 = param_2[4];
  puVar9[1] = uVar10;
  uVar10 = param_2[7];
  puVar9 = (undefined8 *)(lVar11 + 0x30 + lVar14);
  *puVar9 = param_2[6];
  puVar9[1] = uVar10;
  uVar10 = param_2[9];
  puVar9 = (undefined8 *)(lVar11 + 0x40 + lVar14);
  *puVar9 = param_2[8];
  puVar9[1] = uVar10;
  uVar10 = param_2[0xb];
  puVar9 = (undefined8 *)(lVar11 + 0x50 + lVar14);
  *puVar9 = param_2[10];
  puVar9[1] = uVar10;
  uVar10 = param_2[0xd];
  puVar9 = (undefined8 *)(lVar11 + 0x60 + lVar14);
  *puVar9 = param_2[0xc];
  puVar9[1] = uVar10;
  uVar10 = param_2[0xf];
  puVar9 = (undefined8 *)(lVar11 + 0x70 + lVar14);
  *puVar9 = param_2[0xe];
  puVar9[1] = uVar10;
  uVar10 = param_2[0x11];
  puVar9 = (undefined8 *)(lVar11 + 0x80 + lVar14);
  *puVar9 = param_2[0x10];
  puVar9[1] = uVar10;
  uVar10 = param_2[0x13];
  puVar9 = (undefined8 *)(lVar11 + 0x90 + lVar14);
  *puVar9 = param_2[0x12];
  puVar9[1] = uVar10;
  iVar4 = *(int *)(param_1 + 0x78);
  *(int *)(param_1 + 0x78) = iVar4 + 1;
  lVar14 = (longlong)iVar4 * 0xa0 + *(longlong *)(param_1 + 0x80);
  if (*(longlong *)(lVar14 + 0x80) == 0) {
    *(undefined8 **)(lVar14 + 0x80) = puVar8;
  }
  iVar4 = *(int *)((longlong)puVar8 + 0x24);
  if (*(int *)(puVar8 + 4) == iVar4) {
    iVar13 = *(int *)(puVar8 + 4) + 1;
    if (iVar4 != 0) {
      iVar12 = iVar4 + iVar4 / 2;
    }
    if (iVar13 < iVar12) {
      iVar13 = iVar12;
    }
    FUN_1400861f0((int *)(puVar8 + 4),iVar13);
  }
  *(longlong *)(puVar8[5] + (longlong)*(int *)(puVar8 + 4) * 8) = lVar14;
  *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
  FUN_140079e70((longlong)param_1);
  psVar5 = *(short **)(lVar14 + 0x48);
  if (psVar5 != (short *)0x0) {
    iVar12 = 0;
    sVar2 = *psVar5;
    psVar1 = psVar5;
    while (sVar2 != 0) {
      psVar1 = psVar1 + 1;
      iVar12 = iVar12 + 1;
      sVar2 = *psVar1;
    }
    uVar10 = FUN_14005e810((undefined8 *)psVar5,(longlong)(iVar12 + 1) * 2);
    *(undefined8 *)(lVar14 + 0x48) = uVar10;
  }
  lVar11 = *(longlong *)(lVar14 + 0x88);
  if (lVar11 == 0) {
    lVar11 = *(longlong *)(param_1 + 0xa8);
  }
  if ((*(code **)(lVar11 + 0x18) == (code *)0x0) ||
     (cVar6 = (**(code **)(lVar11 + 0x18))(param_1,lVar14), cVar6 != '\0')) {
    if (*(char *)(lVar14 + 0x35) == '\0') {
      if (puVar8[1] != 0) {
        FUN_14007b170(puVar8[1],puVar8,0,param_4);
      }
      *(undefined1 *)((longlong)puVar8 + 0x34) = 0;
      *puVar8 = 0;
      puVar8[1] = param_1;
    }
    param_1[0x52] = 0;
    FUN_140079c70(param_1,(longlong)puVar8,lVar14);
    if (iVar3 == 0) {
      FUN_140079400((longlong)param_1,0,(longlong)puVar8);
    }
  }
  else {
    if (*(char *)(lVar14 + 0x34) != '\0') {
      FUN_1400611d0(*(longlong *)(lVar14 + 0x28));
    }
    *(undefined8 *)(lVar14 + 0x28) = 0;
    if (*(longlong *)(lVar14 + 0x48) != 0) {
      FUN_1400611d0(*(longlong *)(lVar14 + 0x48));
    }
    *(undefined8 *)(lVar14 + 0x48) = 0;
    *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + -1;
    *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + -1;
    if (*(char *)(lVar14 + 0x35) == '\0') {
      if (puVar8 != (undefined8 *)0x0) {
        if (puVar8[1] != 0) {
          FUN_14007b170(puVar8[1],puVar8,0,param_4);
        }
        *(undefined1 *)((longlong)puVar8 + 0x34) = 0;
        *puVar8 = 0;
        if (puVar8[8] != 0) {
          FUN_1400611d0(puVar8[8]);
        }
        if (puVar8[5] != 0) {
          FUN_1400611d0(puVar8[5]);
        }
        FUN_1400611d0((longlong)puVar8);
      }
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + -1;
    }
    puVar8 = (undefined8 *)0x0;
  }
  return puVar8;
}


