// FUN_140038ec0 @ 140038ec0  size=0x122

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_140038ec0(longlong *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined1 auStack_58 [32];
  undefined8 *local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  ulonglong local_10;
  
  local_10 = DAT_14013bd80 ^ (ulonglong)auStack_58;
  local_38 = param_2;
  if ((char)param_1[3] != '\0') {
    lVar2 = param_1[2];
    uVar1 = lVar2 + 4;
    if (uVar1 <= (ulonglong)param_1[1]) {
      lVar3 = *param_1;
      uVar4 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar3 + 3 + lVar2),
                                         *(undefined1 *)(lVar3 + 2 + lVar2)),
                                *(undefined1 *)(lVar3 + 1 + lVar2)),*(undefined1 *)(lVar2 + lVar3));
      param_1[2] = uVar1;
      uVar5 = (ulonglong)(uVar4 * 2);
      if (lVar2 + 4 + uVar5 <= (ulonglong)param_1[1]) {
        local_20 = 0;
        uStack_18 = 0;
        local_30 = 0;
        uStack_28 = 0;
        FUN_140001c50(&local_30,(undefined8 *)(uVar1 + lVar3),(ulonglong)uVar4);
        param_1[2] = param_1[2] + uVar5;
        param_2[2] = 0;
        param_2[3] = 0;
        *param_2 = local_30;
        param_2[1] = uStack_28;
        param_2[2] = local_20;
        param_2[3] = uStack_18;
        return param_2;
      }
    }
  }
  *(undefined1 *)(param_1 + 3) = 0;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  FUN_140001c50(param_2,(undefined8 *)&DAT_1400e20bc,0);
  return param_2;
}


