// FUN_1400ab200 @ 1400ab200  size=0x8

void FUN_1400ab200(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(8);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


