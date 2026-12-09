// FUN_140001ee4 @ 140001ee4  size=0x47

longlong FUN_140001ee4(char *param_1,longlong param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_3 != 0) {
    cVar1 = *param_1;
    uVar2 = 0;
    while (cVar1 != '\0') {
      uVar3 = uVar2 + 1;
      if (param_3 <= uVar3) break;
      *(ushort *)(param_2 + (ulonglong)uVar2 * 2) = (ushort)(byte)param_1[uVar2];
      uVar2 = uVar3;
      cVar1 = param_1[uVar3];
    }
    *(undefined2 *)(param_2 + (ulonglong)uVar2 * 2) = 0;
  }
  return param_2;
}


