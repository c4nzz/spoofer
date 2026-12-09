// FUN_1400a25b0 @ 1400a25b0  size=0x215

void FUN_1400a25b0(float *param_1,longlong *param_2,float param_3,int param_4)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  uint local_res10 [2];
  uint local_res18 [2];
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  fVar8 = *(float *)(param_2 + 3);
  if ((param_3 == fVar8) && (param_4 != 0)) {
    FUN_14009d260(&local_58,param_2,0);
    param_1[1] = 0.0;
    param_1[3] = 0.0;
    param_1[4] = fVar8;
    param_1[2] = local_48 - local_4c;
    *param_1 = local_54;
    return;
  }
  param_1[1] = 0.0;
  FUN_14009d260(&local_58,param_2,0);
  fVar1 = 0.0;
  fVar6 = 0.0;
  fVar2 = local_44;
  while( true ) {
    fVar5 = fVar1;
    if ((((int)param_3 < (int)fVar2) ||
        ((((*(char *)((longlong)param_2 + 0x77) == '\x01' && (0 < *(int *)param_2[1])) &&
          (*(int *)param_2[1] == (int)local_44 + (int)fVar5)) &&
         (*(char *)(param_2[4] + -1 + (longlong)((int)local_44 + (int)fVar5)) != DAT_14013bc50))))
       || (((fVar1 = (float)((int)local_44 + (int)fVar5), fVar1 == fVar8 && (0 < (int)fVar8)) &&
           (*(char *)(param_2[4] + -1 + (longlong)(int)fVar8) != DAT_14013bc50))))
    goto LAB_1400a26bd;
    param_1[1] = local_50 + param_1[1];
    fVar6 = fVar5;
    if (fVar1 == fVar8) break;
    FUN_14009d260(&local_58,param_2,(int)fVar1);
    fVar2 = (float)((int)local_44 + (int)fVar1);
  }
  local_44 = 0.0;
  fVar5 = fVar1;
LAB_1400a26bd:
  param_1[3] = fVar5;
  param_1[4] = local_44;
  param_1[5] = fVar6;
  param_1[2] = local_48 - local_4c;
  *param_1 = local_58;
  if ((int)fVar5 < (int)param_3) {
    iVar7 = 0;
    do {
      FUN_14005e8f0(local_res18,(byte *)((longlong)iVar7 + (longlong)(int)fVar5 + param_2[4]),
                    (byte *)((longlong)(int)param_2[3] + param_2[4]));
      if ((ushort)local_res18[0] == 10) {
        fVar8 = -1.0;
      }
      else {
        lVar3 = *param_2;
        fVar8 = (float)FUN_140077c90(*(int **)(lVar3 + 0x11c8),(ushort)local_res18[0]);
        fVar8 = fVar8 * *(float *)(lVar3 + 0x11d8);
      }
      iVar7 = (int)fVar5 + iVar7;
      *param_1 = fVar8 + *param_1;
      iVar4 = (int)param_2[3];
      if (iVar7 < iVar4) {
        iVar4 = FUN_14005e8f0(local_res10,(byte *)((longlong)iVar7 + param_2[4]),
                              (byte *)(param_2[4] + (longlong)iVar4));
        iVar4 = iVar4 + iVar7;
      }
      else {
        iVar4 = iVar4 + 1;
      }
      iVar7 = iVar4 - (int)fVar5;
    } while (iVar4 < (int)param_3);
  }
  return;
}


