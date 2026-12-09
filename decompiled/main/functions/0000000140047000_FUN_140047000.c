// FUN_140047000 @ 140047000  size=0x2b9

undefined8 * FUN_140047000(float *param_1,undefined8 *param_2,byte *param_3,undefined8 *param_4)

{
  float *pfVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  float fVar12;
  
  uVar11 = (((((((((ulonglong)*param_3 ^ 0xcbf29ce484222325) * 0x100000001b3 ^ (ulonglong)param_3[1]
                 ) * 0x100000001b3 ^ (ulonglong)param_3[2]) * 0x100000001b3 ^ (ulonglong)param_3[3])
               * 0x100000001b3 ^ (ulonglong)param_3[4]) * 0x100000001b3 ^ (ulonglong)param_3[5]) *
             0x100000001b3 ^ (ulonglong)param_3[6]) * 0x100000001b3 ^ (ulonglong)param_3[7]) *
           0x100000001b3;
  puVar6 = *(undefined8 **)
            (*(longlong *)(param_1 + 6) + 8 + (*(ulonglong *)(param_1 + 0xc) & uVar11) * 0x10);
  pfVar1 = param_1 + 2;
  puVar9 = *(undefined8 **)pfVar1;
  if (puVar6 != puVar9) {
    lVar7 = puVar6[2];
    puVar9 = puVar6;
    while( true ) {
      if (*(longlong *)param_3 == lVar7) {
        *param_2 = puVar9;
        *(undefined1 *)(param_2 + 1) = 0;
        return param_2;
      }
      if (puVar9 == *(undefined8 **)
                     (*(longlong *)(param_1 + 6) + (*(ulonglong *)(param_1 + 0xc) & uVar11) * 0x10))
      break;
      puVar9 = (undefined8 *)puVar9[1];
      lVar7 = puVar9[2];
    }
  }
  if (*(longlong *)(param_1 + 4) == 0x492492492492492) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a70e0(0x1400e3da8);
  }
  puVar6 = (undefined8 *)FUN_1400aa670(0x38);
  puVar6[2] = *(undefined8 *)param_3;
  uVar5 = param_4[1];
  puVar6[3] = *param_4;
  puVar6[4] = uVar5;
  uVar5 = param_4[3];
  puVar6[5] = param_4[2];
  puVar6[6] = uVar5;
  uVar2 = *(ulonglong *)(param_1 + 0xe);
  if (*param_1 < (float)(*(longlong *)(param_1 + 4) + 1) / (float)uVar2) {
    uVar8 = FUN_1400b9170();
    fVar12 = (float)uVar8;
    lVar7 = 0;
    if ((9.223372e+18 <= fVar12) && (fVar12 = fVar12 - 9.223372e+18, fVar12 < 9.223372e+18)) {
      lVar7 = -0x8000000000000000;
    }
    uVar8 = 8;
    if (8 < (ulonglong)((longlong)fVar12 + lVar7)) {
      uVar8 = (longlong)fVar12 + lVar7;
    }
    uVar10 = uVar2;
    if ((uVar2 < uVar8) && ((0x1ff < uVar2 || (uVar10 = uVar2 * 8, uVar2 * 8 < uVar8)))) {
      uVar10 = uVar8;
    }
    FUN_14004a240((longlong)param_1,uVar10);
    puVar3 = *(undefined8 **)
              (*(longlong *)(param_1 + 6) + 8 + (*(ulonglong *)(param_1 + 0xc) & uVar11) * 0x10);
    puVar9 = *(undefined8 **)pfVar1;
    if (puVar3 != puVar9) {
      lVar7 = puVar3[2];
      puVar9 = puVar3;
      while (puVar6[2] != lVar7) {
        if (puVar9 == *(undefined8 **)
                       (*(longlong *)(param_1 + 6) + (*(ulonglong *)(param_1 + 0xc) & uVar11) * 0x10
                       )) goto LAB_140047255;
        puVar9 = (undefined8 *)puVar9[1];
        lVar7 = puVar9[2];
      }
      puVar9 = (undefined8 *)*puVar9;
    }
  }
LAB_140047255:
  puVar3 = (undefined8 *)puVar9[1];
  *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
  *puVar6 = puVar9;
  puVar6[1] = puVar3;
  *puVar3 = puVar6;
  puVar9[1] = puVar6;
  uVar11 = *(ulonglong *)(param_1 + 0xc) & uVar11;
  lVar7 = *(longlong *)(param_1 + 6);
  puVar4 = *(undefined8 **)(lVar7 + uVar11 * 0x10);
  if (puVar4 == *(undefined8 **)pfVar1) {
    *(undefined8 **)(lVar7 + uVar11 * 0x10) = puVar6;
  }
  else {
    if (puVar4 == puVar9) {
      *(undefined8 **)(lVar7 + uVar11 * 0x10) = puVar6;
      goto LAB_1400472a0;
    }
    if (*(undefined8 **)(lVar7 + 8 + uVar11 * 0x10) != puVar3) goto LAB_1400472a0;
  }
  *(undefined8 **)(lVar7 + 8 + uVar11 * 0x10) = puVar6;
LAB_1400472a0:
  *param_2 = puVar6;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}


