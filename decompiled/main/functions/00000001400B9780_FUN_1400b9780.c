// FUN_1400b9780 @ 1400b9780  size=0x24

void FUN_1400b9780(WCHAR *param_1,WCHAR *param_2)

{
  WCHAR WVar1;
  WCHAR WVar2;
  uint uVar3;
  uint uVar4;
  
  if (DAT_14014cbac != 0) {
    FUN_1400b97b0(param_1,param_2,(undefined8 *)0x0);
    return;
  }
  if ((param_1 == (WCHAR *)0x0) || (param_2 == (WCHAR *)0x0)) {
    FUN_1400b9360((longlong)param_1,(longlong)param_2);
    return;
  }
  do {
    WVar1 = *param_1;
    uVar3 = (uint)(ushort)WVar1;
    param_1 = param_1 + 1;
    WVar2 = *param_2;
    uVar4 = (uint)(ushort)WVar2;
    param_2 = param_2 + 1;
    if ((uint)(ushort)WVar1 != (uint)(ushort)WVar2) {
      uVar3 = (ushort)WVar1 + 0x20;
      if (0x19 < (ushort)WVar1 - 0x41) {
        uVar3 = (uint)(ushort)WVar1;
      }
      uVar4 = (ushort)WVar2 + 0x20;
      if (0x19 < (ushort)WVar2 - 0x41) {
        uVar4 = (uint)(ushort)WVar2;
      }
    }
  } while ((uVar3 == uVar4) && (uVar3 != 0));
  return;
}


