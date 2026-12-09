// FUN_14006cc70 @ 14006cc70  size=0x49

void FUN_14006cc70(char *param_1,undefined8 param_2,float *param_3,float *param_4)

{
  undefined8 uVar1;
  float *pfVar2;
  undefined8 local_res10;
  float *local_res18;
  float *local_res20;
  
  pfVar2 = (float *)&local_res10;
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  uVar1 = FUN_140057bd0(2,0);
  if ((char)uVar1 != '\0') {
    FUN_1400a1350(param_1,(longlong *)pfVar2);
    FUN_14005a9b0(param_1,pfVar2,param_3,param_4);
  }
  return;
}


