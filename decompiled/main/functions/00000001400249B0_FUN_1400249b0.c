// FUN_1400249b0 @ 1400249b0  size=0x5c

longlong FUN_1400249b0(longlong param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  int iVar2;
  
  iVar2 = 4;
  if (param_2 != 0 || param_3 != 0) {
    iVar2 = 0;
  }
  if (*(longlong *)(param_1 + 0x80) != 0) {
    uVar1 = FUN_1400b8ea8(*(longlong *)(param_1 + 0x80),param_2,iVar2,param_3);
    if ((int)uVar1 == 0) {
      FUN_14001f5f0(param_1,*(longlong *)(param_1 + 0x80),1);
      return param_1;
    }
  }
  return 0;
}


