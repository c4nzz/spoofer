// FUN_14008bd00 @ 14008bd00  size=0x266

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14008bd00(longlong param_1,int param_2,int param_3,int param_4,uint param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined1 auStack_58 [32];
  byte local_38 [8];
  ulonglong local_30;
  
  if (0 < param_2) {
    local_30 = DAT_14013bd80 ^ (ulonglong)auStack_58;
    local_38[0] = 0;
    local_38[1] = 0;
    local_38[2] = 0;
    local_38[3] = 0;
    local_38[4] = 0;
    local_38[5] = 0;
    local_38[6] = 0;
    local_38[7] = 0;
    uVar5 = param_3 - param_5;
    do {
      FUN_1400da1f0((undefined1 (*) [32])local_38,0,(ulonglong)param_5);
      uVar7 = 0;
      if (param_5 == 2) {
        uVar4 = 0;
        if (uVar5 < 0x80000000) {
          do {
            iVar2 = param_4 * uVar4;
            bVar1 = *(byte *)(param_1 + iVar2);
            uVar6 = (int)uVar7 + ((uint)bVar1 - (uint)local_38[uVar4 & 7]);
            uVar7 = (ulonglong)uVar6;
            uVar3 = uVar4 + 2;
            uVar4 = uVar4 + 1;
            local_38[uVar3 & 7] = bVar1;
            *(char *)(param_1 + iVar2) = (char)(uVar6 >> 1);
          } while ((int)uVar4 <= (int)uVar5);
        }
      }
      else if (param_5 == 3) {
        uVar4 = 0;
        if (uVar5 < 0x80000000) {
          do {
            iVar2 = param_4 * uVar4;
            bVar1 = *(byte *)(param_1 + iVar2);
            uVar7 = (ulonglong)((int)uVar7 + ((uint)bVar1 - (uint)local_38[uVar4 & 7]));
            uVar3 = uVar4 + 3;
            uVar4 = uVar4 + 1;
            local_38[uVar3 & 7] = bVar1;
            *(char *)(param_1 + iVar2) = (char)(uVar7 / 3);
          } while ((int)uVar4 <= (int)uVar5);
        }
      }
      else if (param_5 == 4) {
        uVar4 = 0;
        if (uVar5 < 0x80000000) {
          do {
            iVar2 = param_4 * uVar4;
            bVar1 = *(byte *)(param_1 + iVar2);
            uVar6 = (int)uVar7 + ((uint)bVar1 - (uint)local_38[uVar4 & 7]);
            uVar7 = (ulonglong)uVar6;
            uVar3 = uVar4 + 4;
            uVar4 = uVar4 + 1;
            local_38[uVar3 & 7] = bVar1;
            *(char *)(param_1 + iVar2) = (char)(uVar6 >> 2);
          } while ((int)uVar4 <= (int)uVar5);
        }
      }
      else {
        uVar4 = 0;
        if (param_5 == 5) {
          if (uVar5 < 0x80000000) {
            do {
              iVar2 = param_4 * uVar4;
              bVar1 = *(byte *)(param_1 + iVar2);
              uVar7 = (ulonglong)((int)uVar7 + ((uint)bVar1 - (uint)local_38[uVar4 & 7]));
              uVar3 = uVar4 + 5;
              uVar4 = uVar4 + 1;
              local_38[uVar3 & 7] = bVar1;
              *(char *)(param_1 + iVar2) = (char)(uVar7 / 5);
            } while ((int)uVar4 <= (int)uVar5);
          }
        }
        else if (uVar5 < 0x80000000) {
          do {
            iVar2 = param_4 * uVar4;
            bVar1 = *(byte *)(param_1 + iVar2);
            uVar6 = (int)uVar7 + ((uint)bVar1 - (uint)local_38[uVar4 & 7]);
            uVar7 = (ulonglong)uVar6;
            uVar3 = param_5 + uVar4;
            uVar4 = uVar4 + 1;
            local_38[uVar3 & 7] = bVar1;
            *(char *)(param_1 + iVar2) = (char)(uVar6 / param_5);
          } while ((int)uVar4 <= (int)uVar5);
        }
      }
      for (; (int)uVar4 < param_3; uVar4 = uVar4 + 1) {
        uVar3 = (int)uVar7 - (uint)local_38[uVar4 & 7];
        uVar7 = (ulonglong)uVar3;
        *(char *)(param_1 + (int)(param_4 * uVar4)) = (char)(uVar3 / param_5);
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


