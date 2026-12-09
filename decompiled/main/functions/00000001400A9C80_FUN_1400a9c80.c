// FUN_1400a9c80 @ 1400a9c80  size=0x87

undefined4 * FUN_1400a9c80(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  ushort *puVar3;
  longlong lVar4;
  short *psVar5;
  
  uVar1 = FUN_1400c1210();
  *param_1 = uVar1;
  puVar2 = _calloc_base(0x100,2);
  *(undefined8 **)(param_1 + 2) = puVar2;
  if (puVar2 == (undefined8 *)0x0) {
    puVar3 = __pctype_func();
    *(ushort **)(param_1 + 2) = puVar3;
    param_1[4] = 0;
  }
  else {
    puVar3 = __pctype_func();
    FUN_1400d9b40(puVar2,(undefined8 *)puVar3,0x200);
    param_1[4] = 1;
  }
  lVar4 = FUN_1400c1240();
  lVar4 = *(longlong *)(lVar4 + 8);
  *(longlong *)(param_1 + 6) = lVar4;
  if (lVar4 != 0) {
    psVar5 = FUN_1400c3870(lVar4);
    *(short **)(param_1 + 6) = psVar5;
  }
  return param_1;
}


