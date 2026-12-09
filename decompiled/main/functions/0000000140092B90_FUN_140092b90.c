// FUN_140092b90 @ 140092b90  size=0x135

void FUN_140092b90(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  
  iVar1 = *(int *)(param_1 + 0x6c);
  iVar4 = 0;
  fVar5 = 0.0;
  fVar6 = 0.0;
  if (iVar1 < 4) {
    if (iVar1 < 1) {
      return;
    }
    lVar3 = *(longlong *)(param_1 + 0x18);
  }
  else {
    lVar3 = *(longlong *)(param_1 + 0x18);
    do {
      lVar2 = (longlong)iVar4 * 0x78;
      if ((*(char *)(lVar3 + 0x6a + lVar2) != '\0') && ((*(byte *)(lVar3 + lVar2) & 8) != 0)) {
        fVar5 = fVar5 + *(float *)(lVar3 + 0x1c + lVar2);
        fVar6 = fVar6 + *(float *)(lVar3 + 0x10 + lVar2);
      }
      if ((*(char *)(lVar3 + 0xe2 + lVar2) != '\0') && ((*(byte *)(lVar3 + 0x78 + lVar2) & 8) != 0))
      {
        fVar5 = fVar5 + *(float *)(lVar3 + 0x94 + lVar2);
        fVar6 = fVar6 + *(float *)(lVar3 + 0x88 + lVar2);
      }
      if ((*(char *)(lVar3 + 0x15a + lVar2) != '\0') && ((*(byte *)(lVar3 + 0xf0 + lVar2) & 8) != 0)
         ) {
        fVar5 = fVar5 + *(float *)(lVar3 + 0x10c + lVar2);
        fVar6 = fVar6 + *(float *)(lVar3 + 0x100 + lVar2);
      }
      if ((*(char *)(lVar3 + 0x1d2 + lVar2) != '\0') &&
         ((*(byte *)(lVar3 + 0x168 + lVar2) & 8) != 0)) {
        fVar5 = fVar5 + *(float *)(lVar3 + 0x184 + lVar2);
        fVar6 = fVar6 + *(float *)(lVar3 + 0x178 + lVar2);
      }
      iVar4 = iVar4 + 4;
    } while (iVar4 < iVar1 + -3);
    if (iVar1 <= iVar4) goto LAB_140092c8b;
  }
  do {
    lVar2 = (longlong)iVar4 * 0x78;
    if ((*(char *)(lVar3 + 0x6a + lVar2) != '\0') && ((*(byte *)(lVar3 + lVar2) & 8) != 0)) {
      fVar5 = fVar5 + *(float *)(lVar3 + 0x1c + lVar2);
      fVar6 = fVar6 + *(float *)(lVar3 + 0x10 + lVar2);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < iVar1);
  if (iVar1 < 1) {
    return;
  }
LAB_140092c8b:
  iVar1 = 0;
  do {
    lVar2 = (longlong)iVar1 * 0x78;
    lVar3 = *(longlong *)(param_1 + 0x18);
    if ((*(char *)(lVar2 + 0x6a + lVar3) != '\0') && ((*(byte *)(lVar2 + lVar3) & 8) != 0)) {
      *(float *)(lVar2 + 0x1c + lVar3) = (*(float *)(lVar2 + 0x10 + lVar3) / fVar6) * fVar5;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < *(int *)(param_1 + 0x6c));
  return;
}


