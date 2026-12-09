// FUN_140059980 @ 140059980  size=0xec

undefined8 * FUN_140059980(longlong param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  short sVar4;
  int iVar5;
  int *piVar6;
  undefined1 local_res10 [8];
  undefined8 *local_res18;
  undefined1 *local_res20;
  
  puVar2 = DAT_14014c000;
  local_res18 = (undefined8 *)(*(code *)PTR__malloc_base_14013bc40)(0x2b10,DAT_14014c010);
  puVar3 = DAT_14014c000;
  if (DAT_14014c000 != (undefined8 *)0x0) {
    piVar1 = (int *)((longlong)DAT_14014c000 + 4);
    piVar6 = (int *)(DAT_14014c000 + (longlong)*(short *)((longlong)DAT_14014c000 + 0x2984) + 0x531)
    ;
    if (*piVar6 != *piVar1) {
      iVar5 = *(short *)((longlong)DAT_14014c000 + 0x2984) + 1;
      sVar4 = (short)iVar5 + (short)(iVar5 / 6) * -6;
      *(short *)((longlong)DAT_14014c000 + 0x2984) = sVar4;
      piVar6 = (int *)(puVar3 + (longlong)sVar4 + 0x531);
      *piVar6 = *piVar1;
      *(undefined4 *)((longlong)puVar3 + (longlong)sVar4 * 8 + 0x298c) = 0;
    }
    *(short *)(piVar6 + 1) = (short)piVar6[1] + 1;
    *(int *)((longlong)puVar3 + 0x297c) = *(int *)((longlong)puVar3 + 0x297c) + 1;
  }
  local_res20 = local_res10;
  if (local_res18 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    puVar3 = FUN_1400513d0(local_res18,param_1);
  }
  DAT_14014c000 = puVar3;
  FUN_14005ed30();
  if (puVar2 != (undefined8 *)0x0) {
    DAT_14014c000 = puVar2;
  }
  return puVar3;
}


