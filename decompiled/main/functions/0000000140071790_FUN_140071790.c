// FUN_140071790 @ 140071790  size=0x175

uint FUN_140071790(undefined8 param_1,undefined8 param_2,longlong param_3,undefined1 (*param_4) [32]
                  )

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  short sVar4;
  short sVar5;
  undefined2 *puVar6;
  int local_res18 [4];
  ushort local_18 [2];
  undefined2 local_14 [6];
  
  iVar1 = FUN_140073150(param_4,0x1400fac30,local_18,local_14);
  if (iVar1 == 2) {
    *(ushort *)(param_3 + 4) = local_18[0];
    *(undefined2 *)(param_3 + 6) = local_14[0];
    return (uint)local_18[0];
  }
  puVar6 = local_14;
  iVar1 = FUN_140073150(param_4,0x1400fac40,local_18,puVar6);
  if (iVar1 == 2) {
    *(ushort *)(param_3 + 8) = local_18[0];
    *(undefined2 *)(param_3 + 10) = local_14[0];
    return (uint)local_18[0];
  }
  uVar3 = FUN_140073150(param_4,0x1400fac50,local_res18,puVar6);
  if ((int)uVar3 == 1) {
    *(byte *)(param_3 + 0xe) = *(byte *)(param_3 + 0xe) & 0xfe;
    *(byte *)(param_3 + 0xe) = *(byte *)(param_3 + 0xe) | local_res18[0] != 0;
    return (uint)CONCAT71((int7)((ulonglong)uVar3 >> 8),local_res18[0] != 0);
  }
  iVar1 = FUN_140073150(param_4,0x1400fac60,local_res18,puVar6);
  if (iVar1 == 1) {
    *(byte *)(param_3 + 0xe) = *(byte *)(param_3 + 0xe) & 0xfd;
    *(byte *)(param_3 + 0xe) = *(byte *)(param_3 + 0xe) | -(local_res18[0] != 0) & 2U;
    return -local_res18[0];
  }
  uVar2 = FUN_140073150(param_4,0x1400fac70,local_res18,puVar6);
  if (uVar2 == 1) {
    sVar5 = (short)(local_res18[0] / 100);
    uVar2 = (local_res18[0] / 10000) * 100;
    sVar4 = (short)(local_res18[0] / 10000);
    *(ushort *)(param_3 + 0xc) =
         ((short)local_res18[0] + sVar5 * -4) * 0x800 | sVar4 + 0x30U & 0x7f |
         (sVar5 + sVar4 * -100 & 0xfU) << 7;
  }
  return uVar2;
}


