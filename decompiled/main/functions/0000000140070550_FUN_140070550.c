// FUN_140070550 @ 140070550  size=0x19b

void FUN_140070550(longlong param_1,char param_2,uint param_3)

{
  short *psVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  char cVar6;
  int iVar7;
  
  lVar3 = DAT_14014c000;
  if (((param_3 >> 0x18 & 1) == 0) || ((param_3 & 0x14000000) == 0x4000000)) {
    cVar6 = '\0';
  }
  else {
    cVar6 = '\x01';
  }
  if ((param_2 == '\0') && (cVar6 == *(char *)(param_1 + 0xd6))) {
    *(char *)(param_1 + 0xd6) = cVar6;
    return;
  }
  if (cVar6 == '\0') {
    iVar4 = *(int *)(DAT_14014c000 + 0x1474);
    if (*(int *)(DAT_14014c000 + 0x1470) == iVar4) {
      iVar7 = *(int *)(DAT_14014c000 + 0x1470) + 1;
      if (iVar4 == 0) {
        iVar4 = 8;
      }
      else {
        iVar4 = iVar4 / 2 + iVar4;
      }
      if (iVar7 < iVar4) {
        iVar7 = iVar4;
      }
      FUN_140072800((int *)(DAT_14014c000 + 0x1470),iVar7);
    }
    *(longlong *)(*(longlong *)(lVar3 + 0x1478) + (longlong)*(int *)(lVar3 + 0x1470) * 8) = param_1;
    iVar4 = *(int *)(lVar3 + 0x1470) + 1;
    *(int *)(lVar3 + 0x1470) = iVar4;
    *(short *)(param_1 + 0xe2) = (short)iVar4 + -1;
    *(undefined1 *)(param_1 + 0xd6) = 0;
    return;
  }
  if ((param_2 != '\0') || (cVar6 == *(char *)(param_1 + 0xd6))) {
    *(char *)(param_1 + 0xd6) = cVar6;
    return;
  }
  iVar4 = *(int *)(DAT_14014c000 + 0x1470);
  iVar7 = *(short *)(param_1 + 0xe2) + 1;
  if (iVar7 < iVar4) {
    do {
      lVar5 = (longlong)iVar7;
      iVar7 = iVar7 + 1;
      psVar1 = (short *)(*(longlong *)(*(longlong *)(lVar3 + 0x1478) + lVar5 * 8) + 0xe2);
      *psVar1 = *psVar1 + -1;
      iVar4 = *(int *)(lVar3 + 0x1470);
    } while (iVar7 < iVar4);
  }
  puVar2 = (undefined8 *)(*(longlong *)(lVar3 + 0x1478) + (longlong)*(short *)(param_1 + 0xe2) * 8);
  FUN_1400d9b40(puVar2,puVar2 + 1,((longlong)iVar4 - (longlong)*(short *)(param_1 + 0xe2)) * 8 - 8);
  *(int *)(lVar3 + 0x1470) = *(int *)(lVar3 + 0x1470) + -1;
  *(undefined2 *)(param_1 + 0xe2) = 0xffff;
  *(char *)(param_1 + 0xd6) = cVar6;
  return;
}


