// FUN_1400a1350 @ 1400a1350  size=0x58

void FUN_1400a1350(char *param_1,longlong *param_2)

{
  longlong lVar1;
  byte *local_res18;
  byte *local_res20;
  
  lVar1 = DAT_14014c000;
  *(undefined1 *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0xce) = 1;
  if (*(char *)(*(longlong *)(lVar1 + 0x14c0) + 0xd1) == '\0') {
    FUN_14005e570((longlong *)&local_res20,(longlong *)&local_res18,param_1,param_2);
    FUN_1400a0ab0(local_res20,local_res18,1);
  }
  return;
}


