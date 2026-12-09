// FUN_1400466f0 @ 1400466f0  size=0xb0

longlong * FUN_1400466f0(longlong *param_1)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong *plVar4;
  undefined1 (*pauVar5) [32];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar2 = FUN_1400aa670(0xaa67);
  if (lVar2 == 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
    pcVar1 = (code *)swi(3);
    plVar4 = (longlong *)(*pcVar1)();
    return plVar4;
  }
  pauVar5 = (undefined1 (*) [32])(lVar2 + 0x27U & 0xffffffffffffffe0);
  *(longlong *)(pauVar5[-1] + 0x18) = lVar2;
  param_1[2] = (longlong)(pauVar5 + 0x552);
  *param_1 = (longlong)pauVar5;
  FUN_1400da1f0(pauVar5,0,0xaa40);
  param_1[1] = (longlong)(pauVar5 + 0x552);
  uVar3 = 0;
  do {
    *(char *)(uVar3 + *param_1) =
         (char)uVar3 * '\r' + (&DAT_1400ed2b0)[(uint)uVar3 & 0x1f] ^ (&DAT_1400ed2d0)[uVar3];
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0xaa40);
  return param_1;
}


