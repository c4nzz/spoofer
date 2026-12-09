// FUN_1400a09b0 @ 1400a09b0  size=0x6a

void FUN_1400a09b0(char *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  byte *local_18;
  byte *local_10 [2];
  
  lVar1 = DAT_14014c000;
  *(undefined1 *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0xce) = 1;
  if (*(char *)(*(longlong *)(lVar1 + 0x14c0) + 0xd1) == '\0') {
    local_res10 = param_2;
    local_res18 = param_3;
    local_res20 = param_4;
    FUN_14005e570((longlong *)local_10,(longlong *)&local_18,param_1,&local_res10);
    FUN_1400a0ab0(local_10[0],local_18,1);
  }
  return;
}


