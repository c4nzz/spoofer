// FUN_140077bb0 @ 140077bb0  size=0x73

uint * FUN_140077bb0(int *param_1,ushort param_2)

{
  ushort uVar1;
  uint *puVar2;
  
  if ((ulonglong)param_2 < (ulonglong)(longlong)param_1[8]) {
    uVar1 = *(ushort *)(*(longlong *)(param_1 + 10) + (ulonglong)param_2 * 2);
    if (uVar1 == 0xfffe) {
      return (uint *)((longlong)param_1[0x10] * 0x2c + *(longlong *)(param_1 + 0xe));
    }
    if (uVar1 != 0xffff) {
      return (uint *)((ulonglong)uVar1 * 0x2c + *(longlong *)(param_1 + 0xe));
    }
  }
  puVar2 = FUN_14007ccd0(param_1,param_2,(float *)0x0);
  if (puVar2 == (uint *)0x0) {
    puVar2 = (uint *)((longlong)param_1[0x10] * 0x2c + *(longlong *)(param_1 + 0xe));
  }
  return puVar2;
}


