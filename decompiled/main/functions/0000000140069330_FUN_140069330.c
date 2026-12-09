// FUN_140069330 @ 140069330  size=0x2b0

void FUN_140069330(float *param_1,int param_2,ulonglong param_3,float param_4)

{
  longlong lVar1;
  bool bVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  
  if ((((param_2 == *(int *)(DAT_14014c000 + 0x202c)) &&
       ((*(char *)(DAT_14014c000 + 0x2028) != '\0' || ((param_3 & 4) != 0)))) &&
      ((param_2 != *(int *)(DAT_14014c000 + 0x1eb0) ||
       ((*(byte *)(DAT_14014c000 + 0x1eb4) & 2) == 0)))) &&
     (lVar1 = *(longlong *)(DAT_14014c000 + 0x14c0), *(char *)(lVar1 + 0x179) == '\0')) {
    if ((param_4 < 0.0) && ((param_3 & 8) != 0)) {
      param_4 = 0.0;
    }
    if (param_4 < 0.0) {
      param_4 = *(float *)(DAT_14014c000 + 0xccc);
    }
    fStack_54 = param_1[1];
    if (param_1[1] <= *(float *)(lVar1 + 0x26c)) {
      fStack_54 = *(float *)(lVar1 + 0x26c);
    }
    local_58 = *param_1;
    if (*param_1 <= *(float *)(lVar1 + 0x268)) {
      local_58 = *(float *)(lVar1 + 0x268);
    }
    fStack_4c = param_1[3];
    if (*(float *)(lVar1 + 0x274) <= param_1[3]) {
      fStack_4c = *(float *)(lVar1 + 0x274);
    }
    fStack_50 = param_1[2];
    if (*(float *)(lVar1 + 0x270) <= param_1[2]) {
      fStack_50 = *(float *)(lVar1 + 0x270);
    }
    fVar4 = *(float *)(DAT_14014c000 + 0x11a0) * 1.5;
    fVar5 = 2.0;
    if (2.0 <= fVar4) {
      fVar5 = fVar4;
    }
    fVar5 = (float)(int)fVar5;
    if ((param_3 & 2) == 0) {
      fVar4 = (float)(int)(fVar5 * 0.5 + 3.0);
      local_58 = local_58 - fVar4;
      fStack_54 = fStack_54 - fVar4;
      fStack_50 = fVar4 + fStack_50;
      fStack_4c = fVar4 + fStack_4c;
      if ((((local_58 < *(float *)(lVar1 + 0x268)) || (fStack_54 < *(float *)(lVar1 + 0x26c))) ||
          (*(float *)(lVar1 + 0x270) < fStack_50)) || (*(float *)(lVar1 + 0x274) < fStack_4c)) {
        FUN_14007fd10(*(int **)(lVar1 + 0x2c8),&local_58,&fStack_50,'\0');
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      local_48 = *(float *)(DAT_14014c000 + 0x114c);
      uStack_44 = *(undefined4 *)(DAT_14014c000 + 0x1150);
      uStack_40 = *(undefined4 *)(DAT_14014c000 + 0x1154);
      fStack_3c = *(float *)(DAT_14014c000 + 0x1158) * *(float *)(DAT_14014c000 + 0xc84);
      uVar3 = FUN_1400595e0(&local_48);
      FUN_1400766c0(*(int **)(lVar1 + 0x2c8),&local_58,&fStack_50,uVar3,param_4,fVar5,0);
      if (!bVar2) {
        FUN_14007f950(*(int **)(lVar1 + 0x2c8));
      }
    }
    else {
      local_48 = *(float *)(DAT_14014c000 + 0x114c);
      uStack_44 = *(undefined4 *)(DAT_14014c000 + 0x1150);
      uStack_40 = *(undefined4 *)(DAT_14014c000 + 0x1154);
      fStack_3c = *(float *)(DAT_14014c000 + 0x1158) * *(float *)(DAT_14014c000 + 0xc84);
      uVar3 = FUN_1400595e0(&local_48);
      FUN_1400766c0(*(int **)(lVar1 + 0x2c8),&local_58,&fStack_50,uVar3,param_4,fVar5,0);
    }
  }
  return;
}


