// FUN_140091e60 @ 140091e60  size=0x331

void FUN_140091e60(longlong param_1,undefined8 *param_2,int *param_3)

{
  ushort uVar1;
  uint uVar2;
  uint *puVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  ulonglong uVar9;
  uint *puVar10;
  ulonglong uVar11;
  
  puVar3 = (uint *)0x0;
  if (*(longlong *)(param_1 + 0x27a8) != 0) {
    puVar3 = (uint *)(*(longlong *)(param_1 + 0x27a8) + 4);
  }
  while (puVar3 != (uint *)0x0) {
    if (*puVar3 != 0) {
      uVar2 = puVar3[1];
      iVar5 = (short)puVar3[3] * 0x32;
      iVar6 = *param_3 + -1 + iVar5;
      if (*param_3 == 0) {
        iVar6 = iVar5;
      }
      iVar6 = iVar6 + 0x1e;
      if (param_3[1] < iVar6) {
        puVar4 = (undefined8 *)FUN_140061180((longlong)iVar6);
        if (*(undefined8 **)(param_3 + 2) != (undefined8 *)0x0) {
          FUN_1400d9b40(puVar4,*(undefined8 **)(param_3 + 2),(longlong)*param_3);
          FUN_1400611d0(*(longlong *)(param_3 + 2));
        }
        *(undefined8 **)(param_3 + 2) = puVar4;
        param_3[1] = iVar6;
      }
      uVar11 = (ulonglong)*puVar3;
      FUN_140071de0(param_3,0x140102538,*param_2,uVar11);
      if ((float)puVar3[2] != 0.0) {
        FUN_140071de0(param_3,0x140102550,(double)(float)puVar3[2],uVar11);
      }
      uVar9 = 0;
      pfVar7 = (float *)(puVar3 + 5);
      if (0 < (short)puVar3[3]) {
        do {
          if (((uVar2 & 1) != 0 || (uVar2 & 6) != 0) ||
             (((uVar2 & 8) != 0 && (*(short *)(pfVar7 + 3) != -1)))) {
            FUN_140071de0(param_3,0x140102560,uVar9,uVar11);
            if (((uVar2 & 1) != 0) &&
               (((*(byte *)((longlong)pfVar7 + 0xe) & 0x10) == 0 ||
                (FUN_140071de0(param_3,0x140102570,(double)*pfVar7,uVar11),
                (*(byte *)((longlong)pfVar7 + 0xe) & 0x10) == 0)))) {
              FUN_140071de0(param_3,0x140102580,(ulonglong)(uint)(int)*pfVar7,uVar11);
            }
            if ((uVar2 & 4) != 0) {
              FUN_140071de0(param_3,0x140102590,
                            (ulonglong)
                            (uint)((int)(char)(*(char *)((longlong)pfVar7 + 0xe) << 4) >> 6),uVar11)
              ;
            }
            if ((uVar2 & 2) != 0) {
              FUN_140071de0(param_3,0x1401025a0,
                            (ulonglong)(uint)(int)*(short *)((longlong)pfVar7 + 10),uVar11);
            }
            if (((uVar2 & 8) != 0) && (*(short *)(pfVar7 + 3) != -1)) {
              uVar11 = 0x5e;
              if ((*(byte *)((longlong)pfVar7 + 0xe) & 3) == 1) {
                uVar11 = 0x76;
              }
              FUN_140071de0(param_3,0x1401025b0,(ulonglong)(uint)(int)*(short *)(pfVar7 + 3),uVar11)
              ;
            }
            if (pfVar7[1] != 0.0) {
              FUN_140071de0(param_3,0x1401025c0,(ulonglong)(uint)pfVar7[1],uVar11);
            }
            FUN_140071d30(param_3,"\n",0);
          }
          uVar8 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar8;
          pfVar7 = pfVar7 + 4;
        } while ((int)uVar8 < (int)(short)puVar3[3]);
      }
      if (((*(char *)(param_1 + 0x85) != '\0') &&
          (uVar1 = (ushort)puVar3[4], (uVar1 & 0x7f) != 0 && (uVar1 & 0x780) != 0)) &&
         (0x7ff < uVar1)) {
        FUN_140071de0(param_3,0x1400facd0,
                      (ulonglong)
                      ((uVar1 >> 0xb) + 20000000 + ((uVar1 >> 7 & 0xf) + (uVar1 & 0x7f) * 100) * 100
                      ),uVar11);
      }
      FUN_140071d30(param_3,"\n",0);
    }
    puVar10 = (uint *)((longlong)(int)puVar3[-1] + (longlong)puVar3);
    puVar3 = (uint *)0x0;
    if (puVar10 !=
        (uint *)(*(longlong *)(param_1 + 0x27a8) + 4 + (longlong)*(int *)(param_1 + 0x27a0))) {
      puVar3 = puVar10;
    }
  }
  return;
}


