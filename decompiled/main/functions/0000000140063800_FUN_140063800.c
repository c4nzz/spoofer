// FUN_140063800 @ 140063800  size=0x217

void FUN_140063800(void)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  ulonglong in_R9;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 local_18;
  undefined8 local_10;
  
  lVar4 = DAT_14014c000;
  if (((*(uint *)(DAT_14014c000 + 0x28) & 2) == 0) || ((*(byte *)(DAT_14014c000 + 0x2c) & 1) == 0))
  {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  if ((*(uint *)(DAT_14014c000 + 0x28) & 1) != 0) {
    uVar9 = 0;
    uVar10 = 0xffffffff;
    bVar5 = FUN_14005fa00(0x20e,0,-1);
    if (bVar5) goto LAB_14006386f;
  }
  if (!bVar6) {
    return;
  }
  uVar10 = 0xffffffff;
  uVar8 = 0x27b;
  if (*(char *)(lVar4 + 0x71) != '\0') {
    uVar8 = 0x27d;
  }
  uVar9 = 0;
  bVar6 = FUN_14005fa00(uVar8,0,-1);
  if (!bVar6) {
    return;
  }
LAB_14006386f:
  if ((*(byte *)(lVar4 + 0x28bc) & 0x10) != 0) {
    FUN_14005a440(0x1400fab98,uVar9,uVar10,in_R9);
  }
  if (*(int *)(lVar4 + 0x1540) != 0) {
    FUN_14006bc20(0,0,uVar10,in_R9);
    return;
  }
  if (*(int *)(lVar4 + 0x203c) != 0) {
    FUN_140062690(0,uVar9,uVar10,in_R9);
    FUN_14006c430();
    return;
  }
  lVar2 = *(longlong *)(lVar4 + 0x2030);
  if ((((lVar2 != 0) && (lVar2 != *(longlong *)(lVar2 + 0x3d8))) &&
      (lVar11 = *(longlong *)(lVar2 + 0x3f0), (*(uint *)(lVar11 + 0x14) & 0x4000000) == 0)) &&
     (lVar3 = *(longlong *)(lVar11 + 0x3c8), lVar3 != 0)) {
    FUN_14005cf50(lVar3,0,uVar10,in_R9);
    fVar12 = (float)*(undefined8 *)(lVar11 + 0x28);
    fVar13 = (float)((ulonglong)*(undefined8 *)(lVar11 + 0x28) >> 0x20);
    fVar14 = (float)*(undefined8 *)(lVar3 + 0x128);
    fVar15 = (float)((ulonglong)*(undefined8 *)(lVar3 + 0x128) >> 0x20);
    local_18 = CONCAT44(fVar13 - fVar15,fVar12 - fVar14);
    local_10 = CONCAT44(((float)((ulonglong)*(undefined8 *)(lVar11 + 0x30) >> 0x20) + fVar13) -
                        fVar15,((float)*(undefined8 *)(lVar11 + 0x30) + fVar12) - fVar14);
    FUN_14006c680(*(undefined4 *)(lVar11 + 0x90),0,0,&local_18);
    FUN_14006c430();
    return;
  }
  iVar1 = *(int *)(lVar4 + 0x1fe8);
  lVar11 = (longlong)iVar1;
  if (((0 < iVar1) &&
      (in_R9 = *(ulonglong *)((lVar11 + -1) * 0x38 + 8 + *(longlong *)(lVar4 + 0x1ff0)), in_R9 != 0)
      ) && ((*(uint *)(in_R9 + 0x14) & 0x8000000) == 0)) {
    FUN_140059330(iVar1 - 1,1,lVar11,in_R9);
    return;
  }
  if ((*(char *)(lVar4 + 0x74) == '\0') && (*(char *)(lVar4 + 0x75) == '\0')) {
    cVar7 = '\0';
  }
  else {
    cVar7 = *(char *)(lVar4 + 0x75);
    if ((lVar2 != 0) && ((*(uint *)(lVar2 + 0x14) & 0x4000000) != 0)) {
      *(undefined4 *)(lVar2 + 0x408) = 0;
      cVar7 = *(char *)(lVar4 + 0x75);
    }
  }
  if (*(char *)(lVar4 + 0x74) == '\0') {
    if (cVar7 == '\0') {
      return;
    }
    *(undefined4 *)(lVar4 + 0x202c) = 0;
  }
  else {
    *(undefined4 *)(lVar4 + 0x202c) = 0;
    if (cVar7 == '\0') {
      return;
    }
  }
  FUN_14005cf50(0,0,lVar11,in_R9);
  return;
}


