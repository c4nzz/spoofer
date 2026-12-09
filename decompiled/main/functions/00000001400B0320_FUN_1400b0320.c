// FUN_1400b0320 @ 1400b0320  size=0x11b

undefined1 FUN_1400b0320(longlong param_1,int *param_2)

{
  int iVar1;
  uint *puVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  undefined1 uVar7;
  int *piVar8;
  int iVar9;
  undefined1 local_res10;
  
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400c11b8();
  }
  uVar7 = 0;
  iVar9 = 0;
  local_res10 = 0;
  if (0 < *param_2) {
    do {
      lVar3 = FUN_1400ac710();
      iVar1 = *(int *)(*(longlong *)(param_1 + 0x30) + 0xc);
      lVar4 = FUN_1400ac710();
      iVar6 = *(int *)(*(int *)(*(longlong *)(param_1 + 0x30) + 0xc) + lVar4);
      if (0 < iVar6) {
        piVar8 = (int *)((longlong)iVar1 + 4 + lVar3);
        do {
          lVar3 = FUN_1400ac710();
          puVar2 = *(uint **)(param_1 + 0x30);
          iVar1 = *piVar8;
          lVar4 = FUN_1400ac6f0();
          uVar5 = FUN_1400aed60((byte *)(lVar4 + param_2[1] + (longlong)iVar9 * 0x14),
                                (byte *)(lVar3 + iVar1),puVar2);
          if ((int)uVar5 != 0) {
            uVar7 = 1;
            local_res10 = 1;
            goto LAB_1400b03fe;
          }
          iVar6 = iVar6 + -1;
          piVar8 = piVar8 + 1;
        } while (0 < iVar6);
        uVar7 = local_res10;
      }
LAB_1400b03fe:
      iVar9 = iVar9 + 1;
    } while (iVar9 < *param_2);
  }
  return uVar7;
}


