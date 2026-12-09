// FUN_140007300 @ 140007300  size=0x3d

void FUN_140007300(undefined8 param_1,longlong param_2,longlong param_3)

{
  code *pcVar1;
  
  if ((ulonglong)(param_3 << 5) < 0x1000) {
    FUN_1400aa6c0();
    return;
  }
  if ((param_2 - *(longlong *)(param_2 + -8)) - 8U < 0x20) {
    FUN_1400aa6c0();
    return;
  }
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(5);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


