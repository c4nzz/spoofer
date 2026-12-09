// FUN_140049db0 @ 140049db0  size=0xf3

bool FUN_140049db0(ulonglong param_1)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 local_res8;
  ulonglong local_res10 [3];
  
  if ((param_1 != 0) && (puVar1 = DAT_14014a258, (param_1 & 0xfff) == 0)) {
    for (; puVar1 != DAT_14014a260; puVar1 = puVar1 + 2) {
      if ((*puVar1 <= param_1) && (param_1 <= puVar1[1])) {
        uVar2 = FUN_140049610(0xc0000082);
        if (uVar2 == 0) {
          return false;
        }
        uVar2 = FUN_140049b20(param_1,uVar2);
        if (uVar2 == 0) {
          return false;
        }
        local_res8 = local_res8 & 0xffffffffff000000;
        uVar3 = FUN_1400496d0(uVar2,&local_res8,3);
        if ((char)uVar3 == '\0') {
          return false;
        }
        if ((char)local_res8 != '\x0f') {
          return false;
        }
        if (local_res8._1_1_ != '\x01') {
          return false;
        }
        if (local_res8._2_1_ != -8) {
          return false;
        }
        local_res8 = 0;
        local_res10[0] = 0;
        uVar2 = FUN_140047c80(&local_res8,local_res10);
        if ((char)uVar2 == '\0') {
          return false;
        }
        uVar2 = FUN_140049b20(param_1,local_res8);
        FUN_140048970(local_res8);
        return uVar2 == local_res10[0];
      }
    }
  }
  return false;
}


