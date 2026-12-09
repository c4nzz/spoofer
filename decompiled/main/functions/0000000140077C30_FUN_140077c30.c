// FUN_140077c30 @ 140077c30  size=0x60

longlong FUN_140077c30(longlong param_1,ushort param_2)

{
  ushort uVar1;
  uint *puVar2;
  
  if ((ulonglong)param_2 < (ulonglong)(longlong)*(int *)(param_1 + 0x20)) {
    uVar1 = *(ushort *)(*(longlong *)(param_1 + 0x28) + (ulonglong)param_2 * 2);
    if (uVar1 == 0xfffe) {
      return 0;
    }
    if (uVar1 != 0xffff) {
      return (ulonglong)uVar1 * 0x2c + *(longlong *)(param_1 + 0x38);
    }
  }
  *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 0x8000000;
  puVar2 = FUN_14007ccd0((int *)param_1,param_2,(float *)0x0);
  *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) & 0xf7ffffff;
  return (longlong)puVar2;
}


