// FUN_140050fa0 @ 140050fa0  size=0xbc

longlong FUN_140050fa0(char *param_1,longlong param_2,undefined4 *param_3)

{
  ushort uVar1;
  int iVar2;
  size_t _Size;
  size_t sVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  _Size = strlen(param_1);
  lVar6 = *(int *)(param_2 + 0x3c) + param_2;
  uVar5 = 0;
  uVar1 = *(ushort *)(lVar6 + 6);
  lVar6 = (ulonglong)*(ushort *)(lVar6 + 0x14) + lVar6;
  if (uVar1 != 0) {
    do {
      iVar2 = memcmp((void *)(lVar6 + 0x18 + uVar5 * 0x28),param_1,_Size);
      if ((iVar2 == 0) && (sVar3 = strlen((char *)(lVar6 + 0x18 + uVar5 * 0x28)), _Size == sVar3)) {
        if (*(int *)(lVar6 + 0x24 + uVar5 * 0x28) == 0) {
          return 0;
        }
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = *(undefined4 *)(lVar6 + 0x20 + uVar5 * 0x28);
        }
        return (ulonglong)*(uint *)(lVar6 + 0x24 + uVar5 * 0x28) + param_2;
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
    } while (uVar4 < uVar1);
  }
  return 0;
}


