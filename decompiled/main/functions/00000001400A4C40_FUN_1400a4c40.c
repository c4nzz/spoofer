// FUN_1400a4c40 @ 1400a4c40  size=0x218

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1400a4c40(longlong param_1)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  ushort *puVar8;
  undefined8 *puVar9;
  undefined1 auStack_d8 [32];
  longlong local_b8;
  int local_b0;
  undefined4 local_a8;
  undefined4 local_98;
  undefined8 local_94;
  undefined4 local_8c;
  undefined8 local_88;
  ulonglong local_80;
  int local_78;
  int local_74;
  int local_70;
  undefined4 local_6c;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined8 local_54;
  undefined4 local_4c;
  undefined4 local_48;
  undefined8 local_44;
  ulonglong local_38;
  
  local_38 = DAT_14013bd80 ^ (ulonglong)auStack_d8;
  lVar6 = FUN_14005d330();
  if (lVar6 == 0) {
    puVar9 = (undefined8 *)0x0;
  }
  else {
    lVar6 = FUN_14005d500();
    puVar9 = *(undefined8 **)(lVar6 + 0xa8);
  }
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 == 2) {
    uVar5 = *(ulonglong *)(param_1 + 0x30);
    puVar7 = (undefined8 *)FUN_140061180(0x10);
    if (puVar7 == (undefined8 *)0x0) {
      puVar7 = (undefined8 *)0x0;
    }
    else {
      *puVar7 = 0;
      puVar7[1] = 0;
    }
    local_68 = *(int *)(param_1 + 0x24);
    local_64 = *(undefined4 *)(param_1 + 0x28);
    local_78 = local_68 * 4;
    local_54 = 1;
    local_44 = 0;
    local_60 = 1;
    local_5c = 1;
    local_58 = 0x1c;
    local_4c = 0;
    local_48 = 8;
    local_74 = 0;
    local_80 = uVar5;
    (**(code **)(*(longlong *)*puVar9 + 0x28))((longlong *)*puVar9,&local_68,&local_80,puVar7);
    local_88 = 0;
    local_98 = 0x1c;
    local_94 = 4;
    local_8c = local_60;
    (**(code **)(*(longlong *)*puVar9 + 0x38))((longlong *)*puVar9,*puVar7,&local_98,puVar7 + 1);
    *(undefined8 *)(param_1 + 0x18) = puVar7[1];
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined8 **)(param_1 + 8) = puVar7;
  }
  else if (iVar4 == 3) {
    if (*(int *)(param_1 + 0x48) != 0) {
      puVar8 = *(ushort **)(param_1 + 0x50);
      puVar7 = *(undefined8 **)(param_1 + 8);
      puVar1 = puVar8 + (longlong)*(int *)(param_1 + 0x48) * 4;
      do {
        uVar2 = *puVar8;
        uVar3 = puVar8[1];
        local_74 = (uint)puVar8[2] + (uint)uVar2;
        local_70 = (uint)puVar8[3] + (uint)uVar3;
        local_b0 = *(int *)(param_1 + 0x24) * *(int *)(param_1 + 0x2c);
        local_80 = (ulonglong)CONCAT24(uVar3,(uint)uVar2);
        local_78 = 0;
        local_6c = 1;
        local_a8 = 0;
        local_b8 = (longlong)
                   (int)((*(int *)(param_1 + 0x24) * (uint)uVar3 + (uint)uVar2) *
                        *(int *)(param_1 + 0x2c)) + *(longlong *)(param_1 + 0x30);
        (**(code **)(*(longlong *)puVar9[1] + 0x180))((longlong *)puVar9[1],*puVar7,0,&local_80);
        puVar8 = puVar8 + 4;
      } while (puVar8 != puVar1);
    }
    *(undefined4 *)(param_1 + 4) = 0;
  }
  else if ((iVar4 == 4) && (0 < *(int *)(param_1 + 0x58))) {
    FUN_1400a3a80(param_1);
  }
  return;
}


