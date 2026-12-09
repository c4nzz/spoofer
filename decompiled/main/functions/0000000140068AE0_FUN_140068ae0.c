// FUN_140068ae0 @ 140068ae0  size=0x1a7

void FUN_140068ae0(undefined8 param_1,undefined8 param_2,uint param_3,char param_4,float param_5)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  undefined8 local_58;
  undefined8 local_50;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  
  lVar3 = DAT_14014c000;
  lVar2 = *(longlong *)(DAT_14014c000 + 0x14c0);
  local_58 = param_2;
  local_50 = param_1;
  FUN_140077070(*(int **)(lVar2 + 0x2c8),(float *)&local_50,(float *)&local_58,param_3,param_5,0);
  if ((param_4 != '\0') && (fVar1 = *(float *)(lVar3 + 0xcd0), 0.0 < fVar1)) {
    local_40 = (float)local_50 + 1.0;
    local_38 = *(float *)(DAT_14014c000 + 0xe1c);
    uStack_34 = *(undefined4 *)(DAT_14014c000 + 0xe20);
    uStack_30 = *(undefined4 *)(DAT_14014c000 + 0xe24);
    fStack_2c = *(float *)(DAT_14014c000 + 0xe28) * *(float *)(DAT_14014c000 + 0xc84);
    local_48 = (float)local_58 + 1.0;
    local_44 = local_58._4_4_ + 1.0;
    local_3c = local_50._4_4_ + 1.0;
    uVar4 = FUN_1400595e0(&local_38);
    FUN_1400766c0(*(int **)(lVar2 + 0x2c8),&local_40,&local_48,uVar4,param_5,fVar1,0);
    local_38 = *(float *)(DAT_14014c000 + 0xe0c);
    uStack_34 = *(undefined4 *)(DAT_14014c000 + 0xe10);
    uStack_30 = *(undefined4 *)(DAT_14014c000 + 0xe14);
    fStack_2c = *(float *)(DAT_14014c000 + 0xe18) * *(float *)(DAT_14014c000 + 0xc84);
    uVar4 = FUN_1400595e0(&local_38);
    FUN_1400766c0(*(int **)(lVar2 + 0x2c8),(float *)&local_50,(float *)&local_58,uVar4,param_5,fVar1
                  ,0);
  }
  return;
}


