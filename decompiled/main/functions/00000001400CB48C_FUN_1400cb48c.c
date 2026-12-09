// FUN_1400cb48c @ 1400cb48c  size=0x98

longlong FUN_1400cb48c(undefined1 (*param_1) [32])

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  undefined1 (*pauVar4) [32];
  ulonglong uVar6;
  ulonglong uVar5;
  ulonglong uVar8;
  ulonglong uVar7;
  
  plVar3 = (longlong *)FUN_1400c4ad0();
  if ((plVar3 != (longlong *)0x0) && (param_1 != (undefined1 (*) [32])0x0)) {
    uVar7 = 0xffffffffffffffff;
    do {
      uVar8 = uVar7;
      uVar7 = uVar8 + 1;
    } while (*(short *)(*param_1 + uVar8 * 2 + 2) != 0);
    pauVar4 = (undefined1 (*) [32])*plVar3;
    while (pauVar4 != (undefined1 (*) [32])0x0) {
      uVar6 = 0xffffffffffffffff;
      do {
        uVar5 = uVar6 + 1;
        lVar1 = uVar6 * 2;
        uVar6 = uVar5;
      } while (*(short *)(*pauVar4 + lVar1 + 2) != 0);
      if (((uVar7 < uVar5) && (*(short *)(*pauVar4 + uVar8 * 2 + 2) == 0x3d)) &&
         (iVar2 = FUN_1400d61f0(pauVar4,param_1,uVar7), iVar2 == 0)) {
        return *plVar3 + uVar7 * 2 + 2;
      }
      plVar3 = plVar3 + 1;
      pauVar4 = (undefined1 (*) [32])*plVar3;
    }
  }
  return 0;
}


