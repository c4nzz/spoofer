// FUN_140086560 @ 140086560  size=0x5a

void FUN_140086560(undefined1 *param_1,uint param_2)

{
  undefined1 uVar1;
  
  if (DAT_14014c0a8 < DAT_14014c0c0 + param_2) {
    DAT_14014c0c0 = DAT_14014c0c0 + param_2;
    return;
  }
  if (param_1 < DAT_14014c0b0) {
    DAT_14014c0c0 = DAT_14014c0a8 + 1;
    return;
  }
  if (param_2 != 0) {
    do {
      uVar1 = *param_1;
      param_1 = param_1 + 1;
      *DAT_14014c0c0 = uVar1;
      DAT_14014c0c0 = DAT_14014c0c0 + 1;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}


