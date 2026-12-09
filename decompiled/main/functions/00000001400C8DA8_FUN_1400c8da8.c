// FUN_1400c8da8 @ 1400c8da8  size=0xe9

longlong * FUN_1400c8da8(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  uint uVar3;
  LPVOID pvVar4;
  longlong lVar5;
  longlong *plVar6;
  bool bVar7;
  
  plVar6 = (longlong *)(DAT_14014c940 + 0x18);
  plVar1 = plVar6 + (longlong)DAT_14014c938 + -3;
  do {
    if (plVar6 == plVar1) {
LAB_1400c8e24:
      *param_1 = 0;
      return param_1;
    }
    lVar5 = *plVar6;
    if (lVar5 == 0) {
      pvVar4 = _calloc_base(1,0x58);
      *plVar6 = (longlong)pvVar4;
      FUN_1400c5f70((LPVOID)0x0);
      if (*plVar6 != 0) {
        *(undefined4 *)(*plVar6 + 0x18) = 0xffffffff;
        InitializeCriticalSectionEx((LPCRITICAL_SECTION)(*plVar6 + 0x30),4000,0);
        lVar5 = *plVar6;
        LOCK();
        *(uint *)(lVar5 + 0x14) = *(uint *)(lVar5 + 0x14) | 0x2000;
        UNLOCK();
        FUN_1400b78cc(lVar5);
LAB_1400c8e40:
        *param_1 = lVar5;
        return param_1;
      }
      goto LAB_1400c8e24;
    }
    if ((*(uint *)(lVar5 + 0x14) >> 0xd & 1) == 0) {
      FUN_1400b78cc(lVar5);
      uVar3 = *(uint *)(lVar5 + 0x14);
      do {
        LOCK();
        uVar2 = *(uint *)(lVar5 + 0x14);
        bVar7 = uVar3 == uVar2;
        if (bVar7) {
          *(uint *)(lVar5 + 0x14) = uVar3 | 0x2000;
        }
        else {
          uVar3 = uVar2;
        }
        UNLOCK();
      } while (!bVar7);
      if ((~(byte)(uVar3 >> 0xd) & 1) != 0) goto LAB_1400c8e40;
      FUN_1400b78d8(lVar5);
    }
    plVar6 = plVar6 + 1;
  } while( true );
}


