// FUN_14000e9c0 @ 14000e9c0  size=0x75

bool FUN_14000e9c0(uint *param_1)

{
  uint *puVar1;
  longlong lVar2;
  uint *puVar3;
  
  if (*(ulonglong *)(param_1 + 6) < 8) {
    puVar3 = param_1;
  }
  else {
    puVar3 = *(uint **)param_1;
  }
  lVar2 = *(longlong *)(param_1 + 4) * 2 >> 1;
  if ((lVar2 < 2) || (0x19 < (*puVar3 & 0xffffffdf) - 0x3a0041)) {
    puVar1 = FUN_14000b1b0(puVar3,(uint *)(*(longlong *)(param_1 + 4) * 2 + (longlong)puVar3));
    return puVar3 != puVar1;
  }
  if ((lVar2 < 3) || (((short)puVar3[1] != 0x5c && ((short)puVar3[1] != 0x2f)))) {
    return false;
  }
  return true;
}


