// FUN_140051150 @ 140051150  size=0x260

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_140051150(byte *param_1)

{
  code *pcVar1;
  int iVar2;
  uint *lpAddress;
  size_t sVar3;
  undefined8 uVar4;
  byte ******ppppppbVar5;
  byte *pbVar6;
  char *_Str;
  longlong lVar7;
  uint uVar8;
  undefined1 auStack_78 [32];
  uint local_58 [2];
  byte ******local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_14013bd80 ^ (ulonglong)auStack_78;
  local_58[0] = 0;
  lpAddress = (uint *)0x0;
  iVar2 = NtQuerySystemInformation(0xb,0,0,local_58);
  while (iVar2 == -0x3ffffffc) {
    if (lpAddress != (uint *)0x0) {
      VirtualFree(lpAddress,0,0x8000);
    }
    lpAddress = VirtualAlloc((LPVOID)0x0,(ulonglong)local_58[0],0x3000,4);
    iVar2 = NtQuerySystemInformation(0xb,lpAddress,local_58[0],local_58);
  }
  if (iVar2 < 0) {
    if (lpAddress != (uint *)0x0) {
      VirtualFree(lpAddress,0,0x8000);
      return 0;
    }
  }
  else if (lpAddress != (uint *)0x0) {
    uVar8 = 0;
    if (*lpAddress != 0) {
      do {
        lVar7 = (ulonglong)uVar8 * 0x128;
        local_50 = (byte ******)0x0;
        uStack_48 = 0;
        local_40 = 0;
        local_38 = 0;
        _Str = (char *)((longlong)lpAddress +
                       (ulonglong)*(ushort *)((longlong)lpAddress + lVar7 + 0x2e) + 0x30 + lVar7);
        sVar3 = strlen(_Str);
        FUN_140001b50(&local_50,(undefined8 *)_Str,sVar3);
        if (*(ulonglong *)(param_1 + 0x18) < 0x10) {
          pbVar6 = param_1;
        }
        else {
          pbVar6 = *(byte **)param_1;
        }
        ppppppbVar5 = (byte ******)&local_50;
        if (0xf < local_38) {
          ppppppbVar5 = local_50;
        }
        iVar2 = FUN_1400b9b70((byte *)ppppppbVar5,pbVar6);
        if (iVar2 == 0) {
          uVar4 = *(undefined8 *)(lpAddress + (ulonglong)uVar8 * 0x4a + 6);
          VirtualFree(lpAddress,0,0x8000);
          if (0xf < local_38) {
            if ((0xfff < local_38 + 1) &&
               ((byte *)0x1f < (byte *)((longlong)local_50 + (-8 - (longlong)local_50[-1]))))
            goto LAB_1400513a8;
            FUN_1400aa6c0();
          }
          return uVar4;
        }
        if (0xf < local_38) {
          if ((0xfff < local_38 + 1) &&
             ((byte *)0x1f < (byte *)((longlong)local_50 + (-8 - (longlong)local_50[-1])))) {
LAB_1400513a8:
            pcVar1 = (code *)swi(0x29);
            (*pcVar1)(5);
            pcVar1 = (code *)swi(3);
            uVar4 = (*pcVar1)();
            return uVar4;
          }
          FUN_1400aa6c0();
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *lpAddress);
    }
    VirtualFree(lpAddress,0,0x8000);
    return 0;
  }
  return 0;
}


