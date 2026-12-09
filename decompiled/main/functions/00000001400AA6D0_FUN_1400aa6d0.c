// FUN_1400aa6d0 @ 1400aa6d0  size=0x8

void FUN_1400aa6d0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


