// FUN_14008cb40 @ 14008cb40  size=0x114

void FUN_14008cb40(int *param_1,float param_2,longlong param_3,int param_4,float param_5,
                  float param_6,float param_7,float param_8,int param_9,int param_10,int param_11)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  uint local_res10 [2];
  longlong local_38 [6];
  
  fVar3 = param_6;
  if (param_5 <= param_6) {
    fVar3 = param_5;
  }
  local_res10[0] = 0;
  local_38[0] = 0;
  lVar2 = FUN_140086e90(param_3,param_4,param_2 / fVar3,local_38,(int *)local_res10);
  lVar1 = local_38[0];
  if (lVar2 != 0) {
    FUN_140089c00(param_1,lVar2,local_38[0],local_res10[0],param_5,param_6,param_7,param_8,param_9,
                  param_10,param_11);
    FUN_1400611d0(lVar1);
    FUN_1400611d0(lVar2);
  }
  return;
}


