// FUN_1400cbb44 @ 1400cbb44  size=0x1f9

undefined1 FUN_1400cbb44(undefined8 *param_1)

{
  byte bVar1;
  __acrt_ptd *p_Var2;
  undefined4 *puVar3;
  undefined8 uVar4;
  ushort uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined1 uVar9;
  ulonglong uVar10;
  undefined1 (*pauVar11) [32];
  undefined1 (*pauVar12) [32];
  undefined1 (*pauVar13) [32];
  
  uVar9 = 0;
  **(undefined8 **)*param_1 = 0;
  **(undefined8 **)param_1[1] = 0;
  uVar7 = (ulonglong)DAT_14014d370;
  uVar10 = uVar7;
  while ((uVar7 != 0 &&
         (uVar10 = uVar10 - 1,
         *(char *)((&DAT_14014cf70)[uVar10 >> 6] + 0x38 + (ulonglong)((uint)uVar10 & 0x3f) * 0x48)
         != '\0'))) {
    uVar7 = uVar7 - 1;
  }
  if (0x1c70 < uVar7) {
    p_Var2 = FUN_1400c3a40();
    *(undefined4 *)p_Var2 = 0xc;
    return 0;
  }
  uVar5 = (short)uVar7 * 9 + 4;
  puVar3 = _calloc_base((ulonglong)uVar5,1);
  if (puVar3 == (undefined4 *)0x0) {
    p_Var2 = FUN_1400c3a40();
    *(undefined4 *)p_Var2 = 0xc;
    goto LAB_1400cbd16;
  }
  *puVar3 = (int)uVar7;
  pauVar12 = (undefined1 (*) [32])(puVar3 + 1);
  pauVar13 = (undefined1 (*) [32])(*pauVar12 + uVar7);
  uVar10 = 0;
  pauVar11 = pauVar13;
  if (uVar7 != 0) {
    do {
      uVar6 = (ulonglong)((uint)uVar10 & 0x3f);
      lVar8 = (&DAT_14014cf70)[uVar10 >> 6];
      bVar1 = *(byte *)(lVar8 + 0x38 + uVar6 * 0x48);
      if ((bVar1 & 0x10) == 0) {
        (*pauVar12)[uVar10] = bVar1;
        uVar4 = *(undefined8 *)(lVar8 + 0x28 + uVar6 * 0x48);
      }
      else {
        (*pauVar12)[uVar10] = 0;
        uVar4 = 0xffffffffffffffff;
      }
      *(undefined8 *)*pauVar11 = uVar4;
      uVar10 = uVar10 + 1;
      pauVar11 = (undefined1 (*) [32])(*pauVar11 + 8);
    } while (uVar10 != uVar7);
  }
  if (*(char *)param_1[2] == '\0') {
    uVar6 = 0;
    uVar10 = 3;
    if (uVar7 < 3) {
      uVar10 = uVar7;
    }
    if (uVar10 != 0) {
      if ((1 < uVar10) &&
         (((undefined1 (*) [32])(pauVar13[-1] + uVar10 * 8 + 0x18) < pauVar12 ||
          ((undefined1 (*) [32])((longlong)puVar3 + uVar10 + 3) < pauVar13)))) {
        uVar7 = uVar10 & 0xfffffffffffffffe;
        do {
          uVar6 = uVar6 + 2;
        } while (uVar6 != uVar7);
        FUN_1400da1f0(pauVar12,0,uVar7);
        pauVar12 = (undefined1 (*) [32])(*pauVar12 + uVar7);
        FUN_1400da1f0(pauVar13,0xff,uVar7 * 8);
        pauVar13 = (undefined1 (*) [32])(*pauVar13 + uVar7 * 8);
        if (uVar6 == uVar10) goto LAB_1400cbcfa;
      }
      lVar8 = uVar10 - uVar6;
      do {
        (*pauVar12)[0] = 0;
        pauVar12 = (undefined1 (*) [32])(*pauVar12 + 1);
        *(undefined8 *)*pauVar13 = 0xffffffffffffffff;
        pauVar13 = (undefined1 (*) [32])(*pauVar13 + 8);
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
  }
LAB_1400cbcfa:
  uVar9 = 1;
  **(undefined8 **)*param_1 = puVar3;
  **(ulonglong **)param_1[1] = (ulonglong)uVar5;
LAB_1400cbd16:
  FUN_1400c5f70((LPVOID)0x0);
  return uVar9;
}


