// FUN_140022000 @ 140022000  size=0x19b

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_140022000(longlong param_1,int param_2)

{
  byte *pbVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong *plVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  byte bVar8;
  undefined1 auStack_88 [32];
  byte **local_68;
  undefined1 *local_60;
  ulonglong *local_58;
  longlong *local_50;
  byte local_48;
  undefined1 local_47 [7];
  longlong local_40;
  byte *local_38;
  undefined1 local_30 [32];
  ulonglong local_10;
  
  local_10 = DAT_14013bd80 ^ (ulonglong)auStack_88;
  if (param_2 == -1) {
    return 0;
  }
  uVar6 = **(ulonglong **)(param_1 + 0x40);
  bVar8 = (byte)param_2;
  if (uVar6 != 0) {
    iVar5 = **(int **)(param_1 + 0x58);
    if (uVar6 < uVar6 + (longlong)iVar5) {
      **(int **)(param_1 + 0x58) = iVar5 + -1;
      pbVar1 = (byte *)**(longlong **)(param_1 + 0x40);
      **(longlong **)(param_1 + 0x40) = (longlong)(pbVar1 + 1);
      *pbVar1 = bVar8;
      return param_2;
    }
  }
  if (*(longlong *)(param_1 + 0x80) != 0) {
    if (**(longlong **)(param_1 + 0x18) == param_1 + 0x70) {
      lVar2 = *(longlong *)(param_1 + 0x88);
      uVar3 = *(undefined8 *)(param_1 + 0x90);
      **(longlong **)(param_1 + 0x18) = lVar2;
      **(longlong **)(param_1 + 0x38) = lVar2;
      **(int **)(param_1 + 0x50) = (int)uVar3 - (int)lVar2;
    }
    plVar4 = *(longlong **)(param_1 + 0x68);
    if (plVar4 == (longlong *)0x0) {
LAB_14002210f:
      uVar6 = FUN_1400b81b0(bVar8,*(FILE **)(param_1 + 0x80));
      if ((int)uVar6 == -1) {
        param_2 = -1;
      }
      return param_2;
    }
    local_50 = &local_40;
    local_58 = &local_10;
    local_60 = local_30;
    local_68 = &local_38;
    local_48 = bVar8;
    iVar5 = (**(code **)(*plVar4 + 0x38))(plVar4,param_1 + 0x74,&local_48,local_47);
    if ((iVar5 == 0) || (iVar5 == 1)) {
      uVar6 = local_40 - (longlong)local_30;
      if ((uVar6 == 0) ||
         (uVar7 = FUN_1400b8cdc(local_30,1,uVar6,*(longlong *)(param_1 + 0x80)), uVar6 == uVar7)) {
        *(undefined1 *)(param_1 + 0x71) = 1;
        iVar5 = -1;
        if (local_38 != &local_48) {
          iVar5 = param_2;
        }
        return iVar5;
      }
    }
    else if (iVar5 == 3) {
      bVar8 = local_48;
      goto LAB_14002210f;
    }
  }
  return -1;
}


