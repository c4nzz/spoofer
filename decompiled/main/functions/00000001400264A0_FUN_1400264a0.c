// FUN_1400264a0 @ 1400264a0  size=0x1dc

void FUN_1400264a0(longlong *param_1,undefined1 (*param_2) [32],longlong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  
  uVar6 = param_3 - (longlong)param_2 >> 2;
  if (uVar6 != 0) {
    uVar5 = param_1[1] - *param_1 >> 2;
    if (uVar6 < 0x26f) {
      if (uVar6 < 0x44) {
        if (uVar6 < 0x27) {
          if (uVar6 < 7) {
            uVar1 = uVar6 - 1 >> 1;
          }
          else {
            uVar1 = 3;
          }
        }
        else {
          uVar1 = 5;
        }
      }
      else {
        uVar1 = 7;
      }
    }
    else {
      uVar1 = 0xb;
    }
    uVar11 = uVar6 - uVar1 >> 1;
    uVar12 = uVar5 + 1;
    if (uVar5 < uVar6) {
      uVar12 = uVar6;
    }
    FUN_1400da1f0(param_2,0x8b,uVar6 << 2);
    uVar2 = 0;
    if (uVar12 != 0) {
      do {
        uVar3 = (uVar2 + uVar11) % uVar6;
        uVar4 = uVar2 % uVar6;
        uVar7 = *(uint *)(*param_2 + uVar3 * 4) ^ *(uint *)(*param_2 + ((uVar2 - 1) % uVar6) * 4) ^
                *(uint *)(*param_2 + uVar4 * 4);
        iVar10 = (uVar7 >> 0x1b ^ uVar7) * 0x19660d;
        if (uVar2 == 0) {
          uVar8 = uVar5;
        }
        else if (uVar5 < uVar2) {
          uVar8 = uVar4;
        }
        else {
          uVar8 = *(uint *)(*param_1 + -4 + uVar2 * 4) + uVar4;
        }
        *(uint *)(*param_2 + uVar3 * 4) = *(uint *)(*param_2 + uVar3 * 4) + iVar10;
        uVar3 = uVar2 + uVar11 + uVar1;
        uVar2 = uVar2 + 1;
        *(int *)(*param_2 + (uVar3 % uVar6) * 4) =
             *(int *)(*param_2 + (uVar3 % uVar6) * 4) + (int)uVar8 + iVar10;
        *(int *)(*param_2 + uVar4 * 4) = (int)uVar8 + iVar10;
      } while (uVar2 < uVar12);
    }
    for (; uVar2 < uVar12 + uVar6; uVar2 = uVar2 + 1) {
      uVar5 = (uVar2 + uVar11) % uVar6;
      uVar3 = uVar2 % uVar6;
      uVar7 = *(int *)(*param_2 + ((uVar2 - 1) % uVar6) * 4) + *(uint *)(*param_2 + uVar5 * 4) +
              *(int *)(*param_2 + uVar3 * 4);
      uVar7 = (uVar7 >> 0x1b ^ uVar7) * 0x5d588b65;
      uVar9 = uVar7 - (int)uVar3;
      *(uint *)(*param_2 + uVar5 * 4) = *(uint *)(*param_2 + uVar5 * 4) ^ uVar7;
      *(uint *)(*param_2 + ((uVar2 + uVar11 + uVar1) % uVar6) * 4) =
           *(uint *)(*param_2 + ((uVar2 + uVar11 + uVar1) % uVar6) * 4) ^ uVar9;
      *(uint *)(*param_2 + uVar3 * 4) = uVar9;
    }
  }
  return;
}


