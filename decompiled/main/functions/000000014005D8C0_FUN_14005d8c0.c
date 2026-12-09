// FUN_14005d8c0 @ 14005d8c0  size=0xc5

int FUN_14005d8c0(uint param_1,float param_2,float param_3)

{
  float fVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  float fVar5;
  
  pcVar3 = (char *)FUN_14005d780(param_1);
  if (*pcVar3 != '\0') {
    fVar1 = *(float *)(pcVar3 + 4);
    if (fVar1 == 0.0) {
      return 1;
    }
    fVar5 = fVar1 - *(float *)(DAT_14014c000 + 0x40);
    if (fVar5 < fVar1) {
      if (0.0 < param_3) {
        iVar2 = -1;
        if (param_2 <= fVar5) {
          iVar4 = (int)((fVar5 - param_2) / param_3);
        }
        else {
          iVar4 = -1;
        }
        if (param_2 <= fVar1) {
          iVar2 = (int)((fVar1 - param_2) / param_3);
        }
        return iVar2 - iVar4;
      }
      if ((fVar5 < param_2) && (param_2 <= fVar1)) {
        return 1;
      }
    }
  }
  return 0;
}


