// FUN_140057960 @ 140057960  size=0xb2

ulonglong FUN_140057960(byte *param_1,uint param_2,byte *param_3,ulonglong param_4)

{
  longlong *plVar1;
  longlong lVar2;
  bool bVar3;
  uint uVar4;
  ulonglong in_RAX;
  ulonglong uVar5;
  
  lVar2 = DAT_14014c000;
  plVar1 = *(longlong **)(DAT_14014c000 + 0x14c0);
  if (*(char *)((longlong)plVar1 + 0xd1) != '\0') {
    return in_RAX & 0xffffffffffffff00;
  }
  if (param_1 == (byte *)0x0) {
    uVar4 = *(uint *)(DAT_14014c000 + 0x1eb0);
  }
  else {
    uVar4 = *(uint *)(plVar1[0x22] + -4 + (longlong)(int)plVar1[0x21] * 4);
    param_3 = (byte *)(ulonglong)uVar4;
    uVar4 = FUN_14005e740(param_1,0,uVar4);
    if (*(uint *)(*plVar1 + 0x1524) == uVar4) {
      param_4 = 0;
      FUN_140059f50(uVar4,0xb,(char *)param_1,0);
      param_3 = param_1;
    }
  }
  bVar3 = FUN_14005ffa0(param_2,*(int *)(lVar2 + 0x1eb0));
  if (bVar3) {
    FUN_140066e90(uVar4,(byte)param_2,param_3,param_4);
  }
  uVar5 = FUN_140057a20(uVar4,0x141);
  return uVar5;
}


