// FUN_140089610 @ 140089610  size=0xb7

uint FUN_140089610(longlong param_1,uint param_2,char *param_3)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = (uint)CONCAT11(*(undefined1 *)((ulonglong)param_2 + 4 + param_1),
                         *(undefined1 *)((ulonglong)param_2 + 5 + param_1));
  if (uVar4 != 0) {
    uVar3 = 0;
    do {
      uVar1 = uVar3 * 0x10 + param_2 + 0xc;
      uVar2 = (ulonglong)uVar1;
      if (((((uint)*(byte *)((ulonglong)uVar1 + param_1) == (int)*param_3) &&
           ((uint)*(byte *)(uVar2 + 1 + param_1) == (int)param_3[1])) &&
          ((uint)*(byte *)(uVar2 + 2 + param_1) == (int)param_3[2])) &&
         ((uint)*(byte *)(uVar2 + 3 + param_1) == (int)param_3[3])) {
        return (uint)*(byte *)(uVar2 + 9 + param_1) << 0x10 |
               (uint)*(byte *)(uVar2 + 10 + param_1) << 8 |
               (uint)*(byte *)(uVar2 + 8 + param_1) << 0x18 | (uint)*(byte *)(uVar2 + 0xb + param_1)
        ;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar4);
  }
  return 0;
}


