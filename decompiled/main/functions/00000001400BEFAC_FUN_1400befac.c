// FUN_1400befac @ 1400befac  size=0x85

undefined8 FUN_1400befac(longlong param_1,byte param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  uint uVar3;
  ushort *puVar4;
  
  puVar2 = __pctype_func();
  if (-1 < (short)puVar2[param_2]) {
LAB_1400bf024:
    return CONCAT71((int7)((ulonglong)puVar2 >> 8),1);
  }
  puVar4 = *(ushort **)(param_1 + 0x18);
  puVar1 = *(ushort **)(param_1 + 0x10);
  if (puVar4 == puVar1) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = (uint)(byte)*puVar4;
    puVar4 = (ushort *)((longlong)puVar4 + 1);
    *(ushort **)(param_1 + 0x18) = puVar4;
  }
  puVar2 = (ushort *)0x0;
  if (uVar3 == *(byte *)(param_1 + 0x39)) goto LAB_1400bf024;
  if (puVar4 == *(ushort **)(param_1 + 8)) {
LAB_1400bf004:
    puVar2 = puVar4;
    if (puVar2 == *(ushort **)(param_1 + 8)) goto LAB_1400bf020;
    puVar4 = puVar2;
    if (puVar2 == puVar1) goto LAB_1400bf012;
  }
  else {
    if ((puVar4 != puVar1) || (uVar3 != 0xffffffff)) {
      *(ushort **)(param_1 + 0x18) = (ushort *)((longlong)puVar4 + -1);
      puVar4 = (ushort *)((longlong)puVar4 + -1);
      goto LAB_1400bf004;
    }
LAB_1400bf012:
    if (param_2 == 0xff) goto LAB_1400bf020;
  }
  puVar2 = (ushort *)((longlong)puVar4 + -1);
  *(ushort **)(param_1 + 0x18) = puVar2;
LAB_1400bf020:
  return (ulonglong)puVar2 & 0xffffffffffffff00;
}


