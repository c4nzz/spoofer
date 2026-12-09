// FUN_14005a6a0 @ 14005a6a0  size=0x2ab

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14005a6a0(undefined8 param_1,int *param_2,undefined8 param_3,ulonglong param_4)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  char *pcVar4;
  undefined *puVar5;
  undefined1 auStack_68 [32];
  char *local_48;
  char *local_38 [3];
  byte local_20 [8];
  ulonglong local_18;
  
  lVar3 = DAT_14014c000;
  local_18 = DAT_14013bd80 ^ (ulonglong)auStack_68;
  iVar1 = *param_2;
  if (iVar1 == 1) {
    if (((float)param_2[3] == -3.4028235e+38) && ((float)param_2[4] == -3.4028235e+38)) {
      if ((*(byte *)(DAT_14014c000 + 0x28bc) & 0x80) != 0) {
        FUN_14005a440(0x1400fa108,param_1,param_3,param_4);
      }
    }
    else if ((*(byte *)(DAT_14014c000 + 0x28bc) & 0x80) != 0) {
      local_38[0] = "Mouse";
      local_38[1] = "TouchScreen";
      local_38[2] = "Pen";
      if ((uint)param_2[5] < 3) {
        local_48 = local_38[param_2[5]];
      }
      else {
        local_48 = "Unknown";
      }
      FUN_14005a440(0x1400fa130,param_1,(double)(float)param_2[3],
                    (ulonglong)(double)(float)param_2[4]);
    }
  }
  else if (iVar1 == 3) {
    if ((*(byte *)(DAT_14014c000 + 0x28bc) & 0x80) != 0) {
      local_38[0] = "Mouse";
      local_38[1] = "TouchScreen";
      local_38[2] = "Pen";
      if ((uint)param_2[5] < 3) {
        local_48 = local_38[param_2[5]];
      }
      else {
        local_48 = "Unknown";
      }
      puVar5 = &DAT_1400fa160;
      if ((char)param_2[4] != '\0') {
        puVar5 = &DAT_1400fa158;
      }
      FUN_14005a440(0x1400fa168,param_1,(ulonglong)(uint)param_2[3],(ulonglong)puVar5);
    }
  }
  else if (iVar1 == 2) {
    if ((*(byte *)(DAT_14014c000 + 0x28bc) & 0x80) != 0) {
      local_38[0] = "Mouse";
      local_38[1] = "TouchScreen";
      local_38[2] = "Pen";
      if ((uint)param_2[5] < 3) {
        local_48 = local_38[param_2[5]];
      }
      else {
        local_48 = "Unknown";
      }
      FUN_14005a440(0x1400fa190,param_1,(double)(float)param_2[3],
                    (ulonglong)(double)(float)param_2[4]);
    }
  }
  else if (iVar1 == 4) {
    if ((*(byte *)(DAT_14014c000 + 0x28bc) & 0x80) != 0) {
      puVar5 = &DAT_1400fa160;
      if ((char)param_2[4] != '\0') {
        puVar5 = &DAT_1400fa158;
      }
      pcVar4 = FUN_14005d7e0(param_2[3]);
      FUN_14005a440(0x1400fa1b8,param_1,pcVar4,(ulonglong)puVar5);
    }
  }
  else if (iVar1 == 5) {
    uVar2 = param_2[3];
    FUN_14005ea80(local_20,uVar2);
    if ((*(byte *)(lVar3 + 0x28bc) & 0x80) != 0) {
      FUN_14005a440(0x1400fa1d0,param_1,local_20,(ulonglong)uVar2);
    }
  }
  else if ((iVar1 == 6) && ((*(byte *)(DAT_14014c000 + 0x28bc) & 0x80) != 0)) {
    FUN_14005a440(0x1400fa1f0,param_1,(ulonglong)*(byte *)(param_2 + 3),param_4);
  }
  return;
}


