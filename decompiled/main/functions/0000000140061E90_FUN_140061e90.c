// FUN_140061e90 @ 140061e90  size=0x39

void FUN_140061e90(longlong param_1,uint param_2)

{
  longlong lVar1;
  
  lVar1 = DAT_14014c000;
  if (((*(longlong *)(DAT_14014c000 + 0x2030) == param_1) &&
      (*(char *)(DAT_14014c000 + 0x20d1) != '\0')) &&
     (*(int *)(DAT_14014c000 + 0x203c) == *(int *)(param_1 + 0x170))) {
    *(uint *)(DAT_14014c000 + 0x20d4) = *(uint *)(DAT_14014c000 + 0x20d4) & 0xfffffff0;
    *(uint *)(lVar1 + 0x20d4) = *(uint *)(lVar1 + 0x20d4) | param_2;
  }
  return;
}


