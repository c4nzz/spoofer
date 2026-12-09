// FUN_14005d3f0 @ 14005d3f0  size=0xa0

uint FUN_14005d3f0(longlong *param_1,ulonglong param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = ~*(uint *)(param_1[0x22] + -4 + (longlong)(int)param_1[0x21] * 4);
  iVar1 = (int)param_2;
  uVar2 = uVar2 >> 8 ^ *(uint *)(&DAT_1400f8f20 + ((ulonglong)(uVar2 & 0xff) ^ param_2 & 0xff) * 4);
  uVar2 = uVar2 >> 8 ^
          *(uint *)(&DAT_1400f8f20 + (ulonglong)(iVar1 >> 8 & 0xffU ^ uVar2 & 0xff) * 4);
  uVar2 = uVar2 >> 8 ^
          *(uint *)(&DAT_1400f8f20 + (ulonglong)(iVar1 >> 0x10 & 0xffU ^ uVar2 & 0xff) * 4);
  uVar2 = ~(uVar2 >> 8 ^
           *(uint *)(&DAT_1400f8f20 + (ulonglong)(iVar1 >> 0x18 & 0xffU ^ uVar2 & 0xff) * 4));
  if (*(uint *)(*param_1 + 0x1524) == uVar2) {
    FUN_140059f50(uVar2,4,(char *)(longlong)iVar1,0);
  }
  return uVar2;
}


