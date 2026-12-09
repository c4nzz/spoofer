// FUN_1400ab4c0 @ 1400ab4c0  size=0x5

void FUN_1400ab4c0(undefined4 param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(param_1);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


