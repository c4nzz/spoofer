// FUN_1400dbfe0 @ 1400dbfe0  size=0x57

undefined8 FUN_1400dbfe0(undefined8 param_1,longlong param_2)

{
  int iVar1;
  longlong *plVar2;
  uint uVar3;
  
  plVar2 = *(longlong **)(param_2 + 0x50);
  iVar1 = *(int *)(*plVar2 + 4);
  uVar3 = 4;
  if (*(longlong *)((longlong)plVar2 + (longlong)iVar1 + 0x48) != 0) {
    uVar3 = 0;
  }
  uVar3 = uVar3 | *(uint *)((longlong)plVar2 + (longlong)iVar1 + 0x10) & 0x17 | 4;
  *(uint *)((longlong)plVar2 + (longlong)iVar1 + 0x10) = uVar3;
  if ((*(uint *)((longlong)plVar2 + (longlong)iVar1 + 0x14) & uVar3) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400ab950((longlong *)0x0,(byte *)0x0);
  }
  return 0;
}


