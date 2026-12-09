// FUN_14009cf00 @ 14009cf00  size=0x72

void FUN_14009cf00(longlong *param_1,uint param_2)

{
  uint uVar1;
  
  FUN_1400a27d0(param_1,(float *)param_1[1],param_2);
  *(undefined1 *)(param_1 + 0xe) = 1;
  *(undefined4 *)((longlong)param_1 + 0x6c) = 0xbe99999a;
  uVar1 = (param_2 & 0xffbfffff) - 0x200000;
  if ((uVar1 < 0xd) && ((0x1251U >> (uVar1 & 0x1f) & 1) != 0)) {
    *(undefined1 *)((longlong)param_1 + 0x77) = 0;
    return;
  }
  uVar1 = (param_2 & 0xffbfffff) - 0x200001;
  if ((uVar1 < 0xd) && ((0x10d1U >> (uVar1 & 0x1f) & 1) != 0)) {
    *(undefined1 *)((longlong)param_1 + 0x77) = 1;
  }
  return;
}


