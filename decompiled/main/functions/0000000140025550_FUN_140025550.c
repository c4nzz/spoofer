// FUN_140025550 @ 140025550  size=0x5a

ulonglong FUN_140025550(longlong *param_1)

{
  byte *pbVar1;
  ulonglong uVar2;
  
  pbVar1 = *(byte **)param_1[7];
  if ((pbVar1 != (byte *)0x0) && (pbVar1 < pbVar1 + *(int *)param_1[10])) {
    return (ulonglong)*pbVar1;
  }
  uVar2 = (**(code **)(*param_1 + 0x38))(param_1);
  if ((int)uVar2 != -1) {
    (**(code **)(*param_1 + 0x20))(param_1,uVar2 & 0xffffffff);
    uVar2 = uVar2 & 0xffffffff;
  }
  return uVar2;
}


