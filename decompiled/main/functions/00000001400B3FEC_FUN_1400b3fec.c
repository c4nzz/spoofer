// FUN_1400b3fec @ 1400b3fec  size=0xbd

void FUN_1400b3fec(longlong param_1,uint param_2,byte param_3)

{
  short *psVar1;
  ulonglong uVar2;
  ushort uVar3;
  longlong lVar4;
  short *psVar5;
  
  lVar4 = *(longlong *)(param_1 + 0x458);
  if (lVar4 == 0) {
    uVar2 = 0x100;
    lVar4 = param_1 + 0x50;
  }
  else {
    uVar2 = *(ulonglong *)(param_1 + 0x450) >> 2;
  }
  psVar1 = (short *)(lVar4 + (uVar2 - 1) * 2);
  *(short **)(param_1 + 0x40) = psVar1;
  psVar5 = psVar1;
  while ((0 < *(int *)(param_1 + 0x30) || (param_2 != 0))) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    uVar3 = (short)param_2 + (short)((ulonglong)param_2 / 10) * -10 + 0x30;
    param_2 = (uint)((ulonglong)param_2 / 10);
    if (0x39 < uVar3) {
      uVar3 = (ushort)(char)((param_3 ^ 1) * ' ' + '\a' + (char)uVar3);
    }
    *psVar5 = (short)(char)uVar3;
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -2;
    psVar5 = *(short **)(param_1 + 0x40);
  }
  *(int *)(param_1 + 0x48) = (int)((longlong)psVar1 - (longlong)psVar5 >> 1);
  *(short **)(param_1 + 0x40) = psVar5 + 1;
  return;
}


