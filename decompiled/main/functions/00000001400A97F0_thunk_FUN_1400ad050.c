// thunk_FUN_1400ad050 @ 1400a97f0  size=0x5

undefined4 thunk_FUN_1400ad050(void)

{
  PVOID pvVar1;
  
  pvVar1 = FUN_1400ad1e0();
  if (pvVar1 == (PVOID)0x0) {
    return 0;
  }
  return *(undefined4 *)((longlong)pvVar1 + 0x30);
}


