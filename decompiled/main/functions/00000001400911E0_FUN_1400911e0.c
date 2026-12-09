// FUN_1400911e0 @ 1400911e0  size=0x1ec

void FUN_1400911e0(int *param_1)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  longlong lVar5;
  byte bVar6;
  int *piVar7;
  int *piVar8;
  uint *puVar9;
  int iVar10;
  float *pfVar11;
  
  *(undefined1 *)((longlong)param_1 + 0x23f) = 0;
  lVar5 = DAT_14014c000;
  if ((*(byte *)(param_1 + 1) & 0x10) != 0) {
    return;
  }
  if ((param_1[0x19] == -1) ||
     (piVar8 = (int *)((longlong)param_1[0x19] + *(longlong *)(DAT_14014c000 + 0x27a8)),
     piVar8 == (int *)0x0)) {
    iVar10 = param_1[0x1b];
  }
  else {
    iVar10 = param_1[0x1b];
    if (*(short *)((longlong)piVar8 + 0xe) < iVar10) {
      *piVar8 = 0;
      piVar8 = (int *)0x0;
      iVar10 = param_1[0x1b];
    }
    if (piVar8 != (int *)0x0) goto LAB_140091263;
  }
  piVar8 = FUN_1400915b0(*param_1,iVar10);
  param_1[0x19] = (int)piVar8 - *(int *)(lVar5 + 0x27a8);
LAB_140091263:
  piVar7 = param_1 + 0x1b;
  pfVar11 = (float *)(piVar8 + 5);
  *(short *)(piVar8 + 3) = (short)*piVar7;
  bVar2 = false;
  iVar10 = 0;
  *(undefined2 *)(piVar8 + 4) = *(undefined2 *)(lVar5 + 0x2768);
  puVar9 = *(uint **)(param_1 + 6);
  piVar8[1] = 0;
  bVar3 = bVar2;
  if (0 < *piVar7) {
    do {
      lVar5 = 0x1c;
      if ((*puVar9 & 8) == 0) {
        lVar5 = 0x10;
      }
      fVar1 = *(float *)((longlong)puVar9 + lVar5);
      pfVar11[1] = (float)puVar9[0xd];
      *pfVar11 = fVar1;
      *(short *)(pfVar11 + 2) = (short)iVar10;
      *(undefined2 *)((longlong)pfVar11 + 10) = *(undefined2 *)((longlong)puVar9 + 0x5a);
      *(undefined2 *)(pfVar11 + 3) = *(undefined2 *)((longlong)puVar9 + 0x62);
      bVar6 = (*(byte *)((longlong)pfVar11 + 0xe) ^ (byte)puVar9[0x1d]) & 3 ^
              *(byte *)((longlong)pfVar11 + 0xe);
      *(byte *)((longlong)pfVar11 + 0xe) = bVar6;
      bVar4 = *(byte *)((longlong)puVar9 + 0x6b) << 2;
      bVar4 = (bVar4 ^ bVar6) & 0xf3 ^ bVar4;
      *(byte *)((longlong)pfVar11 + 0xe) = bVar4;
      *(byte *)((longlong)pfVar11 + 0xe) = (bVar4 ^ (char)(*puVar9 >> 3) << 4) & 0x10 ^ bVar4;
      bVar2 = true;
      if ((*puVar9 & 8) != 0) {
        bVar2 = bVar3;
      }
      if (fVar1 != (float)puVar9[8]) {
        piVar8[1] = piVar8[1] | 1;
      }
      if (*(short *)((longlong)puVar9 + 0x5a) != iVar10) {
        piVar8[1] = piVar8[1] | 2;
      }
      if (*(short *)((longlong)puVar9 + 0x62) != -1) {
        piVar8[1] = piVar8[1] | 10;
      }
      if (*(byte *)((longlong)puVar9 + 0x6b) != (~(byte)(*puVar9 >> 1) & 1)) {
        piVar8[1] = piVar8[1] | 4;
      }
      iVar10 = iVar10 + 1;
      puVar9 = puVar9 + 0x1e;
      pfVar11 = pfVar11 + 4;
      bVar3 = bVar2;
    } while (iVar10 < *piVar7);
  }
  piVar8[1] = piVar8[1] & param_1[1];
  if (bVar2) {
    piVar8[2] = param_1[0x39];
    FUN_1400610f0();
    return;
  }
  piVar8[2] = 0;
  FUN_1400610f0();
  return;
}


