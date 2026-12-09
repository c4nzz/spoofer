// FUN_14009eb20 @ 14009eb20  size=0x50

void FUN_14009eb20(float *param_1)

{
  longlong lVar1;
  float *pfVar2;
  
  lVar1 = DAT_14014c000;
  *(undefined1 *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0xce) = 1;
  if (*(char *)(*(longlong *)(lVar1 + 0x14c0) + 0xd1) == '\0') {
    pfVar2 = (float *)FUN_14005cb10((char *)param_1,(char *)0x0);
    FUN_14009eb70(0,param_1,pfVar2,0.0);
    return;
  }
  return;
}


