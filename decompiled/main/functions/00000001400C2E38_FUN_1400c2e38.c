// FUN_1400c2e38 @ 1400c2e38  size=0x1fb

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1400c2e38(undefined1 (*param_1) [32],ushort *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined1 (*pauVar3) [32];
  longlong lVar4;
  undefined8 uVar5;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  longlong *plVar6;
  undefined1 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int iVar10;
  undefined1 auStack_c8 [32];
  longlong local_a8;
  longlong local_a0 [2];
  longlong local_90 [3];
  longlong local_78 [3];
  longlong local_60 [3];
  ulonglong local_48;
  
  local_48 = DAT_14013bd80 ^ (ulonglong)auStack_c8;
  pauVar3 = FUN_1400da1f0(param_1,0,0x1ca);
  plVar6 = local_a0;
  uVar9 = 0;
  uVar7 = 1;
LAB_1400c2e83:
  do {
    iVar10 = 0;
    uVar8 = uVar9;
    while( true ) {
      if (3 < uVar8) goto LAB_1400c300a;
      if (iVar10 == 2) {
        lVar4 = -1;
        do {
          lVar4 = lVar4 + 1;
        } while (param_2[lVar4] != 0);
      }
      else {
        lVar4 = FUN_1400d0050(param_2,(ushort *)&DAT_1401099f0);
      }
      plVar6[-1] = (longlong)param_2;
      uVar9 = uVar8 + 1;
      *plVar6 = lVar4;
      uVar1 = param_2[lVar4];
      pauVar3 = (undefined1 (*) [32])(ulonglong)uVar1;
      param_2 = param_2 + lVar4 + 1;
      *(int *)(plVar6 + 1) = iVar10;
      plVar6 = plVar6 + 3;
      if (uVar1 == 0) goto LAB_1400c2eea;
      if (uVar1 == 0x2d) goto LAB_1400c2e83;
      if (uVar1 != 0x2e) break;
      iVar10 = 2;
      uVar8 = uVar9;
    }
  } while (uVar1 == 0x5f);
LAB_1400c2eea:
  if (uVar8 == 0) {
    uVar9 = FUN_1400c307c((short *)param_1,&local_a8);
    return uVar9;
  }
  if (uVar8 == 1) {
    uVar9 = FUN_1400c307c((short *)param_1,&local_a8);
    if ((char)uVar9 != '\0') {
      uVar9 = FUN_1400c31fc((longlong)param_1,local_90);
      if (((char)uVar9 != '\0') ||
         (uVar9 = FUN_1400c3108((longlong)param_1,local_90), (char)uVar9 != '\0'))
      goto LAB_1400c2ff7;
      plVar6 = local_90;
LAB_1400c2fe8:
      uVar2 = FUN_1400c3034((longlong)param_1,plVar6);
      uVar9 = CONCAT44(extraout_var_00,uVar2);
      if ((char)uVar2 != '\0') goto LAB_1400c2ff7;
    }
  }
  else if (uVar8 == 2) {
    uVar9 = FUN_1400c307c((short *)param_1,&local_a8);
    if ((char)uVar9 != '\0') {
      uVar5 = FUN_1400c31fc((longlong)param_1,local_90);
      if ((char)uVar5 != '\0') {
        uVar9 = FUN_1400c3108((longlong)param_1,local_78);
        if ((char)uVar9 != '\0') goto LAB_1400c2ff7;
        uVar2 = FUN_1400c3034((longlong)param_1,local_78);
        uVar9 = CONCAT44(extraout_var,uVar2);
        if ((char)uVar2 != '\0') goto LAB_1400c2ff7;
      }
      uVar9 = FUN_1400c3108((longlong)param_1,local_90);
      if ((char)uVar9 != '\0') {
        plVar6 = local_78;
        goto LAB_1400c2fe8;
      }
    }
  }
  else {
    if (uVar8 != 3) {
LAB_1400c300a:
      return (ulonglong)pauVar3 & 0xffffffffffffff00;
    }
    uVar9 = FUN_1400c307c((short *)param_1,&local_a8);
    if ((((char)uVar9 != '\0') &&
        (uVar9 = FUN_1400c31fc((longlong)param_1,local_90), (char)uVar9 != '\0')) &&
       (uVar9 = FUN_1400c3108((longlong)param_1,local_78), (char)uVar9 != '\0')) {
      plVar6 = local_60;
      goto LAB_1400c2fe8;
    }
  }
  uVar7 = 0;
LAB_1400c2ff7:
  return CONCAT71((int7)(uVar9 >> 8),uVar7);
}


