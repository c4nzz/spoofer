// FUN_14008fc70 @ 14008fc70  size=0xaa

int FUN_14008fc70(longlong param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_3 < 0) {
    param_3 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x6c) + -1;
    if (iVar1 < param_3) {
      param_3 = iVar1;
    }
  }
  if (param_2 != param_3) {
    iVar1 = (int)*(short *)(param_1 + 0x228);
    if (0 < *(short *)(param_1 + 0x228)) {
      if (param_2 < iVar1) {
        iVar2 = iVar1 + -1;
        if (param_3 < iVar1 + -1) {
          iVar2 = param_3;
        }
      }
      else {
        iVar2 = iVar1;
        if (iVar1 <= param_3) {
          iVar2 = param_3;
        }
      }
      param_3 = iVar2;
    }
    iVar2 = -1;
    iVar1 = param_2;
    if (param_2 < param_3) {
      iVar2 = 1;
    }
    while( true ) {
      if ((param_3 <= param_2) || (param_3 < iVar1)) {
        if (param_2 <= param_3) {
          return param_3;
        }
        if (iVar1 < param_3) {
          return param_3;
        }
      }
      if ((*(byte *)((longlong)*(short *)(*(longlong *)(param_1 + 0x28) + (longlong)iVar1 * 2) *
                     0x78 + *(longlong *)(param_1 + 0x18)) & 0x40) != 0) break;
      iVar1 = iVar1 + iVar2;
    }
    param_3 = iVar1 - iVar2;
    if (iVar1 == param_2) {
      param_3 = param_2;
    }
  }
  return param_3;
}


