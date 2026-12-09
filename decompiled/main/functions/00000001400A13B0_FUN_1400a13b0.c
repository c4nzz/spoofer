// FUN_1400a13b0 @ 1400a13b0  size=0xa7

void FUN_1400a13b0(char *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  float *pfVar1;
  bool bVar2;
  bool bVar3;
  longlong lVar4;
  longlong local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  byte *local_28;
  byte *local_20;
  
  pfVar1 = (float *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0x1f0);
  bVar2 = *pfVar1 != 0.0;
  bVar3 = *pfVar1 <= 0.0;
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  if (bVar3 && bVar2) {
    FUN_1400680d0(0);
  }
  lVar4 = DAT_14014c000;
  *(undefined1 *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0xce) = 1;
  if (*(char *)(*(longlong *)(lVar4 + 0x14c0) + 0xd1) == '\0') {
    FUN_14005e570((longlong *)&local_20,(longlong *)&local_28,param_1,&local_res10);
    FUN_1400a0ab0(local_20,local_28,1);
  }
  if (bVar3 && bVar2) {
    FUN_140067ba0();
  }
  return;
}


