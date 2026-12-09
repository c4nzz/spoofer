// thunk_FUN_1400bfce8 @ 1400bffe8  size=0x5

int thunk_FUN_1400bfce8(tm *param_1,__int64 *param_2)

{
  int iVar1;
  int iVar2;
  __acrt_ptd *p_Var3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  int aiStackX_8 [4];
  int aiStackX_18 [2];
  int aiStackX_20 [2];
  longlong alStack_28 [2];
  
  if (param_1 != (tm *)0x0) {
    param_1->tm_sec = -1;
    param_1->tm_min = -1;
    param_1->tm_hour = -1;
    param_1->tm_mday = -1;
    param_1->tm_mon = -1;
    param_1->tm_year = -1;
    param_1->tm_wday = -1;
    param_1->tm_yday = -1;
    param_1->tm_isdst = -1;
    if (param_2 != (__int64 *)0x0) {
      if ((*param_2 < 0) || (0x793582aff < *param_2)) {
        p_Var3 = FUN_1400c3a40();
        *(undefined4 *)p_Var3 = 0x16;
        return 0x16;
      }
      __tzset();
      aiStackX_18[0] = 0;
      aiStackX_20[0] = 0;
      aiStackX_8[0] = 0;
      uVar4 = FUN_1400cca64(aiStackX_18);
      if ((((int)uVar4 != 0) || (uVar4 = FUN_1400cca94(aiStackX_20), (int)uVar4 != 0)) ||
         (uVar4 = FUN_1400ccac4(aiStackX_8), (int)uVar4 != 0)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      if (*param_2 - 0x3f481U < 0x7935041fe) {
        alStack_28[0] = *param_2 - (longlong)aiStackX_8[0];
        iVar1 = common_gmtime_s<__int64>(param_1,alStack_28);
        if (iVar1 != 0) {
          return iVar1;
        }
        if ((aiStackX_18[0] != 0) && (iVar1 = _isindst(param_1), iVar1 != 0)) {
          alStack_28[0] = alStack_28[0] - aiStackX_20[0];
          iVar1 = common_gmtime_s<__int64>(param_1,alStack_28);
          if (iVar1 != 0) {
            return iVar1;
          }
          param_1->tm_isdst = 1;
        }
      }
      else {
        iVar1 = common_gmtime_s<__int64>(param_1,param_2);
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar1 = param_1->tm_sec;
        if ((aiStackX_18[0] != 0) && (iVar2 = _isindst(param_1), iVar2 != 0)) {
          aiStackX_8[0] = aiStackX_8[0] + aiStackX_20[0];
          param_1->tm_isdst = 1;
        }
        lVar6 = (longlong)iVar1 - (longlong)aiStackX_8[0];
        lVar5 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(lVar6),8) + lVar6;
        iVar1 = (int)lVar6 + ((int)(lVar5 >> 5) - (int)(lVar5 >> 0x3f)) * -0x3c;
        param_1->tm_sec = iVar1;
        if (iVar1 < 0) {
          lVar6 = lVar6 + -0x3c;
          param_1->tm_sec = iVar1 + 0x3c;
        }
        lVar6 = lVar6 + SUB168(SEXT816(-0x7777777777777777) * SEXT816(lVar6),8);
        lVar6 = ((lVar6 >> 5) - (lVar6 >> 0x3f)) + (longlong)param_1->tm_min;
        lVar5 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(lVar6),8) + lVar6;
        iVar1 = (int)lVar6 + ((int)(lVar5 >> 5) - (int)(lVar5 >> 0x3f)) * -0x3c;
        param_1->tm_min = iVar1;
        if (iVar1 < 0) {
          lVar6 = lVar6 + -0x3c;
          param_1->tm_min = iVar1 + 0x3c;
        }
        lVar6 = lVar6 + SUB168(SEXT816(-0x7777777777777777) * SEXT816(lVar6),8);
        lVar6 = ((lVar6 >> 5) - (lVar6 >> 0x3f)) + (longlong)param_1->tm_hour;
        iVar1 = (int)lVar6 + (int)(lVar6 / 0x18) * -0x18;
        param_1->tm_hour = iVar1;
        if (iVar1 < 0) {
          lVar6 = lVar6 + -0x18;
          param_1->tm_hour = iVar1 + 0x18;
        }
        lVar6 = lVar6 / 6 + (lVar6 >> 0x3f);
        lVar6 = (lVar6 >> 2) - (lVar6 >> 0x3f);
        iVar1 = (int)lVar6;
        if (lVar6 < 1) {
          if (lVar6 < 0) {
            iVar2 = param_1->tm_mday + iVar1;
            param_1->tm_mday = iVar2;
            param_1->tm_wday = (param_1->tm_wday + 7 + iVar1) % 7;
            iVar1 = param_1->tm_yday + iVar1;
            if (iVar2 < 1) {
              param_1->tm_year = param_1->tm_year + -1;
              param_1->tm_mday = iVar2 + 0x1f;
              param_1->tm_yday = iVar1 + 0x16d;
              param_1->tm_mon = 0xb;
            }
            else {
              param_1->tm_yday = iVar1;
            }
          }
        }
        else {
          param_1->tm_mday = param_1->tm_mday + iVar1;
          param_1->tm_yday = param_1->tm_yday + iVar1;
          param_1->tm_wday = (param_1->tm_wday + iVar1) % 7;
        }
      }
      return 0;
    }
  }
  p_Var3 = FUN_1400c3a40();
  *(undefined4 *)p_Var3 = 0x16;
  FUN_1400c5e84();
  return 0x16;
}


