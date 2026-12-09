// FUN_140057530 @ 140057530  size=0xb8

void FUN_140057530(char param_1)

{
  float *pfVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  
  lVar3 = DAT_14014c000;
  uVar2 = *(uint *)(DAT_14014c000 + 0x1e70);
  if ((uVar2 >> 6 & 1) == 0) {
    if (param_1 == '\0') goto LAB_14005757a;
    pfVar1 = (float *)(DAT_14014c000 + 0xc84);
    *(float *)(DAT_14014c000 + 0x2694) = *pfVar1;
    *(float *)(lVar3 + 0xc84) = *pfVar1 * *(float *)(lVar3 + 0xc88);
  }
  *(uint *)(lVar3 + 0x1e70) = uVar2 | 0x40;
LAB_14005757a:
  iVar4 = *(int *)(lVar3 + 0x1fcc);
  if (*(int *)(lVar3 + 0x1fc8) == iVar4) {
    iVar5 = *(int *)(lVar3 + 0x1fc8) + 1;
    if (iVar4 == 0) {
      iVar4 = 8;
    }
    else {
      iVar4 = iVar4 / 2 + iVar4;
    }
    if (iVar5 < iVar4) {
      iVar5 = iVar4;
    }
    FUN_140072760((int *)(lVar3 + 0x1fc8),iVar5);
  }
  *(undefined4 *)(*(longlong *)(lVar3 + 0x1fd0) + (longlong)*(int *)(lVar3 + 0x1fc8) * 4) =
       *(undefined4 *)(lVar3 + 0x1e70);
  *(int *)(lVar3 + 0x1fc8) = *(int *)(lVar3 + 0x1fc8) + 1;
  *(short *)(lVar3 + 0x2698) = *(short *)(lVar3 + 0x2698) + 1;
  return;
}


