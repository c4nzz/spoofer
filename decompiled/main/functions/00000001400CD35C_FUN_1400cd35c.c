// FUN_1400cd35c @ 1400cd35c  size=0x27d

void FUN_1400cd35c(ushort *param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  ushort *puVar8;
  short *psVar9;
  longlong lVar10;
  int *piVar11;
  uint *puVar12;
  longlong lVar13;
  undefined4 uVar14;
  int local_res10 [2];
  uint local_res18 [2];
  longlong local_res20;
  
  puVar5 = (undefined8 *)FUN_1400cca54();
  puVar6 = (undefined8 *)FUN_1400cca5c();
  local_res10[0] = 0;
  local_res18[0] = 0;
  uVar7 = FUN_1400ccac4(local_res10);
  if (((int)uVar7 != 0) || (uVar7 = FUN_1400cca64(local_res18), (int)uVar7 != 0)) {
LAB_1400cd5c5:
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  if (DAT_14014d398 != (short *)0x0) {
    puVar8 = param_1;
    do {
      uVar1 = *puVar8;
      uVar2 = *(ushort *)((longlong)puVar8 + ((longlong)DAT_14014d398 - (longlong)param_1));
      if (uVar1 != uVar2) break;
      puVar8 = puVar8 + 1;
    } while (uVar2 != 0);
    if (uVar1 == uVar2) {
      return;
    }
  }
  lVar13 = -1;
  do {
    lVar13 = lVar13 + 1;
  } while (param_1[lVar13] != 0);
  psVar9 = _malloc_base(lVar13 * 2 + 2);
  if (psVar9 != (short *)0x0) {
    FUN_1400c5f70(DAT_14014d398);
    lVar13 = -1;
    do {
      lVar10 = lVar13;
      lVar13 = lVar10 + 1;
    } while (param_1[lVar13] != 0);
    DAT_14014d398 = psVar9;
    uVar7 = FUN_1400b9980(psVar9,lVar10 + 2,(longlong)param_1);
    if ((int)uVar7 != 0) goto LAB_1400cd5c5;
    FUN_1400da1f0((undefined1 (*) [32])*puVar6,0,0x80);
    FUN_1400da1f0((undefined1 (*) [32])puVar6[1],0,0x80);
    FUN_1400da1f0((undefined1 (*) [32])*puVar5,0,0x40);
    FUN_1400da1f0((undefined1 (*) [32])puVar5[1],0,0x40);
    uVar14 = 3;
    FUN_1400cd278((longlong)param_1,(LPCWSTR)*puVar6,(LPSTR)*puVar5,3);
    lVar13 = 3;
    do {
      lVar10 = lVar13;
      if (*param_1 != 0) {
        param_1 = param_1 + 1;
      }
      lVar13 = lVar10 + -1;
    } while (lVar13 != 0);
    uVar1 = *param_1;
    local_res20 = 0;
    puVar8 = param_1 + 1;
    if (uVar1 != 0x2d) {
      puVar8 = param_1;
    }
    uVar4 = FUN_1400b22c4((longlong)puVar8,&local_res20,(int)lVar10 + 9,uVar14);
    local_res10[0] = uVar4 * 0xe10;
    for (; (*puVar8 == 0x2b || ((ushort)(*puVar8 - 0x30) < 10)); puVar8 = puVar8 + 1) {
    }
    if (*puVar8 == 0x3a) {
      puVar8 = puVar8 + 1;
      uVar4 = FUN_1400b22c4((longlong)puVar8,&local_res20,10,uVar14);
      local_res10[0] = local_res10[0] + uVar4 * 0x3c;
      uVar2 = *puVar8;
      while ((0x2f < uVar2 && (uVar2 < 0x3a))) {
        puVar8 = puVar8 + 1;
        uVar2 = *puVar8;
      }
      if (uVar2 == 0x3a) {
        puVar8 = puVar8 + 1;
        uVar4 = FUN_1400b22c4((longlong)puVar8,&local_res20,10,uVar14);
        local_res10[0] = local_res10[0] + uVar4;
        for (; (0x2f < *puVar8 && (*puVar8 < 0x3a)); puVar8 = puVar8 + 1) {
        }
      }
    }
    if (uVar1 == 0x2d) {
      local_res10[0] = -local_res10[0];
    }
    local_res18[0] = (uint)(*puVar8 != 0);
    if (*puVar8 != 0) {
      FUN_1400cd278((longlong)puVar8,(LPCWSTR)puVar6[1],(LPSTR)puVar5[1],3);
    }
    iVar3 = local_res10[0];
    piVar11 = FUN_1400cca4c();
    uVar4 = local_res18[0];
    *piVar11 = iVar3;
    puVar12 = FUN_1400cca3c();
    *puVar12 = uVar4;
  }
  FUN_1400c5f70((LPVOID)0x0);
  return;
}


