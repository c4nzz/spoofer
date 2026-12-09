// FUN_14005d490 @ 14005d490  size=0x66

uint FUN_14005d490(longlong *param_1,byte *param_2,longlong param_3)

{
  uint uVar1;
  longlong lVar2;
  
  lVar2 = param_3 - (longlong)param_2;
  if (param_3 == 0) {
    lVar2 = 0;
  }
  uVar1 = FUN_14005e740(param_2,lVar2,
                        *(uint *)(param_1[0x22] + -4 + (longlong)(int)param_1[0x21] * 4));
  if (*(uint *)(*param_1 + 0x1524) == uVar1) {
    FUN_140059f50(uVar1,0xb,(char *)param_2,param_3);
  }
  return uVar1;
}


