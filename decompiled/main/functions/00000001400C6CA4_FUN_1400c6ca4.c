// FUN_1400c6ca4 @ 1400c6ca4  size=0x35

void FUN_1400c6ca4(longlong param_1,longlong *param_2,longlong param_3)

{
  undefined **ppuVar1;
  
  if ((*param_2 != (&DAT_14014cf38)[param_3]) && ((DAT_14013c9e0 & *(uint *)(param_1 + 0x3a8)) == 0)
     ) {
    ppuVar1 = __acrt_update_thread_locale_data();
    *param_2 = (longlong)ppuVar1;
  }
  return;
}


