// compute_year @ 1400ccc8c  size=0xf0

/* Library Function - Single Match
    int __cdecl compute_year(__int64 & __ptr64,bool & __ptr64)
   
   Library: Visual Studio 2019 Release */

int __cdecl compute_year(__int64 *param_1,bool *param_2)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar6;
  
  lVar6 = *param_1;
  lVar2 = lVar6 + SUB168(SEXT816(-0x77ceb70a34ed8f47) * SEXT816(lVar6),8);
  iVar3 = (int)((ulonglong)lVar2 >> 0x18) - (int)(lVar2 >> 0x3f);
  uVar5 = iVar3 + 0x46;
  uVar1 = iVar3 + 0x45;
  lVar6 = lVar6 + ((longlong)
                   (((iVar3 + 0x171) / 400 - (int)uVar1 / 100) +
                   ((int)(uVar1 + ((int)uVar1 >> 0x1f & 3U)) >> 2) + -0x11) +
                  (longlong)iVar3 * 0x16d) * -0x15180;
  *param_1 = lVar6;
  if (lVar6 < 0) {
    *param_1 = lVar6 + 0x1e13380;
    uVar4 = __crt_time_is_leap_year<>(uVar1);
    if ((char)uVar4 == '\0') {
      return uVar1;
    }
    *param_1 = lVar6 + 0x1e28500;
    uVar5 = uVar1;
  }
  else {
    uVar4 = __crt_time_is_leap_year<>(uVar5);
    if ((char)uVar4 == '\0') {
      return uVar5;
    }
  }
  *param_2 = true;
  return uVar5;
}


