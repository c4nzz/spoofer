// FUN_1400aab80 @ 1400aab80  size=0x8f

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1400aab80(uint param_1)

{
  code *pcVar1;
  bool bVar2;
  ulonglong in_RAX;
  undefined7 extraout_var;
  undefined8 uVar3;
  
  if (DAT_14014c7f1 == '\0') {
    if (1 < param_1) {
      FUN_1400ab4c0(5);
      pcVar1 = (code *)swi(3);
      uVar3 = (*pcVar1)();
      return uVar3;
    }
    bVar2 = FUN_1400ab4a0();
    in_RAX = CONCAT71(extraout_var,bVar2);
    if (((int)in_RAX == 0) || (param_1 != 0)) {
      _DAT_14014c808 = 0xffffffffffffffff;
      DAT_14014c7f8._0_4_ = 0xffffffff;
      DAT_14014c7f8._4_4_ = 0xffffffff;
      uRam000000014014c800 = 0xffffffff;
      uRam000000014014c804 = 0xffffffff;
      _DAT_14014c820 = 0xffffffffffffffff;
      _DAT_14014c810 = 0xffffffff;
      uRam000000014014c814 = 0xffffffff;
      uRam000000014014c818 = 0xffffffff;
      uRam000000014014c81c = 0xffffffff;
    }
    else {
      in_RAX = _initialize_onexit_table(&DAT_14014c7f8);
      if ((int)in_RAX != 0) {
LAB_1400aabc3:
        return in_RAX & 0xffffffffffffff00;
      }
      in_RAX = _initialize_onexit_table((longlong *)&DAT_14014c810);
      if ((int)in_RAX != 0) goto LAB_1400aabc3;
    }
    DAT_14014c7f1 = '\x01';
  }
  return CONCAT71((int7)(in_RAX >> 8),1);
}


