// FUN_14005fb80 @ 14005fb80  size=0x8e

bool FUN_14005fb80(int param_1,ulonglong param_2,int param_3)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  
  if (((*(char *)((longlong)param_1 + 0x118 + DAT_14014c000) != '\0') &&
      (fVar1 = *(float *)(DAT_14014c000 + 0xb9c + (longlong)param_1 * 4), 0.0 <= fVar1)) &&
     ((fVar1 == 0.0 ||
      ((((param_2 & 1) != 0 && (*(float *)(DAT_14014c000 + 0xa4) < fVar1)) &&
       (iVar3 = FUN_140058590(fVar1 - *(float *)(DAT_14014c000 + 0x40),fVar1,
                              *(float *)(DAT_14014c000 + 0xa4),*(float *)(DAT_14014c000 + 0xa8)),
       0 < iVar3)))))) {
    bVar2 = FUN_14006dc50(param_1 + 0x290,param_3);
    return bVar2;
  }
  return false;
}


