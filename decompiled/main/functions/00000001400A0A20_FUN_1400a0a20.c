// FUN_1400a0a20 @ 1400a0a20  size=0x87

void FUN_1400a0a20(undefined8 *param_1,char *param_2,longlong param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong local_res18;
  undefined8 local_res20;
  byte *local_28;
  byte *local_20 [2];
  
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_140067dd0(0,param_1);
  lVar1 = DAT_14014c000;
  *(undefined1 *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0xce) = 1;
  if (*(char *)(*(longlong *)(lVar1 + 0x14c0) + 0xd1) == '\0') {
    FUN_14005e570((longlong *)local_20,(longlong *)&local_28,param_2,&local_res18);
    FUN_1400a0ab0(local_20[0],local_28,1);
  }
  FUN_1400678c0(1);
  return;
}


