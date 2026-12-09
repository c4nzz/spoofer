// FUN_1400b2120 @ 1400b2120  size=0x76

void FUN_1400b2120(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1400b20b0(param_1);
  param_1[3] = *(longlong *)(lVar1 + 0x90);
  param_1[4] = *(longlong *)(lVar1 + 0x88);
  FUN_1400c6ca4(lVar1,param_1 + 3,param_1[1]);
  FUN_1400c6d10(lVar1,param_1 + 4,param_1[1]);
  if ((*(uint *)(lVar1 + 0x3a8) & 2) == 0) {
    *(uint *)(lVar1 + 0x3a8) = *(uint *)(lVar1 + 0x3a8) | 2;
    *(undefined1 *)(param_1 + 5) = 2;
  }
  return;
}


