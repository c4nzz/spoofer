// FUN_14005c8a0 @ 14005c8a0  size=0x3b

longlong FUN_14005c8a0(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  
  do {
    iVar2 = *(int *)(param_1 + 0x1b0);
    do {
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) {
        return param_1;
      }
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x1b8) + (longlong)iVar2 * 8);
    } while ((*(char *)(lVar1 + 0xcc) == '\0') || (*(char *)(lVar1 + 0xd4) != '\0'));
    param_1 = lVar1;
  } while( true );
}


