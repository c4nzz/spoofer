// FUN_1400479b0 @ 1400479b0  size=0x1a9

longlong FUN_1400479b0(ulonglong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong local_res10;
  longlong local_res18;
  ulonglong local_res20;
  longlong local_38 [2];
  ulonglong local_28;
  ulonglong local_20;
  longlong local_18;
  longlong local_10;
  
  if ((DAT_14014a2f0 != 0) && (param_1 < DAT_14014a2f0)) {
    uVar4 = param_1 & 0xffffffffffff0000;
    uVar3 = DAT_14014a2a0 &
            ((((((param_1 >> 0x10 & 0xff ^ 0x8328807b4eb6fed) * 0x100000001b3 ^
                param_1 >> 0x18 & 0xff) * 0x100000001b3 ^ param_1 >> 0x20 & 0xff) * 0x100000001b3 ^
              param_1 >> 0x28 & 0xff) * 0x100000001b3 ^ param_1 >> 0x30 & 0xff) * 0x100000001b3 ^
            param_1 >> 0x38) * 0x100000001b3;
    lVar2 = *(longlong *)(DAT_14014a288 + 8 + uVar3 * 0x10);
    if (lVar2 != DAT_14014a278) {
      uVar1 = *(ulonglong *)(lVar2 + 0x10);
      while (uVar4 != uVar1) {
        if (lVar2 == *(longlong *)(DAT_14014a288 + uVar3 * 0x10)) goto LAB_140047acb;
        lVar2 = *(longlong *)(lVar2 + 8);
        uVar1 = *(ulonglong *)(lVar2 + 0x10);
      }
      if (lVar2 == 0) {
        lVar2 = DAT_14014a278;
      }
      if (lVar2 != DAT_14014a278) {
        *(longlong *)(lVar2 + 0x30) = DAT_14014a300 + 1;
        DAT_14014a300 = DAT_14014a300 + 1;
        return lVar2 + 0x18;
      }
    }
LAB_140047acb:
    local_res10 = 0;
    local_res18 = 0;
    local_res20 = uVar4;
    uVar3 = FUN_1400492d0(uVar4,0x10000,&local_res10,&local_res18);
    if ((char)uVar3 != '\0') {
      local_20 = local_res10;
      local_18 = local_res18;
      DAT_14014a300 = DAT_14014a300 + 1;
      local_28 = uVar4;
      local_10 = DAT_14014a300;
      FUN_140047000((float *)&DAT_14014a270,local_38,(byte *)&local_res20,&local_28);
      return local_38[0] + 0x18;
    }
  }
  return 0;
}


