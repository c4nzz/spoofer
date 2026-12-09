// FUN_14001c4d0 @ 14001c4d0  size=0x180

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_14001c4d0(undefined8 *param_1,longlong *param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined1 auStack_38 [32];
  longlong *local_18;
  ulonglong local_10;
  
  local_10 = DAT_14013bd80 ^ (ulonglong)auStack_38;
  uVar4 = param_2[2];
  while (uVar4 != 0) {
    uVar2 = param_2[3];
    if (uVar2 < 0x10) {
      plVar1 = param_2;
    }
    else {
      plVar1 = (longlong *)*param_2;
    }
    if (*(char *)((uVar4 - 1) + (longlong)plVar1) != ' ') {
      if (uVar2 < 0x10) {
        plVar1 = param_2;
      }
      else {
        plVar1 = (longlong *)*param_2;
      }
      if (*(char *)((uVar4 - 1) + (longlong)plVar1) != '\t') {
        if (uVar2 < 0x10) {
          plVar1 = param_2;
        }
        else {
          plVar1 = (longlong *)*param_2;
        }
        if (*(char *)((uVar4 - 1) + (longlong)plVar1) != '\r') {
          if (uVar2 < 0x10) {
            plVar1 = param_2;
          }
          else {
            plVar1 = (longlong *)*param_2;
          }
          if (*(char *)((uVar4 - 1) + (longlong)plVar1) != '\n') {
            if (uVar2 < 0x10) {
              plVar1 = param_2;
            }
            else {
              plVar1 = (longlong *)*param_2;
            }
            if (*(char *)((uVar4 - 1) + (longlong)plVar1) != '\0') {
              uVar2 = 0;
              if (uVar4 == 0) goto LAB_14001c59b;
              goto LAB_14001c5e6;
            }
          }
        }
      }
    }
    param_2[2] = uVar4 - 1;
    if (uVar2 < 0x10) {
      plVar1 = param_2;
    }
    else {
      plVar1 = (longlong *)*param_2;
    }
    *(undefined1 *)((longlong)plVar1 + (uVar4 - 1)) = 0;
    uVar4 = param_2[2];
  }
  uVar2 = 0;
  goto LAB_14001c59b;
LAB_14001c5e6:
  do {
    if ((ulonglong)param_2[3] < 0x10) {
      plVar1 = param_2;
    }
    else {
      plVar1 = (longlong *)*param_2;
    }
    if (*(char *)((longlong)plVar1 + uVar2) != ' ') {
      if ((ulonglong)param_2[3] < 0x10) {
        plVar1 = param_2;
      }
      else {
        plVar1 = (longlong *)*param_2;
      }
      if (*(char *)((longlong)plVar1 + uVar2) != '\t') break;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < uVar4);
LAB_14001c59b:
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  local_18 = param_2;
  if ((ulonglong)param_2[2] < uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_140007240();
  }
  uVar3 = param_2[2] - uVar2;
  uVar4 = 0xffffffffffffffff;
  if (uVar3 != 0xffffffffffffffff) {
    uVar4 = uVar3;
  }
  if ((ulonglong)param_2[3] < 0x10) {
    plVar1 = param_2;
  }
  else {
    plVar1 = (longlong *)*param_2;
  }
  FUN_140001b50(param_1,(undefined8 *)((longlong)plVar1 + uVar2),uVar4);
  FUN_140003190(param_2);
  return param_1;
}


