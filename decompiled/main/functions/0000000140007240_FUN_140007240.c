// FUN_140007240 @ 140007240  size=0x11

void FUN_140007240(void)

{
  code *pcVar1;
  
  FUN_1400a7110(0x1400e0318);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


