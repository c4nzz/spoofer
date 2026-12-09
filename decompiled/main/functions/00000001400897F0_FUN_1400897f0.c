// FUN_1400897f0 @ 1400897f0  size=0x245

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1400897f0(longlong param_1,int param_2,int param_3,int param_4,uint param_5)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined1 auStack_58 [32];
  byte local_38 [8];
  ulonglong local_30;
  
  if (0 < param_3) {
    local_30 = DAT_14013bd80 ^ (ulonglong)auStack_58;
    uVar4 = param_2 - param_5;
    local_38[0] = 0;
    local_38[1] = 0;
    local_38[2] = 0;
    local_38[3] = 0;
    local_38[4] = 0;
    local_38[5] = 0;
    local_38[6] = 0;
    local_38[7] = 0;
    do {
      FUN_1400da1f0((undefined1 (*) [32])local_38,0,(ulonglong)param_5);
      uVar7 = 0;
      if (param_5 == 2) {
        uVar3 = 0;
        if (uVar4 < 0x80000000) {
          do {
            lVar5 = (longlong)(int)uVar3;
            bVar1 = *(byte *)(param_1 + lVar5);
            uVar6 = (int)uVar7 + ((uint)bVar1 - (uint)local_38[uVar3 & 7]);
            uVar7 = (ulonglong)uVar6;
            uVar2 = uVar3 + 2;
            uVar3 = uVar3 + 1;
            local_38[uVar2 & 7] = bVar1;
            *(char *)(param_1 + lVar5) = (char)(uVar6 >> 1);
          } while ((int)uVar3 <= (int)uVar4);
        }
      }
      else if (param_5 == 3) {
        uVar3 = 0;
        if (uVar4 < 0x80000000) {
          do {
            lVar5 = (longlong)(int)uVar3;
            bVar1 = *(byte *)(param_1 + lVar5);
            uVar7 = (ulonglong)((int)uVar7 + ((uint)bVar1 - (uint)local_38[uVar3 & 7]));
            uVar2 = uVar3 + 3;
            uVar3 = uVar3 + 1;
            local_38[uVar2 & 7] = bVar1;
            *(char *)(param_1 + lVar5) = (char)(uVar7 / 3);
          } while ((int)uVar3 <= (int)uVar4);
        }
      }
      else if (param_5 == 4) {
        uVar3 = 0;
        if (uVar4 < 0x80000000) {
          do {
            lVar5 = (longlong)(int)uVar3;
            bVar1 = *(byte *)(param_1 + lVar5);
            uVar6 = (int)uVar7 + ((uint)bVar1 - (uint)local_38[uVar3 & 7]);
            uVar7 = (ulonglong)uVar6;
            uVar2 = uVar3 + 4;
            uVar3 = uVar3 + 1;
            local_38[uVar2 & 7] = bVar1;
            *(char *)(param_1 + lVar5) = (char)(uVar6 >> 2);
          } while ((int)uVar3 <= (int)uVar4);
        }
      }
      else {
        uVar3 = 0;
        if (param_5 == 5) {
          if (uVar4 < 0x80000000) {
            do {
              lVar5 = (longlong)(int)uVar3;
              bVar1 = *(byte *)(param_1 + lVar5);
              uVar7 = (ulonglong)((int)uVar7 + ((uint)bVar1 - (uint)local_38[uVar3 & 7]));
              uVar2 = uVar3 + 5;
              uVar3 = uVar3 + 1;
              local_38[uVar2 & 7] = bVar1;
              *(char *)(param_1 + lVar5) = (char)(uVar7 / 5);
            } while ((int)uVar3 <= (int)uVar4);
          }
        }
        else if (uVar4 < 0x80000000) {
          do {
            lVar5 = (longlong)(int)uVar3;
            bVar1 = *(byte *)(param_1 + lVar5);
            uVar6 = (int)uVar7 + ((uint)bVar1 - (uint)local_38[uVar3 & 7]);
            uVar7 = (ulonglong)uVar6;
            uVar2 = param_5 + uVar3;
            uVar3 = uVar3 + 1;
            local_38[uVar2 & 7] = bVar1;
            *(char *)(param_1 + lVar5) = (char)(uVar6 / param_5);
          } while ((int)uVar3 <= (int)uVar4);
        }
      }
      for (; (int)uVar3 < param_2; uVar3 = uVar3 + 1) {
        uVar2 = (int)uVar7 - (uint)local_38[uVar3 & 7];
        uVar7 = (ulonglong)uVar2;
        *(char *)(param_1 + (int)uVar3) = (char)(uVar2 / param_5);
      }
      param_1 = param_1 + param_4;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}


