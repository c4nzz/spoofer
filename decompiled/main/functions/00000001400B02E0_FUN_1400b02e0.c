// FUN_1400b02e0 @ 1400b02e0  size=0x3a

uint FUN_1400b02e0(longlong param_1,longlong param_2)

{
  uint uVar1;
  byte *pbVar2;
  
  if (*(int *)(param_2 + 8) == 0) {
    return 0;
  }
  pbVar2 = (byte *)((longlong)*(int *)(param_2 + 8) + *(longlong *)(param_1 + 8));
  uVar1 = *pbVar2 & 0xf;
  return *(uint *)(pbVar2 + (-4 - (longlong)(char)(&DAT_140106b38)[uVar1])) >>
         ((&DAT_140106b48)[uVar1] & 0x1f);
}


