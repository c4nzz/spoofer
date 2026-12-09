// FUN_1400448e0 @ 1400448e0  size=0xaf

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1400448e0(char *param_1,undefined8 *param_2,char *param_3,char *param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined1 auStack_1068 [32];
  uint local_1048 [4];
  undefined8 local_1038 [512];
  ulonglong local_38;
  undefined8 uStack_30;
  
  uStack_30 = 0x1400448f1;
  local_38 = DAT_14013bd80 ^ (ulonglong)auStack_1068;
  uVar4 = 0;
  if (param_2 != (undefined8 *)0x0) {
    uVar1 = FUN_140045880(local_1038,param_2,0x1000);
    if ((char)uVar1 != '\0') {
      local_1048[0] = 0;
      lVar2 = FUN_140050fa0(param_1,(longlong)local_1038,local_1048);
      if ((lVar2 != 0) && (local_1048[0] != 0)) {
        puVar3 = (undefined8 *)((longlong)param_2 + (lVar2 - (longlong)local_1038));
        uVar4 = local_1048[0];
        goto LAB_140044961;
      }
    }
  }
  puVar3 = (undefined8 *)0x0;
LAB_140044961:
  FUN_140044830(puVar3,(ulonglong)uVar4,param_3,param_4);
  return;
}


