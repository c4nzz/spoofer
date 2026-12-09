// FUN_14006c1d0 @ 14006c1d0  size=0x61

void FUN_14006c1d0(char *param_1,undefined8 param_2,float *param_3,float *param_4)

{
  ulonglong uVar1;
  undefined8 uVar2;
  float *pfVar3;
  undefined8 local_res10;
  float *local_res18;
  float *local_res20;
  
  pfVar3 = (float *)&local_res10;
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  uVar1 = FUN_14005f510(0x1000);
  if (((char)uVar1 != '\0') && (uVar2 = FUN_140057bd0(2,0), (char)uVar2 != '\0')) {
    FUN_1400a1350(param_1,(longlong *)pfVar3);
    FUN_14005a9b0(param_1,pfVar3,param_3,param_4);
  }
  return;
}


