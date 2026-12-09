// FUN_1400d1634 @ 1400d1634  size=0xe9

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_1400d1634(ushort *param_1)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar5;
  longlong lVar4;
  undefined1 auStackY_138 [32];
  WCHAR local_108 [120];
  ulonglong local_18;
  
  local_18 = DAT_14013bd80 ^ (ulonglong)auStackY_138;
  lVar3 = FUN_1400c5940();
  iVar1 = FUN_1400c64bc(param_1,(-(uint)(*(int *)(lVar3 + 0xb0) != 0) & 0xfffff002) + 0x1001,
                        local_108,0x78);
  if (iVar1 == 0) {
    *(undefined4 *)(lVar3 + 0xa8) = 0;
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_1400b9780(*(WCHAR **)(lVar3 + 0x98),local_108);
    if (iVar1 == 0) {
      lVar4 = -1;
      do {
        lVar5 = lVar4;
        lVar4 = lVar5 + 1;
      } while (param_1[lVar4] != 0);
      iVar1 = FUN_1400b9210((short *)(lVar3 + 0x2f0),0x55,(longlong)param_1,lVar5 + 2);
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      *(uint *)(lVar3 + 0xa8) = *(uint *)(lVar3 + 0xa8) | 4;
    }
    uVar2 = ~(*(uint *)(lVar3 + 0xa8) >> 2) & 1;
  }
  return uVar2;
}


