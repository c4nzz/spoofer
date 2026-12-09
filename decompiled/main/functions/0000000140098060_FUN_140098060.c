// FUN_140098060 @ 140098060  size=0x39

int FUN_140098060(longlong param_1,int param_2)

{
  int iVar1;
  uint local_res10 [6];
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (param_2 < iVar1) {
    iVar1 = FUN_14005e8f0(local_res10,(byte *)(*(longlong *)(param_1 + 0x20) + (longlong)param_2),
                          (byte *)((longlong)iVar1 + *(longlong *)(param_1 + 0x20)));
    return iVar1 + param_2;
  }
  return iVar1 + 1;
}


