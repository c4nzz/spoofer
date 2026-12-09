// FUN_1400d1ff8 @ 1400d1ff8  size=0x108

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_1400d1ff8(ushort *param_1)

{
  uint *puVar1;
  bool bVar2;
  uint Locale;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined7 extraout_var;
  undefined1 auStack_128 [32];
  WCHAR local_108 [120];
  ulonglong local_18;
  
  local_18 = DAT_14013bd80 ^ (ulonglong)auStack_128;
  lVar4 = FUN_1400c5940();
  lVar5 = FUN_1400c5940();
  puVar1 = *(uint **)(lVar5 + 0x3a0);
  Locale = FUN_1400d2100(param_1);
  iVar3 = GetLocaleInfoW(Locale,(-(uint)(*(int *)(lVar4 + 0xb0) != 0) & 0xfffff002) + 0x1001,
                         local_108,0x78);
  if (iVar3 == 0) {
    *puVar1 = 0;
    return 1;
  }
  iVar3 = FUN_1400b9780(*(WCHAR **)(lVar4 + 0x98),local_108);
  if (iVar3 == 0) {
    if (*(int *)(lVar4 + 0xb0) == 0) {
      iVar3 = 1;
      goto LAB_1400d20ba;
    }
  }
  else {
    if (((*(int *)(lVar4 + 0xb0) != 0) || (*(int *)(lVar4 + 0xac) == 0)) ||
       (iVar3 = FUN_1400b9780(*(WCHAR **)(lVar4 + 0x98),local_108), iVar3 != 0)) goto LAB_1400d20d1;
    iVar3 = 0;
LAB_1400d20ba:
    bVar2 = FUN_1400d2204(Locale,iVar3);
    if ((int)CONCAT71(extraout_var,bVar2) == 0) goto LAB_1400d20d1;
  }
  *puVar1 = *puVar1 | 4;
  puVar1[1] = Locale;
  puVar1[2] = Locale;
LAB_1400d20d1:
  return ~(*puVar1 >> 2) & 1;
}


