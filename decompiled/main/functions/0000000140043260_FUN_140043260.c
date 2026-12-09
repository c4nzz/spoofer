// FUN_140043260 @ 140043260  size=0x240

ulonglong FUN_140043260(void)

{
  ulonglong uVar1;
  ulonglong uVar2;
  int iVar3;
  DWORD DVar4;
  BOOL BVar5;
  ulonglong uVar6;
  ulonglong *lpAddress;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  ulonglong uVar7;
  uint local_res8 [2];
  longlong local_res10;
  longlong local_res18;
  longlong local_res20;
  undefined8 *local_58;
  ulonglong local_50;
  undefined8 *puStack_48;
  
  local_res8[0] = 0;
  lpAddress = (ulonglong *)0x0;
  uVar6 = NtQuerySystemInformation(0x40,0,0,local_res8);
  iVar3 = (int)uVar6;
  while (iVar3 == -0x3ffffffc) {
    if (lpAddress != (ulonglong *)0x0) {
      VirtualFree(lpAddress,0,0x8000);
    }
    lpAddress = VirtualAlloc((LPVOID)0x0,(ulonglong)local_res8[0],0x3000,4);
    uVar6 = NtQuerySystemInformation(0x40,lpAddress,local_res8[0],local_res8);
    iVar3 = (int)uVar6;
  }
  if ((int)uVar6 < 0) {
    if (lpAddress == (ulonglong *)0x0) goto LAB_14004348f;
  }
  else {
    if (lpAddress == (ulonglong *)0x0) goto LAB_14004348f;
    uVar7 = 0;
    uVar6 = 0;
    if (*lpAddress == 0) {
LAB_140043339:
      BVar5 = VirtualFree(lpAddress,0,0x8000);
      uVar6 = CONCAT44(extraout_var,BVar5);
      if (uVar7 != 0) {
        local_res18 = 0;
        uVar6 = FUN_140045880(&local_res18,(undefined8 *)(uVar7 + 8),8);
        if (((char)uVar6 == '\0') || (local_res18 == 0)) goto LAB_14004348f;
        local_res20 = 0;
        uVar6 = FUN_140045880(&local_res20,(undefined8 *)(local_res18 + 8),8);
        if (((char)uVar6 == '\0') || (local_res20 == 0)) goto LAB_14004348f;
        local_res10 = 0;
        uVar6 = FUN_140045880(&local_res10,(undefined8 *)(local_res20 + 0x28),8);
        if (((char)uVar6 == '\0') || (local_res10 == 0)) goto LAB_14004348f;
        local_50 = 0;
        puStack_48 = (undefined8 *)0x0;
        uVar6 = FUN_140045880(&local_50,(undefined8 *)(local_res10 + 0x58),0x10);
        if ((char)uVar6 == '\0') goto LAB_14004348f;
        uVar6 = local_50 & 0xffff;
        if ((ushort)local_50 == 0) goto LAB_14004348f;
        FUN_140041920(&local_58,(ulonglong)((ushort)local_50 >> 1) + 1);
        uVar6 = FUN_140045880(local_58,puStack_48,local_50 & 0xffff);
        if ((char)uVar6 != '\0') {
          local_50 = local_50 & 0xffffffffffff0000;
          uVar6 = FUN_140045880((undefined8 *)(local_res10 + 0x58),&local_50,0x10);
          if ((char)uVar6 != '\0') {
            uVar6 = 1;
            goto LAB_140043459;
          }
        }
        uVar6 = 0;
LAB_140043459:
        if (local_58 != (undefined8 *)0x0) {
          FUN_1400aa6c0();
        }
        return uVar6;
      }
      goto LAB_14004348f;
    }
    do {
      uVar7 = lpAddress[uVar6 * 5 + 2];
      uVar1 = lpAddress[uVar6 * 5 + 3];
      uVar2 = lpAddress[uVar6 * 5 + 4];
      DVar4 = GetCurrentProcessId();
      if ((uVar1 == DVar4) && (uVar2 == DAT_14014a138)) goto LAB_140043339;
      uVar6 = (ulonglong)((int)uVar6 + 1);
    } while (uVar6 < *lpAddress);
  }
  BVar5 = VirtualFree(lpAddress,0,0x8000);
  uVar6 = CONCAT44(extraout_var_00,BVar5);
LAB_14004348f:
  return uVar6 & 0xffffffffffffff00;
}


