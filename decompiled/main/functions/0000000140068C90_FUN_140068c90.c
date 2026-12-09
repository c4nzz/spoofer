// FUN_140068c90 @ 140068c90  size=0x147

void FUN_140068c90(undefined8 param_1,undefined8 param_2,float param_3)

{
  float fVar1;
  longlong lVar2;
  uint uVar3;
  float local_res20;
  float local_res24;
  undefined8 local_58;
  undefined8 local_50;
  float local_48;
  float local_44;
  float local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  
  fVar1 = *(float *)(DAT_14014c000 + 0xcd0);
  if (0.0 < fVar1) {
    local_40 = *(float *)(DAT_14014c000 + 0xe1c);
    uStack_3c = *(undefined4 *)(DAT_14014c000 + 0xe20);
    uStack_38 = *(undefined4 *)(DAT_14014c000 + 0xe24);
    local_50._0_4_ = (float)param_1;
    local_48 = (float)local_50 + 1.0;
    fStack_34 = *(float *)(DAT_14014c000 + 0xe28) * *(float *)(DAT_14014c000 + 0xc84);
    lVar2 = *(longlong *)(DAT_14014c000 + 0x14c0);
    local_58._0_4_ = (float)param_2;
    local_res20 = (float)local_58 + 1.0;
    local_58._4_4_ = (float)((ulonglong)param_2 >> 0x20);
    local_res24 = local_58._4_4_ + 1.0;
    local_50._4_4_ = (float)((ulonglong)param_1 >> 0x20);
    local_44 = local_50._4_4_ + 1.0;
    local_58 = param_2;
    local_50 = param_1;
    uVar3 = FUN_1400595e0(&local_40);
    FUN_1400766c0(*(int **)(lVar2 + 0x2c8),&local_48,&local_res20,uVar3,param_3,fVar1,0);
    local_40 = *(float *)(DAT_14014c000 + 0xe0c);
    uStack_3c = *(undefined4 *)(DAT_14014c000 + 0xe10);
    uStack_38 = *(undefined4 *)(DAT_14014c000 + 0xe14);
    fStack_34 = *(float *)(DAT_14014c000 + 0xe18) * *(float *)(DAT_14014c000 + 0xc84);
    uVar3 = FUN_1400595e0(&local_40);
    FUN_1400766c0(*(int **)(lVar2 + 0x2c8),(float *)&local_50,(float *)&local_58,uVar3,param_3,fVar1
                  ,0);
  }
  return;
}


