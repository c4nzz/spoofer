// FUN_140080080 @ 140080080  size=0x59

void FUN_140080080(int *param_1,undefined8 param_2,uint param_3)

{
  float fVar1;
  uint uVar2;
  undefined8 local_18 [3];
  
  fVar1 = *(float *)(*(longlong *)(param_1 + 0xe) + 0x28);
  if (22.0 <= fVar1) {
    uVar2 = 0;
    if (fVar1 < 40.0) {
      uVar2 = 0xc;
    }
  }
  else {
    uVar2 = 8;
  }
  local_18[0] = param_2;
  FUN_140074390(param_1,(float *)local_18,fVar1 * 0.2,(ulonglong)param_3,uVar2);
  return;
}


