// FUN_1400dc3d0 @ 1400dc3d0  size=0x71

void FUN_1400dc3d0(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  
  puVar1 = *(undefined8 **)(param_2 + 0x90);
  *(undefined8 **)(param_2 + 0x38) = puVar1;
  lVar2 = *(longlong *)(param_2 + 0x98);
  *(longlong *)(param_2 + 0x40) = lVar2;
  lVar3 = *(longlong *)(param_2 + 0xa8);
  *(longlong *)(param_2 + 0x48) = (longlong)puVar1 + lVar3;
  FUN_140009720((undefined8 *)((longlong)puVar1 + lVar3),(longlong)puVar1 + lVar3 * 2,puVar1);
  *(undefined8 *)(param_2 + 0x30) = 0;
  plVar4 = *(longlong **)(param_2 + 0x28);
  FUN_140009720((undefined8 *)((longlong)puVar1 + lVar3 * 2),*plVar4,
                (undefined8 *)((longlong)puVar1 + lVar3));
  *plVar4 = lVar2;
                    /* WARNING: Subroutine does not return */
  FUN_1400ab950((longlong *)0x0,(byte *)0x0);
}


