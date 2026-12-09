// FUN_1400a3af0 @ 1400a3af0  size=0x3e

void FUN_1400a3af0(void)

{
  longlong *plVar1;
  longlong lVar2;
  
  lVar2 = FUN_14005d330();
  if (lVar2 == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = FUN_14005d500();
    lVar2 = *(longlong *)(lVar2 + 0xa8);
  }
  plVar1 = *(longlong **)(*(longlong *)(lVar2 + 0x78) + 8);
                    /* WARNING: Could not recover jumptable at 0x0001400a3b2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x50))(plVar1,0,1,lVar2 + 0x48);
  return;
}


