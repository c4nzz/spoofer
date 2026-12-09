// FUN_1400b4240 @ 1400b4240  size=0x86

void FUN_1400b4240(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  short *psVar3;
  short *psVar4;
  
  lVar2 = *(longlong *)(param_1 + 0x458);
  if (lVar2 == 0) {
    uVar1 = 0x100;
    lVar2 = param_1 + 0x50;
  }
  else {
    uVar1 = *(ulonglong *)(param_1 + 0x450) >> 2;
  }
  psVar3 = (short *)(lVar2 + uVar1 * 2 + -2);
  *(short **)(param_1 + 0x40) = psVar3;
  psVar4 = psVar3;
  for (; (0 < *(int *)(param_1 + 0x30) || (param_2 != 0)); param_2 = param_2 >> 3) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    *psVar4 = ((ushort)param_2 & 7) + 0x30;
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -2;
    psVar4 = *(short **)(param_1 + 0x40);
  }
  *(int *)(param_1 + 0x48) = (int)((longlong)psVar3 - (longlong)psVar4 >> 1);
  *(short **)(param_1 + 0x40) = psVar4 + 1;
  return;
}


