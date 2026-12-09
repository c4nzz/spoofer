// FUN_1400401b0 @ 1400401b0  size=0xd0

void FUN_1400401b0(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  ushort uVar2;
  longlong *plVar3;
  longlong lVar4;
  code *pcVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong *plVar8;
  
  plVar3 = (longlong *)param_1[1];
  for (plVar8 = (longlong *)*param_1; plVar8 != plVar3; plVar8 = plVar8 + 3) {
    uVar7 = 0;
    if ((int)plVar8[2] != 0) {
      do {
        uVar2 = *(ushort *)(plVar8[1] + uVar7 * 2);
        if ((byte)(uVar2 >> 0xc) == 10) {
          plVar1 = (longlong *)((ulonglong)(uVar2 & 0xfff) + *plVar8);
          *plVar1 = *plVar1 + param_2;
        }
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
      } while (uVar6 < *(uint *)(plVar8 + 2));
    }
  }
  lVar4 = *param_1;
  if (lVar4 != 0) {
    if ((0xfff < (ulonglong)(((param_1[2] - lVar4) / 0x18) * 0x18)) &&
       (0x1f < (lVar4 - *(longlong *)(lVar4 + -8)) - 8U)) {
      pcVar5 = (code *)swi(0x29);
      (*pcVar5)(5);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    FUN_1400aa6c0();
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}


