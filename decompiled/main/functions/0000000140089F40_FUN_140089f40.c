// FUN_140089f40 @ 140089f40  size=0x47f

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_140089f40(int *param_1,float *param_2,int param_3,undefined8 param_4,int param_5,
                  int param_6)

{
  float *pfVar1;
  longlong ****pppplVar2;
  int iVar3;
  undefined1 (*pauVar4) [32];
  undefined8 *puVar5;
  int iVar6;
  longlong ****pppplVar7;
  int iVar8;
  float *pfVar9;
  longlong ****pppplVar10;
  longlong ****pppplVar11;
  int iVar12;
  int iVar13;
  undefined8 *puVar14;
  int iVar15;
  float fVar16;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auStackY_338 [32];
  longlong ****local_2f8;
  undefined1 (*local_2f0) [32];
  undefined1 *local_2e8;
  undefined1 local_2d8 [528];
  ulonglong local_c8;
  
  local_c8 = DAT_14013bd80 ^ (ulonglong)auStackY_338;
  pppplVar10 = (longlong ****)0x0;
  iVar13 = 0;
  puVar14 = (undefined8 *)0x0;
  local_2f8 = (longlong ****)0x0;
  if (*param_1 < 0x41) {
    pauVar4 = (undefined1 (*) [32])local_2d8;
  }
  else {
    pauVar4 = (undefined1 (*) [32])FUN_140061180((longlong)(int)(*param_1 * 2 | 1) << 2);
  }
  iVar6 = *param_1;
  param_2[(longlong)param_3 * 5 + 1] = (float)(param_1[1] + param_6) + 1.0;
  if (0 < param_1[1]) {
    local_2f0 = (undefined1 (*) [32])(*pauVar4 + (longlong)iVar6 * 4);
    pppplVar11 = (longlong ****)0x0;
    iVar15 = 0;
    local_2e8 = *local_2f0 + 4;
    iVar6 = param_6;
    do {
      pppplVar7 = (longlong ****)&local_2f8;
      fVar20 = (float)iVar6 + 1.0;
      fVar19 = (float)iVar6 + 0.0;
      FUN_1400da1f0(pauVar4,0,(longlong)*param_1 << 2);
      FUN_1400da1f0(local_2f0,0,(longlong)(*param_1 + 1) << 2);
      if (pppplVar10 != (longlong ****)0x0) {
        do {
          pppplVar10 = (longlong ****)*pppplVar7;
          if (*(float *)((longlong)pppplVar10 + 0x1c) <= fVar19) {
            *pppplVar7 = *pppplVar10;
            *pppplVar10 = (longlong ***)pppplVar11;
            *(undefined4 *)((longlong)pppplVar10 + 0x14) = 0;
            pppplVar11 = pppplVar10;
            pppplVar10 = pppplVar7;
          }
          pppplVar7 = pppplVar10;
        } while (*pppplVar10 != (longlong ***)0x0);
        pppplVar10 = local_2f8;
      }
      pfVar9 = param_2;
      if (param_2[1] <= fVar20) {
        do {
          if (pfVar9[1] != pfVar9[3]) {
            puVar5 = puVar14;
            if (pppplVar11 == (longlong ****)0x0) {
              if (iVar15 == 0) {
                puVar5 = (undefined8 *)FUN_140061180(0x6408);
                if (puVar5 == (undefined8 *)0x0) goto LAB_14008a20c;
                *puVar5 = puVar14;
                iVar15 = 800;
              }
              iVar15 = iVar15 + -1;
              pppplVar7 = (longlong ****)(puVar5 + (longlong)iVar15 * 4 + 1);
              puVar14 = puVar5;
              if (pppplVar7 == (longlong ****)0x0) goto LAB_14008a20c;
            }
            else {
              pppplVar7 = pppplVar11;
              pppplVar11 = (longlong ****)*pppplVar11;
            }
            fVar18 = (pfVar9[2] - *pfVar9) / (pfVar9[3] - pfVar9[1]);
            *(float *)((longlong)pppplVar7 + 0xc) = fVar18;
            if (fVar18 == 0.0) {
              fVar16 = 0.0;
            }
            else {
              fVar16 = 1.0 / fVar18;
            }
            *(float *)(pppplVar7 + 2) = fVar16;
            *(float *)(pppplVar7 + 1) = ((fVar19 - pfVar9[1]) * fVar18 + *pfVar9) - (float)param_5;
            if (pfVar9[4] == 0.0) {
              uVar17 = 0xbf800000;
            }
            else {
              uVar17 = 0x3f800000;
            }
            *(undefined4 *)((longlong)pppplVar7 + 0x14) = uVar17;
            *(float *)(pppplVar7 + 3) = pfVar9[1];
            fVar18 = pfVar9[3];
            *(float *)((longlong)pppplVar7 + 0x1c) = fVar18;
            if (((iVar13 == 0) && (param_6 != 0)) && (fVar18 < fVar19)) {
              *(float *)((longlong)pppplVar7 + 0x1c) = fVar19;
            }
            *pppplVar7 = (longlong ***)pppplVar10;
            pppplVar10 = pppplVar7;
            puVar14 = puVar5;
          }
LAB_14008a20c:
          param_2 = pfVar9 + 5;
          pfVar1 = pfVar9 + 6;
          pfVar9 = param_2;
        } while (*pfVar1 <= fVar20);
        local_2f8 = pppplVar10;
      }
      if (pppplVar10 != (longlong ****)0x0) {
        FUN_140088fc0((longlong)pauVar4,(longlong)local_2e8,*param_1,(longlong *)pppplVar10,fVar19);
      }
      iVar12 = 0;
      fVar19 = 0.0;
      if (0 < *param_1) {
        do {
          fVar19 = fVar19 + *(float *)(*local_2f0 + (longlong)iVar12 * 4);
          iVar3 = (int)(ABS(fVar19 + *(float *)(*pauVar4 + (longlong)iVar12 * 4)) * 255.0 + 0.5);
          iVar8 = 0xff;
          if (iVar3 < 0x100) {
            iVar8 = iVar3;
          }
          iVar3 = iVar13 * param_1[2] + iVar12;
          iVar12 = iVar12 + 1;
          *(char *)((longlong)iVar3 + *(longlong *)(param_1 + 4)) = (char)iVar8;
        } while (iVar12 < *param_1);
      }
      pppplVar7 = (longlong ****)&local_2f8;
      pppplVar2 = pppplVar10;
      while (pppplVar2 != (longlong ****)0x0) {
        pppplVar7 = (longlong ****)*pppplVar7;
        *(float *)(pppplVar7 + 1) =
             *(float *)((longlong)pppplVar7 + 0xc) + *(float *)(pppplVar7 + 1);
        pppplVar2 = (longlong ****)*pppplVar7;
      }
      iVar13 = iVar13 + 1;
      iVar6 = iVar6 + 1;
    } while (iVar13 < param_1[1]);
  }
  while (puVar14 != (undefined8 *)0x0) {
    puVar5 = (undefined8 *)*puVar14;
    FUN_1400611d0((longlong)puVar14);
    puVar14 = puVar5;
  }
  if (pauVar4 != (undefined1 (*) [32])local_2d8) {
    FUN_1400611d0((longlong)pauVar4);
  }
  return;
}


