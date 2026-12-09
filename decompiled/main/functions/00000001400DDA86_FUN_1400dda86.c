// FUN_1400dda86 @ 1400dda86  size=0x22

void FUN_1400dda86(void)

{
  PVOID pvVar1;
  
  pvVar1 = FUN_1400ad110();
  if (0 < *(int *)((longlong)pvVar1 + 0x30)) {
    pvVar1 = FUN_1400ad110();
    *(int *)((longlong)pvVar1 + 0x30) = *(int *)((longlong)pvVar1 + 0x30) + -1;
  }
  return;
}


