// FUN_1400af830 @ 1400af830  size=0x1bb

longlong FUN_1400af830(longlong param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int *piVar4;
  PVOID pvVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong local_58 [4];
  
  pvVar5 = FUN_1400ad110();
  uVar2 = *(undefined8 *)((longlong)pvVar5 + 0x28);
  pvVar5 = FUN_1400ad110();
  uVar3 = *(undefined8 *)((longlong)pvVar5 + 0x20);
  piVar4 = *(int **)(param_1 + 0x50);
  lVar7 = *(longlong *)(param_1 + 0x40);
  local_58[0] = *(longlong *)(param_1 + 0x48);
  local_58[1] = *(undefined8 *)(param_1 + 0x68);
  uVar1 = *(undefined4 *)(param_1 + 0x38);
  FUN_1400b08b0(lVar7);
  pvVar5 = FUN_1400ad110();
  *(int **)((longlong)pvVar5 + 0x20) = piVar4;
  pvVar5 = FUN_1400ad110();
  *(longlong *)((longlong)pvVar5 + 0x28) = lVar7;
  pvVar5 = FUN_1400ad110();
  puVar6 = _CreateFrameInfo(local_58 + 2,
                            *(undefined8 *)(*(longlong *)((longlong)pvVar5 + 0x20) + 0x28));
  if (*(longlong *)(param_1 + 0x58) != 0) {
    FUN_1400ad110();
  }
  lVar7 = FUN_1400b0a50();
  if ((lVar7 < 2) && (lVar7 = local_58[lVar7], lVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_1400c11b8();
  }
  FUN_1400b0a80();
  FUN_1400ac690((longlong)puVar6);
  if ((((*piVar4 == -0x1f928c9d) && (piVar4[6] == 4)) && (piVar4[8] + 0xe66cfae0U < 3)) &&
     (uVar8 = FUN_1400ac930(*(longlong *)(piVar4 + 10)), (int)uVar8 != 0)) {
    __DestructExceptionObject(piVar4);
  }
  pvVar5 = FUN_1400ad110();
  *(undefined8 *)((longlong)pvVar5 + 0x20) = uVar3;
  pvVar5 = FUN_1400ad110();
  *(undefined8 *)((longlong)pvVar5 + 0x28) = uVar2;
  pvVar5 = FUN_1400ad110();
  *(undefined4 *)((longlong)pvVar5 + 0x78) = uVar1;
  pvVar5 = FUN_1400ad110();
  *(undefined4 *)((longlong)pvVar5 + 0x78) = 0xfffffffe;
  return lVar7;
}


