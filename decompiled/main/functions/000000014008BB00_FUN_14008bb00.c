// FUN_14008bb00 @ 14008bb00  size=0x1f5

undefined8
FUN_14008bb00(longlong param_1,int *param_2,float param_3,float param_4,float param_5,float param_6,
             float param_7,float param_8,float param_9,int param_10)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (param_10 < 0x11) {
    fVar4 = (param_5 + param_5 + param_3 + param_7) * 0.25;
    fVar5 = (param_6 + param_6 + param_4 + param_8) * 0.25;
    fVar3 = (param_3 + param_7) * 0.5 - fVar4;
    fVar2 = (param_4 + param_8) * 0.5 - fVar5;
    if (fVar2 * fVar2 + fVar3 * fVar3 <= param_9) {
      if (param_1 != 0) {
        iVar1 = *param_2;
        *(float *)(param_1 + (longlong)iVar1 * 8) = param_7;
        *(float *)(param_1 + 4 + (longlong)iVar1 * 8) = param_8;
      }
      *param_2 = *param_2 + 1;
    }
    else {
      FUN_14008bb00(param_1,param_2,param_3,param_4,(param_3 + param_5) * 0.5,
                    (param_4 + param_6) * 0.5,fVar4,fVar5,param_9,param_10 + 1);
      FUN_14008bb00(param_1,param_2,fVar4,fVar5,(param_5 + param_7) * 0.5,(param_6 + param_8) * 0.5,
                    param_7,param_8,param_9,param_10 + 1);
    }
  }
  return 1;
}


