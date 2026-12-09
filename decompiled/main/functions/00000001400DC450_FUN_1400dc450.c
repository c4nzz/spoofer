// FUN_1400dc450 @ 1400dc450  size=0x54

void FUN_1400dc450(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  
  *(undefined8 **)(param_2 + 0x38) = *(undefined8 **)(param_2 + 0x90);
  lVar1 = *(longlong *)(param_2 + 0x98);
  *(longlong *)(param_2 + 0x40) = lVar1;
  *(undefined8 **)(param_2 + 0x48) = *(undefined8 **)(param_2 + 0xa8);
  plVar2 = *(longlong **)(param_2 + 0x28);
  FUN_140009720(*(undefined8 **)(param_2 + 0xa8),*plVar2,*(undefined8 **)(param_2 + 0x90));
  *(undefined8 *)(param_2 + 0x30) = 0;
  *plVar2 = lVar1;
                    /* WARNING: Subroutine does not return */
  FUN_1400ab950((longlong *)0x0,(byte *)0x0);
}


