// FUN_140059d40 @ 140059d40  size=0x10b

uint * FUN_140059d40(byte *param_1)

{
  longlong lVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  size_t sVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  longlong lVar10;
  uint uVar11;
  
  lVar1 = DAT_14014c000;
  if (*(char *)(DAT_14014c000 + 0x8c) == '\0') {
    bVar6 = *param_1;
    pbVar4 = param_1;
    while (pbVar2 = pbVar4, bVar6 != 0) {
      while (((pbVar4 = pbVar2 + 1, bVar6 == 0x23 && (*pbVar4 == 0x23)) && (pbVar2[2] == 0x23))) {
        bVar6 = *pbVar4;
        param_1 = pbVar2 + 3;
        pbVar2 = pbVar4;
      }
      bVar6 = *pbVar4;
    }
  }
  sVar5 = strlen((char *)param_1);
  lVar10 = (longlong)*(int *)(lVar1 + 0x2790);
  iVar3 = *(int *)(lVar1 + 0x2794);
  uVar11 = (int)sVar5 + 0x18U & 0xfffffffc;
  iVar8 = uVar11 + *(int *)(lVar1 + 0x2790);
  if (iVar3 < iVar8) {
    if (iVar3 == 0) {
      iVar3 = 8;
    }
    else {
      iVar3 = iVar3 / 2 + iVar3;
    }
    iVar7 = iVar8;
    if (iVar8 < iVar3) {
      iVar7 = iVar3;
    }
    FUN_140072630((int *)(lVar1 + 0x2790),iVar7);
  }
  *(int *)(lVar1 + 0x2790) = iVar8;
  *(uint *)(lVar10 + *(longlong *)(lVar1 + 0x2798)) = uVar11;
  lVar1 = *(longlong *)(lVar1 + 0x2798);
  puVar9 = (uint *)(lVar1 + 4 + lVar10);
  if (puVar9 != (uint *)0x0) {
    puVar9[0] = 0;
    puVar9[1] = 0;
    puVar9[2] = 0;
    puVar9[3] = 0;
  }
  uVar11 = FUN_14005e740(param_1,sVar5,0);
  *puVar9 = uVar11;
  FUN_1400d9b40((undefined8 *)(lVar1 + 0x14 + lVar10),(undefined8 *)param_1,sVar5 + 1);
  return puVar9;
}


