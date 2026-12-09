// FUN_1400bf344 @ 1400bf344  size=0x9f

undefined8 FUN_1400bf344(longlong param_1)

{
  char *pcVar1;
  undefined8 in_RAX;
  ulonglong uVar2;
  longlong local_res8 [4];
  
  pcVar1 = *(char **)(param_1 + 8);
  if ((byte)(*pcVar1 - 0x30U) < 10) {
    uVar2 = (ulonglong)((int)*pcVar1 - 0x30);
  }
  else if ((byte)(*pcVar1 + 0x9fU) < 0x1a) {
    uVar2 = (ulonglong)((int)*pcVar1 - 0x57);
  }
  else {
    uVar2 = CONCAT71((int7)((ulonglong)in_RAX >> 8),*pcVar1 + 0xbfU);
    if (0x19 < (byte)(*pcVar1 + 0xbfU)) goto LAB_1400bf3b2;
    uVar2 = (ulonglong)((int)*pcVar1 - 0x37);
  }
  if ((uint)uVar2 < 10) {
    local_res8[0] = 0;
    uVar2 = FUN_1400b2210((longlong)pcVar1,local_res8,10);
    if ((uVar2 == 0) || (local_res8[0] == *(longlong *)(param_1 + 8))) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined2 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined1 *)(param_1 + 0x1a) = 0;
      *(undefined1 *)(param_1 + 0x2c) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0x16;
      return uVar2 & 0xffffffffffffff00;
    }
    *(ulonglong *)(param_1 + 0x20) = uVar2;
    *(longlong *)(param_1 + 8) = local_res8[0];
  }
LAB_1400bf3b2:
  return CONCAT71((int7)(uVar2 >> 8),1);
}


