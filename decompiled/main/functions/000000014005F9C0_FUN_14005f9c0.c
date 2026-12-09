// FUN_14005f9c0 @ 14005f9c0  size=0x3e

bool FUN_14005f9c0(uint param_1,int param_2)

{
  bool bVar1;
  char *pcVar2;
  
  pcVar2 = (char *)FUN_14005d780(param_1);
  if (*pcVar2 == '\0') {
    return false;
  }
  bVar1 = FUN_14006dc50(param_1,param_2);
  return bVar1;
}


