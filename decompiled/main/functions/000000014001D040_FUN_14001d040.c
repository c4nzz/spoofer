// FUN_14001d040 @ 14001d040  size=0x295

longlong * FUN_14001d040(float *param_1,longlong *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  size_t _Size;
  int iVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 *_Buf1;
  undefined8 *puVar6;
  undefined8 *_Buf2;
  ulonglong uVar7;
  ulonglong uVar8;
  float fVar9;
  ulonglong uVar10;
  undefined8 *local_58;
  longlong local_50;
  
  puVar3 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar3 = (undefined8 *)*param_3;
  }
  uVar8 = 0xcbf29ce484222325;
  uVar4 = 0;
  if (param_3[2] != 0) {
    do {
      uVar8 = (uVar8 ^ *(byte *)(uVar4 + (longlong)puVar3)) * 0x100000001b3;
      uVar4 = uVar4 + 1;
    } while (uVar4 < (ulonglong)param_3[2]);
  }
  FUN_14001c9e0((longlong)param_1,(longlong *)&local_58,param_3,uVar8);
  if (local_50 != 0) {
    *param_2 = local_50;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
  if (*(longlong *)(param_1 + 4) == 0x492492492492492) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a70e0(0x1400e3da8);
  }
  puVar3 = (undefined8 *)FUN_1400aa670(0x38);
  FUN_140002b70(puVar3 + 2,param_3);
  *(undefined4 *)(puVar3 + 6) = 0;
  uVar4 = *(ulonglong *)(param_1 + 0xe);
  if (*param_1 < (float)(*(longlong *)(param_1 + 4) + 1) / (float)uVar4) {
    uVar10 = FUN_1400b9170();
    lVar5 = 0;
    fVar9 = (float)uVar10;
    if ((9.223372e+18 <= fVar9) && (fVar9 = fVar9 - 9.223372e+18, fVar9 < 9.223372e+18)) {
      lVar5 = -0x8000000000000000;
    }
    uVar10 = 8;
    if (8 < (ulonglong)((longlong)fVar9 + lVar5)) {
      uVar10 = (longlong)fVar9 + lVar5;
    }
    uVar7 = uVar4;
    if ((uVar4 < uVar10) && ((0x1ff < uVar4 || (uVar7 = uVar4 * 8, uVar4 * 8 < uVar10)))) {
      uVar7 = uVar10;
    }
    FUN_14001f010((longlong)param_1,uVar7);
    puVar6 = *(undefined8 **)
              (*(longlong *)(param_1 + 6) + 8 + (*(ulonglong *)(param_1 + 0xc) & uVar8) * 0x10);
    local_58 = *(undefined8 **)(param_1 + 2);
    if (puVar6 != *(undefined8 **)(param_1 + 2)) {
      puVar1 = *(undefined8 **)
                (*(longlong *)(param_1 + 6) + (*(ulonglong *)(param_1 + 0xc) & uVar8) * 0x10);
      _Size = puVar3[4];
      while( true ) {
        _Buf2 = puVar6 + 2;
        if (0xf < (ulonglong)puVar6[5]) {
          _Buf2 = (undefined8 *)*_Buf2;
        }
        if ((ulonglong)puVar3[5] < 0x10) {
          _Buf1 = puVar3 + 2;
        }
        else {
          _Buf1 = (undefined8 *)puVar3[2];
        }
        if ((_Size == puVar6[4]) &&
           ((_Size == 0 || (iVar2 = memcmp(_Buf1,_Buf2,_Size), iVar2 == 0)))) break;
        if (puVar6 == puVar1) goto LAB_14001d257;
        puVar6 = (undefined8 *)puVar6[1];
      }
      puVar6 = (undefined8 *)*puVar6;
LAB_14001d257:
      local_58 = puVar6;
    }
  }
  puVar6 = (undefined8 *)local_58[1];
  *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
  *puVar3 = local_58;
  puVar3[1] = puVar6;
  *puVar6 = puVar3;
  local_58[1] = puVar3;
  uVar8 = *(ulonglong *)(param_1 + 0xc) & uVar8;
  lVar5 = *(longlong *)(param_1 + 6);
  puVar1 = *(undefined8 **)(lVar5 + uVar8 * 0x10);
  if (puVar1 == *(undefined8 **)(param_1 + 2)) {
    *(undefined8 **)(lVar5 + uVar8 * 0x10) = puVar3;
  }
  else {
    if (puVar1 == local_58) {
      *(undefined8 **)(lVar5 + uVar8 * 0x10) = puVar3;
      goto LAB_14001d2ad;
    }
    if (*(undefined8 **)(lVar5 + 8 + uVar8 * 0x10) != puVar6) goto LAB_14001d2ad;
  }
  *(undefined8 **)(lVar5 + 8 + uVar8 * 0x10) = puVar3;
LAB_14001d2ad:
  *param_2 = (longlong)puVar3;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}


