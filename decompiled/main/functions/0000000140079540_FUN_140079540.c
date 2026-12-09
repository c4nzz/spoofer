// FUN_140079540 @ 140079540  size=0x141

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140079540(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  int *piVar8;
  undefined1 auVar9 [16];
  longlong *plVar10;
  longlong *plVar11;
  longlong *plVar12;
  undefined8 *puVar13;
  undefined1 auVar14 [16];
  
  auVar9 = _DAT_1400fafb0;
  lVar5 = *(longlong *)(param_1 + 0x28);
  lVar6 = *(longlong *)(param_1 + 0x30);
  *(longlong *)(param_1 + 0x38) = param_2;
  uVar3 = *(undefined8 *)(param_2 + 0x24);
  *(longlong *)(param_1 + 0x28) = param_2;
  auVar14._4_4_ = (float)(int)((ulonglong)uVar3 >> 0x20);
  auVar14._0_4_ = (float)(int)uVar3;
  auVar14._8_8_ = 0;
  auVar14 = divps(auVar9,auVar14);
  *(longlong *)(param_1 + 0x54) = auVar14._0_8_;
  plVar12 = *(longlong **)(param_1 + 0x98);
  plVar1 = plVar12 + *(int *)(param_1 + 0x90);
  if (*(int *)(param_1 + 0x90) != 0) {
    do {
      lVar7 = *plVar12;
      if ((*(longlong *)(lVar7 + 0x70) == 0) || (*(char *)(*(longlong *)(lVar7 + 0x70) + 1) != '\0')
         ) {
        puVar13 = *(undefined8 **)(lVar7 + 0x68);
        puVar2 = puVar13 + *(int *)(lVar7 + 0x60);
        for (; puVar13 != puVar2; puVar13 = puVar13 + 1) {
                    /* WARNING: Read-only address (ram,0x0001400fafb0) is written */
          piVar8 = (int *)*puVar13;
          if ((((0 < *piVar8) && (*(longlong *)(piVar8 + 0x1e) == lVar6)) &&
              (*(longlong *)(piVar8 + 0x1c) == lVar5)) && (*(longlong *)(piVar8 + 0x1c) != param_2))
          {
            *(longlong *)(piVar8 + 0x1c) = param_2;
            *(longlong *)(piVar8 + 0x1e) = lVar6;
            iVar4 = piVar8[0x2c];
            lVar7 = *(longlong *)(piVar8 + 0x2e);
            *(longlong *)(lVar7 + -0x10 + (longlong)iVar4 * 0x10) = param_2;
            *(longlong *)(lVar7 + -8 + (longlong)iVar4 * 0x10) = lVar6;
            FUN_140085920(piVar8);
          }
          plVar10 = *(longlong **)(piVar8 + 0x2e);
          plVar11 = plVar10 + (longlong)piVar8[0x2c] * 2;
          for (; plVar10 != plVar11; plVar10 = plVar10 + 2) {
                    /* WARNING: Read-only address (ram,0x0001400fafb0) is written */
            if ((plVar10[1] == lVar6) && (*plVar10 == lVar5)) {
              *plVar10 = param_2;
              plVar10[1] = lVar6;
            }
          }
                    /* WARNING: Read-only address (ram,0x0001400fafb0) is written */
        }
      }
      plVar12 = plVar12 + 1;
    } while (plVar12 != plVar1);
  }
  return;
}


