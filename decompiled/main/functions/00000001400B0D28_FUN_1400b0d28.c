// FUN_1400b0d28 @ 1400b0d28  size=0xa

void FUN_1400b0d28(uint param_1)

{
  code *pcVar1;
  
  common_end_thread(param_1);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


