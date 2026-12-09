// FUN_1400abf10 @ 1400abf10  size=0x123

undefined8 *
FUN_1400abf10(undefined8 *param_1,undefined8 param_2,int param_3,ulonglong *param_4,longlong param_5
             )

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  int *piVar9;
  longlong lVar10;
  
  uVar5 = *(uint *)(param_5 + 0xc);
  iVar3 = FUN_1400ad3f0(param_5,param_4);
  if (uVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400c11b8();
  }
  uVar4 = 0xffffffff;
  uVar6 = 0xffffffff;
  lVar2 = param_4[1] + (longlong)*(int *)(param_5 + 0x10);
  uVar7 = uVar5;
  do {
    uVar1 = uVar7 - 1;
    if ((*(int *)(lVar2 + 4 + (ulonglong)uVar1 * 0x14) < iVar3) &&
       (iVar3 <= *(int *)(lVar2 + 8 + (ulonglong)uVar1 * 0x14))) {
      lVar10 = (longlong)*(int *)(param_5 + 0x10) + (ulonglong)(uVar7 - 1) * 0x14 + param_4[1];
      goto LAB_1400abf91;
    }
    uVar7 = uVar1;
  } while (uVar1 != 0);
  lVar10 = 0;
LAB_1400abf91:
  uVar8 = 0;
  do {
    if (lVar10 == 0) {
      piVar9 = (int *)(lVar2 + 4 + uVar8 * 0x14);
LAB_1400abfd2:
      if ((*(int *)(lVar2 + uVar8 * 0x14) <= param_3) && (param_3 <= *piVar9)) {
        uVar6 = uVar8;
        if (uVar4 != 0xffffffff) {
          uVar6 = (ulonglong)uVar4;
        }
        uVar4 = (uint)uVar6;
        uVar6 = uVar8;
      }
    }
    else if ((*(int *)(lVar10 + 4) < *(int *)(lVar2 + uVar8 * 0x14)) &&
            (piVar9 = (int *)(lVar2 + 4 + uVar8 * 0x14),
            *(int *)(lVar2 + 4 + uVar8 * 0x14) <= *(int *)(lVar10 + 8))) goto LAB_1400abfd2;
    uVar7 = (int)uVar8 + 1;
    uVar8 = (ulonglong)uVar7;
    if (uVar5 <= uVar7) {
      *param_1 = param_2;
      param_1[2] = param_2;
      uVar5 = 0;
      if (uVar4 != 0xffffffff) {
        uVar5 = uVar4;
      }
      *(uint *)(param_1 + 1) = uVar5;
      iVar3 = 0;
      if (uVar4 != 0xffffffff) {
        iVar3 = (int)uVar6 + 1;
      }
      *(int *)(param_1 + 3) = iVar3;
      return param_1;
    }
  } while( true );
}


