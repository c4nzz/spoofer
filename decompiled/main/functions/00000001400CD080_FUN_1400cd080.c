// FUN_1400cd080 @ 1400cd080  size=0x1f4

void FUN_1400cd080(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,
                  int param_7,int param_8,int param_9,int param_10,int param_11)

{
  char cVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  int local_res8 [2];
  
  local_res8[0] = 0;
  lVar5 = (longlong)param_4;
  uVar2 = __crt_time_is_leap_year<>(param_3);
  cVar1 = (char)uVar2;
  if (param_2 == 1) {
    if (cVar1 == '\0') {
      iVar7 = *(int *)(&DAT_140111dd4 + lVar5 * 4);
    }
    else {
      iVar7 = *(int *)(&DAT_140111e0c + lVar5 * 4);
    }
    iVar4 = param_3 - 1;
    iVar6 = (int)(((int)((iVar4 >> 0x1f & 3U) + iVar4) >> 2) + iVar7 + 1 +
                  ((int)(param_3 + 299) / 400 - iVar4 / 100) + param_3 * 0x16d + -0x63db) % 7;
    iVar4 = (param_5 * 7 - iVar6) + iVar7 + 1 + param_6;
    iVar7 = iVar4 + -7;
    if (param_6 < iVar6) {
      iVar7 = iVar4;
    }
    if (cVar1 == '\0') {
      iVar4 = *(int *)(&DAT_140111dd8 + lVar5 * 4);
    }
    else {
      iVar4 = (&DAT_140111e10)[lVar5];
    }
    if ((param_5 == 5) && (iVar4 < iVar7)) {
      iVar7 = iVar7 + -7;
    }
  }
  else {
    if (cVar1 == '\0') {
      iVar7 = *(int *)(&DAT_140111dd4 + lVar5 * 4);
    }
    else {
      iVar7 = *(int *)(&DAT_140111e0c + lVar5 * 4);
    }
    iVar7 = iVar7 + param_7;
  }
  iVar4 = ((param_8 * 0x3c + param_9) * 0x3c + param_10) * 1000 + param_11;
  if (param_1 == 0) {
    DAT_14013c470 = param_3;
    DAT_14013c474 = iVar7;
    DAT_14013c478 = iVar4;
    return;
  }
  DAT_14013c484 = iVar7;
  DAT_14013c488 = iVar4;
  uVar3 = FUN_1400cca94(local_res8);
  if ((int)uVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  DAT_14013c488 = DAT_14013c488 + local_res8[0] * 1000;
  if (DAT_14013c488 < 0) {
    DAT_14013c488 = DAT_14013c488 + 86400000;
    DAT_14013c484 = DAT_14013c484 + -1;
  }
  else {
    if (DAT_14013c488 < 86400000) {
      DAT_14013c480 = param_3;
      return;
    }
    DAT_14013c488 = DAT_14013c488 + -86400000;
    DAT_14013c484 = DAT_14013c484 + 1;
  }
  DAT_14013c480 = param_3;
  return;
}


