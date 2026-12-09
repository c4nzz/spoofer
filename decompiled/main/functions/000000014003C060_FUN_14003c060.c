// FUN_14003c060 @ 14003c060  size=0x198

longlong * FUN_14003c060(longlong *param_1,byte *param_2)

{
  byte *pbVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  byte bVar4;
  code *pcVar5;
  longlong lVar6;
  undefined2 *puVar7;
  longlong *plVar8;
  ulonglong uVar9;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 7;
  *(undefined2 *)param_1 = 0;
  uVar9 = *(ulonglong *)(param_2 + 0x10);
  if (uVar9 < 8) {
LAB_14003c15a:
    if (0xf < *(ulonglong *)(param_2 + 0x18)) {
      param_2 = *(byte **)param_2;
    }
    if (uVar9 != 0) {
      pbVar1 = param_2 + uVar9;
      do {
        bVar4 = *param_2;
        uVar9 = param_1[2];
        if (uVar9 < (ulonglong)param_1[3]) {
          param_1[2] = uVar9 + 1;
          if ((ulonglong)param_1[3] < 8) {
            *(ushort *)((longlong)param_1 + uVar9 * 2) = (ushort)bVar4;
            *(undefined2 *)((longlong)param_1 + uVar9 * 2 + 2) = 0;
          }
          else {
            lVar6 = *param_1;
            *(ushort *)(lVar6 + uVar9 * 2) = (ushort)bVar4;
            *(undefined2 *)(lVar6 + 2 + uVar9 * 2) = 0;
          }
        }
        else {
          FUN_1400093a0(param_1,1,(ulonglong)param_1 & 0xff,(ushort)bVar4);
        }
        param_2 = param_2 + 1;
      } while (param_2 != pbVar1);
    }
    return param_1;
  }
  if (0x7ffffffffffffffe < uVar9) {
                    /* WARNING: Subroutine does not return */
    FUN_140007200();
  }
  uVar9 = uVar9 | 7;
  if (uVar9 < 0x7fffffffffffffff) {
    if (uVar9 < 10) {
      uVar9 = 10;
    }
    if (uVar9 + 1 < 0x8000000000000000) {
      uVar2 = uVar9 * 2 + 2;
      if (uVar2 == 0) {
        puVar7 = (undefined2 *)0x0;
      }
      else if (uVar2 < 0x1000) {
        puVar7 = (undefined2 *)FUN_1400aa670(uVar2);
      }
      else {
        uVar3 = uVar9 * 2 + 0x29;
        if (uVar3 <= uVar2) goto LAB_14003c1e6;
        lVar6 = FUN_1400aa670(uVar3);
        if (lVar6 == 0) {
          pcVar5 = (code *)swi(0x29);
          (*pcVar5)(5);
          pcVar5 = (code *)swi(3);
          plVar8 = (longlong *)(*pcVar5)();
          return plVar8;
        }
        puVar7 = (undefined2 *)(lVar6 + 0x27U & 0xffffffffffffffe0);
        *(longlong *)(puVar7 + -4) = lVar6;
      }
      param_1[3] = uVar9;
      *puVar7 = (short)*param_1;
      *param_1 = (longlong)puVar7;
      param_1[2] = 0;
      uVar9 = *(ulonglong *)(param_2 + 0x10);
      goto LAB_14003c15a;
    }
  }
LAB_14003c1e6:
                    /* WARNING: Subroutine does not return */
  FUN_1400070a0();
}


