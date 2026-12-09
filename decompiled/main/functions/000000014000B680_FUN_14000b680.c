// FUN_14000b680 @ 14000b680  size=0x146

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

DWORD FUN_14000b680(undefined1 (*param_1) [32],uint param_2,undefined8 *param_3,
                   LPWIN32_FIND_DATAW param_4)

{
  DWORD DVar1;
  DWORD DVar2;
  ulonglong uVar3;
  undefined1 (*pauVar4) [32];
  LPCWSTR ***ppppWVar5;
  bool bVar6;
  bool bVar7;
  undefined1 auStack_98 [32];
  LPCWSTR ***local_78 [3];
  ulonglong local_60;
  undefined *local_58;
  undefined8 local_50;
  ulonglong local_38;
  
  local_38 = DAT_14013bd80 ^ (ulonglong)auStack_98;
  pauVar4 = param_1;
  if (7 < *(ulonglong *)(*param_1 + 0x18)) {
    pauVar4 = *(undefined1 (**) [32])*param_1;
  }
  uVar3 = FUN_1400b0ed0(pauVar4);
  if ((uVar3 == 0) || (uVar3 != *(ulonglong *)(*param_1 + 0x10))) {
    return 2;
  }
  FUN_140009870(local_78,(undefined8 *)param_1);
  local_58 = &DAT_1400e0490;
  bVar6 = true;
  local_50 = 1;
  FUN_1400084c0((uint *)param_1,&local_58);
  if (7 < *(ulonglong *)(*param_1 + 0x18)) {
    param_1 = *(undefined1 (**) [32])*param_1;
  }
  DVar1 = FUN_1400a8f10((LPCWSTR)param_1,param_3,param_4);
  if (DVar1 == 0) {
    DVar1 = FUN_14000bbc0((HANDLE)*param_3,param_4);
    goto LAB_14000b79b;
  }
  if (DVar1 == 5) {
    bVar6 = (param_2 & 2) == 0;
LAB_14000b794:
    if (bVar6) goto LAB_14000b79b;
  }
  else {
    if (DVar1 != 2) goto LAB_14000b79b;
    ppppWVar5 = (LPCWSTR ***)local_78;
    if (7 < local_60) {
      ppppWVar5 = local_78[0];
    }
    DVar2 = FUN_1400a8fa0((LPCWSTR)ppppWVar5,(ulonglong *)&local_58,3,0xffffffff);
    if (DVar2 != 0) {
      if (DVar2 < 0x41) {
        if (((DVar2 == 0x40) || (DVar2 == 2)) || (DVar2 == 3)) goto LAB_14000b789;
        bVar7 = DVar2 == 0x35;
LAB_14000b783:
        if (bVar7) goto LAB_14000b789;
        bVar7 = false;
      }
      else {
        if ((DVar2 != 0x7b) && (DVar2 != 0xa1)) {
          bVar7 = DVar2 == 0x10b;
          goto LAB_14000b783;
        }
LAB_14000b789:
        bVar7 = true;
        bVar6 = false;
      }
      if (!bVar7) goto LAB_14000b79b;
      bVar6 = !bVar6;
      goto LAB_14000b794;
    }
  }
  DVar1 = 0x12;
LAB_14000b79b:
  FUN_140003200((longlong *)local_78);
  return DVar1;
}


