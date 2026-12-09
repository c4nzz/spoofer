// FUN_14009b6b0 @ 14009b6b0  size=0x2b0

bool FUN_14009b6b0(longlong param_1,longlong param_2,uint *param_3,undefined *param_4,
                  undefined8 param_5,char param_6)

{
  ushort uVar1;
  undefined4 *puVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong local_58;
  undefined4 local_50;
  uint local_4c;
  undefined8 local_48;
  int local_40;
  undefined4 local_3c;
  ushort local_38;
  ulonglong local_36;
  undefined8 local_2e;
  undefined6 local_26;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  undefined2 local_16;
  undefined2 uStack_14;
  undefined2 local_12;
  
  uVar7 = *param_3;
  uVar8 = (ulonglong)uVar7;
  local_4c = *(uint *)(param_2 + 0x10);
  if (uVar7 < 0x20) {
    uVar5 = local_4c & 0x4000000;
    if ((uVar7 == 10) && (uVar5 != 0)) {
      bVar3 = true;
LAB_14009b6eb:
      if (param_6 == '\0') {
        if (uVar5 == 0) goto LAB_14009b70a;
      }
      else if (uVar5 == 0) {
        uVar8 = 0x20;
        bVar3 = true;
        *param_3 = 0x20;
        bVar4 = false;
        goto LAB_14009b71a;
      }
LAB_14009b718:
      bVar4 = true;
    }
    else {
      bVar3 = false;
      if (uVar7 == 10) goto LAB_14009b6eb;
LAB_14009b70a:
      bVar4 = false;
      if ((uVar7 == 9) && ((local_4c & 0x20) != 0)) goto LAB_14009b718;
    }
LAB_14009b71a:
    if (!bVar4 && !bVar3) {
      return false;
    }
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  uVar7 = (uint)uVar8;
  if (param_6 == '\0') {
    if (uVar7 == 0x7f) {
      return false;
    }
    if (uVar7 < 0xe000) goto LAB_14009b75f;
    if (uVar7 < 0xf900) {
      return false;
    }
  }
  if (0xffff < uVar7) {
    return false;
  }
LAB_14009b75f:
  if ((bVar3) && ((local_4c & 0x1000001f) != 0)) {
    uVar1 = *(ushort *)(param_1 + 0xc30);
    if (((local_4c & 0x10000005) != 0) && ((uVar7 - 0x2c & 0xfffffffd) == 0)) {
      uVar8 = (ulonglong)uVar1;
    }
    if (((local_4c & 7) != 0) && ((int)uVar8 - 0xff01U < 0x5e)) {
      uVar8 = (ulonglong)((int)uVar8 - 0xfee0);
    }
    uVar7 = (uint)uVar8;
    if ((((local_4c & 1) != 0) && (9 < uVar7 - 0x30)) && (uVar7 != uVar1)) {
      if (0x2f < uVar7) {
        return false;
      }
      if ((0xac0000000000U >> (uVar8 & 0x3f) & 1) == 0) {
        return false;
      }
    }
    if ((((local_4c & 4) != 0) && (9 < uVar7 - 0x30)) && (uVar7 != uVar1)) {
      if (0x3b < uVar7 - 0x2a) {
        return false;
      }
      if ((0x80000000800002bU >> ((ulonglong)(uVar7 - 0x2a) & 0x3f) & 1) == 0) {
        return false;
      }
    }
    if ((local_4c & 2) != 0) {
      if (0x36 < uVar7 - 0x30) {
        return false;
      }
      if ((0x7e0000007e03ffU >> ((ulonglong)(uVar7 - 0x30) & 0x3f) & 1) == 0) {
        return false;
      }
    }
    if (((local_4c & 8) != 0) && (uVar7 - 0x61 < 0x1a)) {
      uVar8 = (ulonglong)(uVar7 - 0x20);
    }
    uVar7 = (uint)uVar8;
    if ((local_4c & 0x10) != 0) {
      if (uVar7 == 0x20) {
        return false;
      }
      if (uVar7 == 9) {
        return false;
      }
      if (uVar7 == 0x3000) {
        return false;
      }
    }
    *param_3 = uVar7;
  }
  if ((local_4c >> 0x15 & 1) == 0) {
    return true;
  }
  local_3c = 0;
  local_36 = 0;
  local_2e = 0;
  local_26 = 0;
  uStack_14 = 0;
  local_12 = 0;
  local_40 = *(int *)(param_2 + 0x14);
  local_58 = DAT_14014c000;
  local_50 = 0x200000;
  local_38 = (ushort)uVar8;
  if (*(int *)(DAT_14014c000 + 0x1540) == local_40) {
    local_36 = (ulonglong)(*(char *)(DAT_14014c000 + 0x154c) != '\0');
  }
  puVar2 = *(undefined4 **)(param_2 + 8);
  uStack_20 = (undefined2)*puVar2;
  uStack_1e = (undefined2)((uint)*puVar2 >> 0x10);
  uStack_1c = puVar2[1];
  uStack_18 = (undefined2)puVar2[2];
  local_16 = (undefined2)((uint)puVar2[2] >> 0x10);
  local_48 = param_5;
  iVar6 = (*(code *)param_4)(&local_58);
  if (iVar6 == 0) {
    *param_3 = (uint)local_38;
    return local_38 != 0;
  }
  return false;
}


