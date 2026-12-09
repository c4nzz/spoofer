// FUN_1400c19e8 @ 1400c19e8  size=0x13a

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1400c19e8(undefined8 param_1,int *param_2,undefined8 *param_3,int *param_4)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  longlong lVar4;
  
  __acrt_lock(*param_2);
  FUN_1400c1ffc(*(undefined8 **)*param_3,*(undefined8 **)(*(longlong *)param_3[1] + 0x90));
  psVar3 = FUN_1400c2838(*(longlong *)*param_3,*(int *)param_3[3],*(wchar_t **)param_3[4]);
  *(short **)param_3[2] = psVar3;
  if (psVar3 == (short *)0x0) {
    __acrt_release_locale_ref(*(longlong *)*param_3);
    __acrt_free_locale(*(LPVOID *)*param_3);
  }
  else {
    psVar3 = *(short **)param_3[4];
    if (psVar3 != (short *)0x0) {
      lVar4 = (longlong)&DAT_14013c178 - (longlong)psVar3;
      do {
        sVar1 = *psVar3;
        sVar2 = *(short *)((longlong)psVar3 + lVar4);
        if (sVar1 != sVar2) break;
        psVar3 = psVar3 + 1;
      } while (sVar2 != 0);
      if (sVar1 != sVar2) {
        LOCK();
        DAT_14014cbac = 1;
        UNLOCK();
      }
    }
    _updatetlocinfoEx_nolock
              ((undefined8 *)(*(longlong *)param_3[1] + 0x90),*(undefined ***)*param_3);
    __acrt_release_locale_ref(*(longlong *)*param_3);
    if (((*(byte *)(*(longlong *)param_3[1] + 0x3a8) & 2) == 0) && (((byte)DAT_14013c9e0 & 1) == 0))
    {
      _updatetlocinfoEx_nolock(&DAT_14014cf38,*(undefined ***)(*(longlong *)param_3[1] + 0x90));
      PTR_PTR_14013bfe8 = (undefined *)DAT_14014cf38[0x1f];
      PTR_DAT_14013bf30 = (undefined *)*DAT_14014cf38;
      _DAT_14013c000 = *(undefined4 *)(DAT_14014cf38 + 1);
    }
  }
  __acrt_unlock(*param_4);
  return;
}


