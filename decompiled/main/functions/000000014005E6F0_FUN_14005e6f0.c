// FUN_14005e6f0 @ 14005e6f0  size=0x42

uint FUN_14005e6f0(byte *param_1,longlong param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar2;
  
  pbVar1 = param_1 + param_2;
  uVar2 = ~param_3;
  for (; param_1 < pbVar1; param_1 = param_1 + 1) {
    uVar2 = uVar2 >> 8 ^
            *(uint *)(&DAT_1400f8f20 + ((ulonglong)(uVar2 & 0xff) ^ (ulonglong)*param_1) * 4);
  }
  return ~uVar2;
}


