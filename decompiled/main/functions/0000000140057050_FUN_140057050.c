// FUN_140057050 @ 140057050  size=0x90

void FUN_140057050(byte *param_1,undefined1 (*param_2) [32],uint param_3,uint param_4)

{
  longlong *plVar1;
  longlong lVar2;
  uint uVar3;
  
  lVar2 = DAT_14014c000;
  *(undefined1 *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0xce) = 1;
  plVar1 = *(longlong **)(lVar2 + 0x14c0);
  uVar3 = FUN_14005e740(param_1,0,*(uint *)(plVar1[0x22] + -4 + (longlong)(int)plVar1[0x21] * 4));
  if (*(uint *)(*plVar1 + 0x1524) == uVar3) {
    FUN_140059f50(uVar3,0xb,(char *)param_1,0);
  }
  FUN_1400570e0((longlong)param_1,uVar3,param_2,(float *)(ulonglong)param_3,param_4);
  return;
}


