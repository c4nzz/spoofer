// FUN_1400270d0 @ 1400270d0  size=0xa6

ulonglong FUN_1400270d0(ushort *param_1,ulonglong param_2)

{
  ushort *puVar1;
  ushort uVar2;
  ulonglong uVar3;
  ushort *puVar4;
  
  uVar3 = param_2 ^ 0xcbf29ce484222325;
  if (*(ulonglong *)(param_1 + 0xc) < 8) {
    puVar4 = param_1;
  }
  else {
    puVar4 = *(ushort **)param_1;
  }
  puVar1 = puVar4 + *(ulonglong *)(param_1 + 8);
  if ((*(ulonglong *)(param_1 + 8) & 0x7fffffffffffffff) != 0) {
    do {
      uVar2 = *puVar4;
      puVar4 = puVar4 + 1;
      uVar3 = (uVar3 ^ uVar2) * 0x100000001b3;
      uVar3 = uVar3 ^ uVar3 >> 0x1d;
    } while (puVar4 != puVar1);
  }
  uVar3 = (uVar3 + 0x9e3779b97f4a7c15 >> 0x1e ^ uVar3 + 0x9e3779b97f4a7c15) * -0x40a7b892e31b1a47;
  uVar3 = (uVar3 >> 0x1b ^ uVar3) * -0x6b2fb644ecceee15;
  return uVar3 >> 0x1f ^ uVar3;
}


