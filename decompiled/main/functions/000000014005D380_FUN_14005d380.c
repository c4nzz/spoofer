// FUN_14005d380 @ 14005d380  size=0x6b

uint FUN_14005d380(byte *param_1)

{
  longlong *plVar1;
  uint uVar2;
  
  plVar1 = *(longlong **)(DAT_14014c000 + 0x14c0);
  uVar2 = FUN_14005e740(param_1,0,*(uint *)(plVar1[0x22] + -4 + (longlong)(int)plVar1[0x21] * 4));
  if (*(uint *)(*plVar1 + 0x1524) == uVar2) {
    FUN_140059f50(uVar2,0xb,(char *)param_1,0);
  }
  return uVar2;
}


