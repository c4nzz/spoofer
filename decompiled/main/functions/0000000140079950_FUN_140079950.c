// FUN_140079950 @ 140079950  size=0x147

void FUN_140079950(int *param_1)

{
  ushort uVar1;
  longlong lVar2;
  uint *puVar3;
  undefined4 local_38;
  float local_34;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined4 local_10;
  
  lVar2 = *(longlong *)(param_1 + 0x16);
  puVar3 = (uint *)0x0;
  uVar1 = *(ushort *)(lVar2 + 0x32);
  if (uVar1 != 0) {
    puVar3 = (uint *)FUN_140077c30((longlong)param_1,uVar1);
  }
  if (puVar3 != (uint *)0x0) goto LAB_1400799f9;
  if ((uint)param_1[8] < 0x21) {
LAB_140079a46:
    param_1[0x13] = param_1[0x13] | 0x8000000;
    puVar3 = FUN_14007ccd0(param_1,0x20,(float *)0x0);
    param_1[0x13] = param_1[0x13] & 0xf7ffffff;
LAB_140079a64:
    if (puVar3 == (uint *)0x0) goto LAB_1400799bc;
    local_34 = (float)puVar3[1];
  }
  else {
    uVar1 = *(ushort *)(*(longlong *)(param_1 + 10) + 0x40);
    if (uVar1 != 0xfffe) {
      if (uVar1 == 0xffff) goto LAB_140079a46;
      puVar3 = (uint *)((ulonglong)uVar1 * 0x2c + *(longlong *)(param_1 + 0xe));
      goto LAB_140079a64;
    }
LAB_1400799bc:
    local_34 = (float)(int)((float)param_1[5] * 0.4 + 0.5);
  }
  local_10 = 0xffffffff;
  uStack_18 = 0;
  local_20 = 0;
  uStack_28 = 0;
  local_30 = 0;
  local_38 = 0;
  puVar3 = FUN_140078320(*(longlong *)(lVar2 + 8),param_1,0,(undefined8 *)&local_38);
LAB_1400799f9:
  param_1[0x10] = (int)(((longlong)puVar3 - *(longlong *)(param_1 + 0xe)) / 0x2c);
  param_1[4] = puVar3[1];
  return;
}


