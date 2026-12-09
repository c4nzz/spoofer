// FUN_140006c40 @ 140006c40  size=0xf6

longlong FUN_140006c40(HWND param_1,uint param_2,ulonglong param_3,ulonglong param_4)

{
  longlong lVar1;
  LRESULT LVar2;
  tagPOINT local_38 [3];
  
  lVar1 = FUN_1400a6170(param_1,param_2,param_3,param_4);
  if (lVar1 != 0) {
    return 1;
  }
  if (param_2 == 2) {
    PostQuitMessage(0);
    return 0;
  }
  local_38[0].y = (LONG)(param_4 >> 0x10);
  if (param_2 == 5) {
    if (param_3 != 1) {
      DAT_14013e028 = (uint)param_4 & 0xffff;
      DAT_14013e02c = local_38[0].y & 0xffff;
    }
  }
  else {
    if (param_2 == 0x84) {
      local_38[0].x = (uint)param_4 & 0xffff;
      local_38[0].y = local_38[0].y & 0xffff;
      ScreenToClient(param_1,local_38);
      if (0x2b < (uint)local_38[0].y) {
        return 1;
      }
      if (local_38[0].x < 0) {
        return 1;
      }
      return (ulonglong)(local_38[0].x < 0x10e) + 1;
    }
    if ((param_2 != 0x112) || (((uint)param_3 & 0xfff0) != 0xf100)) {
                    /* WARNING: Could not recover jumptable at 0x000140006ca1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      LVar2 = DefWindowProcW(param_1,param_2,param_3,param_4);
      return LVar2;
    }
  }
  return 0;
}


