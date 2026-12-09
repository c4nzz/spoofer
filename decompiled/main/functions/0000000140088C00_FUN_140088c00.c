// FUN_140088c00 @ 140088c00  size=0xad

void FUN_140088c00(int *param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  if (((float)param_1[2] != (float)param_1[4]) || ((float)param_1[3] != (float)param_1[5])) {
    FUN_140088cb0(param_1,'\x02',(int)(float)param_1[2],(int)(float)param_1[3],0,0,0,0);
  }
  fVar1 = param_2 + (float)param_1[4];
  fVar2 = param_3 + (float)param_1[5];
  param_1[4] = (int)fVar1;
  param_1[2] = (int)fVar1;
  param_1[5] = (int)fVar2;
  param_1[3] = (int)fVar2;
  FUN_140088cb0(param_1,'\x01',(int)fVar1,(int)fVar2,0,0,0,0);
  return;
}


