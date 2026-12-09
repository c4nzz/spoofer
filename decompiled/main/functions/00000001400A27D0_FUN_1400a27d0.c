// FUN_1400a27d0 @ 1400a27d0  size=0xe86

void FUN_1400a27d0(longlong *param_1,float *param_2,uint param_3)

{
  longlong lVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float *pfVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong *plVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  longlong *plVar13;
  uint uVar14;
  int iVar15;
  longlong *plVar16;
  bool bVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float local_res18;
  int local_res20;
  uint local_b8;
  uint local_b4;
  float local_b0;
  uint local_ac;
  float local_a8 [3];
  float local_9c;
  float local_98;
  float local_94;
  
  local_res18 = 1.4013e-45;
LAB_1400a2822:
  if ((int)param_3 < 0x600001) {
    if (param_3 == 0x600000) {
      FUN_1400a2270((longlong)param_1,(int *)param_2);
      if (param_2[1] == param_2[2]) {
        param_2[2] = *param_2;
        param_2[1] = *param_2;
        pfVar6 = param_2;
      }
      else {
        *param_2 = param_2[2];
        pfVar6 = param_2 + 2;
      }
      fVar2 = *pfVar6;
      if ((int)fVar2 < 1) goto LAB_1400a35fb;
      fVar2 = (float)FUN_1400980a0((longlong)param_1,(int)fVar2);
      goto LAB_1400a35f8;
    }
    switch(param_3) {
    case 0x200000:
      fVar5 = param_2[2];
      fVar2 = param_2[1];
      bVar17 = SBORROW4((int)fVar2,(int)fVar5);
      iVar15 = (int)fVar2 - (int)fVar5;
      if (fVar2 == fVar5) {
        if ((int)*param_2 < 1) goto LAB_1400a35fd;
        fVar2 = (float)FUN_1400980a0((longlong)param_1,(int)*param_2);
        goto LAB_1400a35fb;
      }
      break;
    case 0x200001:
      fVar2 = param_2[2];
      fVar5 = param_2[1];
      if (fVar5 == fVar2) {
        fVar2 = (float)FUN_140098060((longlong)param_1,(int)*param_2);
      }
      else {
        if ((int)fVar2 < (int)fVar5) {
          param_2[2] = fVar5;
          param_2[1] = fVar2;
          fVar20 = fVar2;
          fVar2 = fVar5;
        }
        else {
          fVar20 = fVar5;
        }
        fVar5 = *(float *)(param_1 + 3);
        if ((int)fVar5 < (int)fVar20) {
          fVar20 = fVar5;
        }
        if ((int)fVar5 < (int)fVar2) {
          param_2[2] = fVar5;
          fVar2 = fVar5;
        }
        if (fVar20 == fVar2) {
          *param_2 = fVar20;
        }
        param_2[1] = fVar2;
        *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      }
      fVar5 = param_2[2];
      fVar20 = param_2[1];
      *param_2 = fVar2;
      fVar10 = *(float *)(param_1 + 3);
      if (fVar20 != fVar5) {
        if ((int)fVar10 < (int)fVar20) {
          param_2[1] = fVar10;
          fVar20 = fVar10;
        }
        if ((int)fVar10 < (int)fVar5) {
          param_2[2] = fVar10;
          fVar5 = fVar10;
        }
        if (fVar20 == fVar5) {
          *param_2 = fVar20;
          fVar2 = fVar20;
        }
      }
      if ((int)fVar10 < (int)fVar2) {
        *param_2 = fVar10;
      }
      goto LAB_1400a35fd;
    case 0x200002:
    case 0x20000e:
      goto switchD_1400a284d_caseD_200002;
    case 0x200003:
    case 0x20000f:
      goto switchD_1400a284d_caseD_200003;
    case 0x200004:
      fVar2 = param_2[2];
      fVar5 = param_2[1];
      fVar20 = *(float *)(param_1 + 3);
      if (fVar5 != fVar2) {
        if ((int)fVar20 < (int)fVar5) {
          param_2[1] = fVar20;
          fVar5 = fVar20;
        }
        if ((int)fVar20 < (int)fVar2) {
          param_2[2] = fVar20;
          fVar2 = fVar20;
        }
        if (fVar5 == fVar2) {
          *param_2 = fVar5;
        }
      }
      fVar10 = *param_2;
      if ((int)fVar20 < (int)fVar10) {
        *param_2 = fVar20;
        fVar10 = fVar20;
      }
      if (fVar5 == fVar2) {
        uVar8 = FUN_14009d440(param_1,(longlong)param_2,(int)fVar10);
        fVar2 = (float)uVar8;
      }
      else if ((int)fVar2 < (int)fVar5) {
        param_2[1] = fVar2;
        *param_2 = fVar2;
        param_2[2] = fVar2;
        *(undefined1 *)((longlong)param_2 + 0x16) = 0;
        uVar8 = FUN_14009d440(param_1,(longlong)param_2,(int)fVar2);
        fVar2 = (float)uVar8;
      }
      else {
        *param_2 = fVar5;
        param_2[2] = fVar5;
        *(undefined1 *)((longlong)param_2 + 0x16) = 0;
        uVar8 = FUN_14009d440(param_1,(longlong)param_2,(int)fVar5);
        fVar2 = (float)uVar8;
      }
      goto LAB_1400a35fb;
    case 0x200005:
      fVar2 = param_2[2];
      fVar5 = param_2[1];
      fVar20 = *(float *)(param_1 + 3);
      if (fVar5 != fVar2) {
        if ((int)fVar20 < (int)fVar5) {
          param_2[1] = fVar20;
          fVar5 = fVar20;
        }
        if ((int)fVar20 < (int)fVar2) {
          param_2[2] = fVar20;
          fVar2 = fVar20;
        }
        if (fVar5 == fVar2) {
          *param_2 = fVar5;
        }
      }
      fVar10 = *param_2;
      if ((int)fVar20 < (int)fVar10) {
        *param_2 = fVar20;
        fVar10 = fVar20;
      }
      if (fVar5 != fVar2) {
        if ((int)fVar2 < (int)fVar5) {
          param_2[2] = fVar5;
          param_2[1] = fVar2;
          fVar2 = fVar5;
        }
        fVar10 = *(float *)(param_1 + 3);
        if ((int)fVar10 < (int)fVar2) {
          param_2[2] = fVar10;
        }
        else {
          fVar10 = fVar2;
        }
        *param_2 = fVar10;
        param_2[1] = fVar10;
        *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      }
      uVar8 = FUN_14009d330(param_1,(longlong)param_2,(int)fVar10);
      fVar2 = (float)uVar8;
      goto LAB_1400a35fb;
    case 0x200006:
      param_2[1] = 0.0;
      param_2[2] = 0.0;
      *param_2 = 0.0;
      goto LAB_1400a35fd;
    case 0x200007:
      fVar2 = *(float *)(param_1 + 3);
      param_2[1] = 0.0;
      param_2[2] = 0.0;
      goto LAB_1400a35fb;
    case 0x200008:
      goto switchD_1400a284d_caseD_200008;
    case 0x200009:
      goto switchD_1400a284d_caseD_200009;
    case 0x20000a:
      FUN_1400a2010((longlong)param_1,(int *)param_2);
      goto LAB_1400a35fd;
    case 0x20000b:
      FUN_1400a1ea0((longlong)param_1,(int *)param_2);
      goto LAB_1400a35fd;
    case 0x20000c:
      fVar5 = param_2[2];
      fVar2 = param_2[1];
      bVar17 = SBORROW4((int)fVar2,(int)fVar5);
      iVar15 = (int)fVar2 - (int)fVar5;
      if (fVar2 == fVar5) {
        fVar2 = (float)FUN_14009d580((longlong)param_1,(int)*param_2);
        goto LAB_1400a29c7;
      }
      break;
    case 0x20000d:
      fVar2 = param_2[2];
      fVar5 = param_2[1];
      if (fVar5 == fVar2) {
        fVar2 = (float)FUN_14009d600(param_1,(int)*param_2);
LAB_1400a29c7:
        fVar5 = param_2[2];
        fVar20 = param_2[1];
        *param_2 = fVar2;
        fVar10 = *(float *)(param_1 + 3);
        if (fVar20 == fVar5) goto LAB_1400a29f5;
        if ((int)fVar10 < (int)fVar20) {
          param_2[1] = fVar10;
          fVar20 = fVar10;
        }
        if ((int)fVar10 < (int)fVar5) goto LAB_1400a29e6;
        goto LAB_1400a29ec;
      }
      if ((int)fVar2 < (int)fVar5) {
        param_2[2] = fVar5;
        param_2[1] = fVar2;
        fVar20 = fVar2;
        fVar2 = fVar5;
      }
      else {
        fVar20 = fVar5;
      }
      fVar5 = *(float *)(param_1 + 3);
      if ((int)fVar5 < (int)fVar20) {
        fVar20 = fVar5;
      }
      if ((int)fVar5 < (int)fVar2) {
        param_2[2] = fVar5;
        fVar2 = fVar5;
      }
      if (fVar20 == fVar2) {
        *param_2 = fVar20;
      }
      *param_2 = fVar2;
      param_2[1] = fVar2;
      goto LAB_1400a35fd;
    default:
      goto switchD_1400a284d_default;
    }
    if (bVar17 == iVar15 < 0) {
      param_2[1] = fVar5;
      fVar2 = fVar5;
    }
    goto LAB_1400a35f8;
  }
  switch(param_3) {
  case 0x600001:
    if (param_2[1] == param_2[2]) {
      param_2[2] = *param_2;
      param_2[1] = *param_2;
      pfVar6 = param_2;
    }
    else {
      *param_2 = param_2[2];
      pfVar6 = param_2 + 2;
    }
    fVar5 = (float)FUN_140098060((longlong)param_1,(int)*pfVar6);
    fVar2 = param_2[1];
    param_2[2] = fVar5;
    if (fVar2 != fVar5) {
      fVar20 = *(float *)(param_1 + 3);
      if ((int)fVar20 < (int)fVar2) {
        param_2[1] = fVar20;
        fVar2 = fVar20;
      }
      if ((int)fVar20 < (int)fVar5) {
        param_2[2] = fVar20;
        fVar5 = fVar20;
      }
      if (fVar2 == fVar5) {
        *param_2 = fVar2;
        *param_2 = fVar5;
        goto LAB_1400a35fd;
      }
    }
    *param_2 = fVar5;
    goto LAB_1400a35fd;
  case 0x600002:
  case 0x60000e:
switchD_1400a284d_caseD_200002:
    uVar14 = param_3 & 0x400000;
    local_b8 = uVar14;
    if ((param_3 & 0xffbfffff) == 0x20000e) {
      local_res18 = param_2[4];
    }
    else if (*(char *)((longlong)param_2 + 0x17) != '\0') {
      param_3 = uVar14 | 0x200000;
      goto LAB_1400a2822;
    }
    fVar2 = param_2[2];
    fVar5 = param_2[1];
    if (uVar14 == 0) {
      if (fVar5 != fVar2) {
        if ((int)fVar2 < (int)fVar5) {
          param_2[1] = fVar2;
          fVar5 = fVar2;
        }
        *param_2 = fVar5;
        *(undefined1 *)((longlong)param_2 + 0x16) = 0;
        goto LAB_1400a2e02;
      }
    }
    else if (fVar5 == fVar2) {
      fVar5 = *param_2;
      param_2[1] = fVar5;
LAB_1400a2e02:
      param_2[2] = fVar5;
    }
    else {
      *param_2 = fVar2;
    }
    FUN_1400a2270((longlong)param_1,(int *)param_2);
    FUN_1400a25b0(local_a8,param_1,*param_2,(uint)*(byte *)((longlong)param_2 + 0x17));
    fVar2 = local_a8[0];
    local_res20 = 0;
    if ((int)local_res18 < 1) {
      return;
    }
    fVar5 = local_94;
    fVar20 = local_9c;
    do {
      fVar10 = fVar5;
      if (*(char *)((longlong)param_2 + 0x16) == '\0') {
        fVar5 = fVar2;
      }
      else {
        fVar5 = param_2[7];
      }
      if (fVar10 == fVar20) {
        return;
      }
      *param_2 = fVar10;
      FUN_14009d260(local_a8,param_1,(int)fVar10);
      fVar19 = local_94;
      iVar15 = 0;
      fVar18 = local_a8[0];
      if (0 < (int)local_94) {
        do {
          FUN_14005e8f0((uint *)&local_b0,
                        (byte *)((longlong)(int)fVar10 + (longlong)iVar15 + param_1[4]),
                        (byte *)((longlong)(int)param_1[3] + param_1[4]));
          if (SUB42(local_b0,0) == 10) {
            fVar11 = -1.0;
          }
          else {
            lVar1 = *param_1;
            fVar11 = (float)FUN_140077c90(*(int **)(lVar1 + 0x11c8),SUB42(local_b0,0));
            fVar11 = fVar11 * *(float *)(lVar1 + 0x11d8);
          }
          fVar12 = *param_2;
          iVar3 = (int)param_1[3];
          if ((int)fVar12 < iVar3) {
            iVar3 = FUN_14005e8f0(&local_ac,(byte *)(param_1[4] + (longlong)(int)fVar12),
                                  (byte *)(param_1[4] + (longlong)iVar3));
            fVar12 = (float)((int)fVar12 + iVar3);
          }
          else {
            fVar12 = (float)(iVar3 + 1);
          }
          if ((fVar11 == -1.0) || (fVar5 < fVar18 + fVar11)) break;
          iVar15 = iVar15 + ((int)fVar12 - (int)*param_2);
          *param_2 = fVar12;
          fVar18 = fVar18 + fVar11;
        } while (iVar15 < (int)fVar19);
        uVar14 = local_b8;
      }
      fVar19 = param_2[2];
      fVar18 = param_2[1];
      fVar11 = *(float *)(param_1 + 3);
      if (fVar18 != fVar19) {
        if ((int)fVar11 < (int)fVar18) {
          param_2[1] = fVar11;
          fVar18 = fVar11;
        }
        if ((int)fVar11 < (int)fVar19) {
          param_2[2] = fVar11;
          fVar19 = fVar11;
        }
        if (fVar18 == fVar19) {
          *param_2 = fVar18;
        }
      }
      fVar19 = *param_2;
      if ((int)fVar11 < (int)fVar19) {
        *param_2 = fVar11;
        fVar19 = fVar11;
      }
      if (fVar19 == fVar20) {
        *(undefined1 *)((longlong)param_1 + 0x77) = 1;
      }
      else if (fVar19 == fVar10) {
        *(undefined1 *)((longlong)param_1 + 0x77) = 0;
      }
      param_2[7] = fVar5;
      *(undefined1 *)((longlong)param_2 + 0x16) = 1;
      if (uVar14 != 0) {
        param_2[2] = *param_2;
      }
      uVar8 = (ulonglong)((int)fVar10 - 1);
      if ((int)fVar10 < 1) {
        uVar8 = 0;
      }
      uVar14 = (uint)uVar8;
      if (0 < (int)(uint)uVar8) {
        uVar7 = param_1[4];
        do {
          uVar7 = FUN_14005eb70(uVar7,uVar8 + uVar7);
          uVar4 = (int)uVar7 - (int)param_1[4];
          uVar7 = param_1[4];
          uVar14 = (uint)uVar8;
          if (*(char *)((longlong)(int)uVar4 + uVar7) == DAT_14013bc50) break;
          uVar8 = (ulonglong)uVar4;
          uVar14 = uVar4;
        } while (0 < (int)uVar4);
      }
      uVar8 = FUN_14009d440(param_1,(longlong)param_2,uVar14);
      local_res20 = local_res20 + 1;
      uVar14 = local_b8;
      fVar5 = (float)uVar8;
      fVar20 = fVar10;
    } while (local_res20 < (int)local_res18);
switchD_1400a284d_default:
    return;
  case 0x600003:
  case 0x60000f:
switchD_1400a284d_caseD_200003:
    uVar14 = param_3 & 0x400000;
    local_b4 = uVar14;
    if ((param_3 & 0xffbfffff) == 0x20000f) {
      local_res18 = param_2[4];
    }
    else if (*(char *)((longlong)param_2 + 0x17) != '\0') goto code_r0x0001400a2896;
    fVar2 = param_2[2];
    fVar5 = param_2[1];
    if (uVar14 == 0) {
      if (fVar5 != fVar2) {
        if ((int)fVar2 < (int)fVar5) {
          param_2[2] = fVar5;
          param_2[1] = fVar2;
          fVar20 = fVar2;
          fVar2 = fVar5;
        }
        else {
          fVar20 = fVar5;
        }
        fVar5 = *(float *)(param_1 + 3);
        if ((int)fVar5 < (int)fVar20) {
          fVar20 = fVar5;
        }
        if ((int)fVar5 < (int)fVar2) {
          param_2[2] = fVar5;
          fVar2 = fVar5;
        }
        if (fVar20 == fVar2) {
          *param_2 = fVar20;
        }
        *param_2 = fVar2;
        param_2[1] = fVar2;
        *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      }
    }
    else if (fVar5 == fVar2) {
      param_2[2] = *param_2;
      param_2[1] = *param_2;
    }
    else {
      *param_2 = fVar2;
    }
    FUN_1400a2270((longlong)param_1,(int *)param_2);
    FUN_1400a25b0(local_a8,param_1,*param_2,(uint)*(byte *)((longlong)param_2 + 0x17));
    fVar2 = local_a8[0];
    local_res20 = 0;
    if ((int)local_res18 < 1) {
      return;
    }
    fVar5 = local_98;
    do {
      if (*(char *)((longlong)param_2 + 0x16) == '\0') {
        fVar20 = fVar2;
      }
      else {
        fVar20 = param_2[7];
      }
      if (fVar5 == 0.0) {
        return;
      }
      fVar10 = (float)((int)fVar5 + (int)local_9c);
      *param_2 = fVar10;
      local_b0 = fVar10;
      FUN_14009d260(local_a8,param_1,(int)fVar10);
      fVar5 = local_94;
      iVar15 = 0;
      if (0 < (int)local_94) {
        fVar19 = local_a8[0];
        do {
          FUN_14005e8f0(&local_b8,(byte *)((longlong)iVar15 + (longlong)(int)fVar10 + param_1[4]),
                        (byte *)((longlong)(int)param_1[3] + param_1[4]));
          if ((ushort)local_b8 == 10) {
            fVar18 = -1.0;
          }
          else {
            lVar1 = *param_1;
            fVar18 = (float)FUN_140077c90(*(int **)(lVar1 + 0x11c8),(ushort)local_b8);
            fVar18 = fVar18 * *(float *)(lVar1 + 0x11d8);
          }
          fVar11 = *param_2;
          iVar3 = (int)param_1[3];
          if ((int)fVar11 < iVar3) {
            iVar3 = FUN_14005e8f0(&local_ac,(byte *)(param_1[4] + (longlong)(int)fVar11),
                                  (byte *)(param_1[4] + (longlong)iVar3));
            fVar11 = (float)((int)fVar11 + iVar3);
          }
          else {
            fVar11 = (float)(iVar3 + 1);
          }
          if ((fVar18 == -1.0) || (fVar19 = fVar19 + fVar18, fVar20 < fVar19)) break;
          iVar15 = iVar15 + ((int)fVar11 - (int)*param_2);
          *param_2 = fVar11;
        } while (iVar15 < (int)fVar5);
        uVar14 = local_b4;
      }
      fVar19 = param_2[2];
      fVar18 = param_2[1];
      fVar11 = *(float *)(param_1 + 3);
      if (fVar18 != fVar19) {
        if ((int)fVar11 < (int)fVar18) {
          param_2[1] = fVar11;
          fVar18 = fVar11;
        }
        if ((int)fVar11 < (int)fVar19) {
          param_2[2] = fVar11;
          fVar19 = fVar11;
        }
        if (fVar18 == fVar19) {
          *param_2 = fVar18;
        }
      }
      fVar19 = *param_2;
      if ((int)fVar11 < (int)fVar19) {
        *param_2 = fVar11;
        fVar19 = fVar11;
      }
      if (fVar19 == fVar10) {
        *(undefined1 *)((longlong)param_1 + 0x77) = 0;
      }
      param_2[7] = fVar20;
      *(undefined1 *)((longlong)param_2 + 0x16) = 1;
      if (uVar14 != 0) {
        param_2[2] = *param_2;
      }
      local_res20 = local_res20 + 1;
      local_9c = local_b0;
      if ((int)local_res18 <= local_res20) {
        return;
      }
    } while( true );
  case 0x600004:
    fVar2 = param_2[2];
    fVar5 = param_2[1];
    fVar20 = *(float *)(param_1 + 3);
    if (fVar5 != fVar2) {
      if ((int)fVar20 < (int)fVar5) {
        param_2[1] = fVar20;
        fVar5 = fVar20;
      }
      if ((int)fVar20 < (int)fVar2) {
        param_2[2] = fVar20;
        fVar2 = fVar20;
      }
      if (fVar5 == fVar2) {
        *param_2 = fVar5;
      }
    }
    fVar10 = *param_2;
    if ((int)fVar20 < (int)fVar10) {
      *param_2 = fVar20;
      fVar10 = fVar20;
    }
    if (fVar5 == fVar2) {
      param_2[2] = fVar10;
      param_2[1] = fVar10;
      uVar8 = FUN_14009d440(param_1,(longlong)param_2,(int)fVar10);
      fVar2 = (float)uVar8;
    }
    else {
      *param_2 = fVar2;
      uVar8 = FUN_14009d440(param_1,(longlong)param_2,(int)fVar2);
      fVar2 = (float)uVar8;
    }
    goto LAB_1400a35f8;
  case 0x600005:
    fVar2 = param_2[2];
    fVar5 = param_2[1];
    fVar20 = *(float *)(param_1 + 3);
    if (fVar5 != fVar2) {
      if ((int)fVar20 < (int)fVar5) {
        param_2[1] = fVar20;
        fVar5 = fVar20;
      }
      if ((int)fVar20 < (int)fVar2) {
        param_2[2] = fVar20;
        fVar2 = fVar20;
      }
      if (fVar5 == fVar2) {
        *param_2 = fVar5;
      }
    }
    fVar10 = *param_2;
    if ((int)fVar20 < (int)fVar10) {
      *param_2 = fVar20;
      fVar10 = fVar20;
    }
    if (fVar5 == fVar2) {
      param_2[2] = fVar10;
      param_2[1] = fVar10;
      fVar2 = fVar10;
    }
    else {
      *param_2 = fVar2;
    }
    uVar8 = FUN_14009d330(param_1,(longlong)param_2,(int)fVar2);
    fVar2 = (float)uVar8;
    goto LAB_1400a35f8;
  case 0x600006:
    if (param_2[1] == param_2[2]) {
      param_2[1] = *param_2;
    }
    param_2[2] = 0.0;
    *param_2 = 0.0;
    goto LAB_1400a35fd;
  case 0x600007:
    if (param_2[1] == param_2[2]) {
      param_2[2] = *param_2;
      param_2[1] = *param_2;
      fVar2 = *(float *)(param_1 + 3);
    }
    else {
      *param_2 = param_2[2];
      fVar2 = *(float *)(param_1 + 3);
    }
    goto LAB_1400a35f8;
  case 0x600008:
switchD_1400a284d_caseD_200008:
    fVar2 = param_2[2];
    fVar5 = param_2[1];
    fVar20 = *(float *)(param_1 + 3);
    if (fVar5 == fVar2) {
      fVar2 = *param_2;
      if ((int)fVar2 < (int)fVar20) {
        iVar15 = FUN_140098060((longlong)param_1,(int)fVar2);
        FUN_1400a2320((longlong)param_1,(longlong)param_2,(int)*param_2,iVar15 - (int)fVar2);
      }
      goto LAB_1400a35fd;
    }
    if ((int)fVar20 < (int)fVar5) {
      param_2[1] = fVar20;
      fVar5 = fVar20;
    }
    if ((int)fVar20 < (int)fVar2) {
      param_2[2] = fVar20;
      fVar2 = fVar20;
    }
    if (fVar5 == fVar2) {
      *param_2 = fVar5;
    }
    if ((int)fVar20 < (int)*param_2) {
      *param_2 = fVar20;
    }
    if (fVar5 == fVar2) goto LAB_1400a35fd;
    if ((int)fVar5 < (int)fVar2) {
      uVar14 = (int)fVar2 - (int)fVar5;
      plVar9 = (longlong *)FUN_1400a1990((undefined8 *)(param_2 + 8),fVar5,uVar14,0);
      if ((plVar9 == (longlong *)0x0) || ((int)uVar14 < 1)) goto LAB_1400a31db;
      if (0xf < uVar14) {
        plVar16 = (longlong *)((longlong)(int)(uVar14 - 1) + (longlong)plVar9);
        plVar13 = (longlong *)((longlong)(int)fVar5 + param_1[4]);
        if ((((longlong *)((longlong)((int)fVar2 + -1) + param_1[4]) < plVar9) ||
            (plVar16 < plVar13)) && ((param_1 + 4 < plVar9 || (plVar16 < param_1 + 4)))) {
          FUN_1400d9b40(plVar9,plVar13,(longlong)(int)uVar14);
          goto LAB_1400a31db;
        }
      }
      uVar8 = 0;
      do {
        *(undefined1 *)((longlong)plVar9 + uVar8) =
             *(undefined1 *)((longlong)((int)uVar8 + (int)fVar5) + param_1[4]);
        uVar4 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar4;
      } while ((int)uVar4 < (int)uVar14);
LAB_1400a31db:
      FUN_1400d9b40((undefined8 *)((longlong)(int)fVar5 + param_1[6]),
                    (undefined8 *)((longlong)(int)uVar14 + (longlong)(int)fVar5 + param_1[6]),
                    (longlong)(int)((((int)param_1[3] - (int)fVar5) - uVar14) + 1));
      *(uint *)(param_1 + 3) = (int)param_1[3] - uVar14;
      *(undefined2 *)((longlong)param_1 + 0x73) = 0x101;
      fVar2 = param_2[1];
LAB_1400a35f8:
      param_2[2] = fVar2;
    }
    else {
      uVar14 = (int)fVar5 - (int)fVar2;
      plVar9 = (longlong *)FUN_1400a1990((undefined8 *)(param_2 + 8),fVar2,uVar14,0);
      if ((plVar9 == (longlong *)0x0) || ((int)uVar14 < 1)) goto LAB_1400a329b;
      if (0xf < uVar14) {
        plVar16 = (longlong *)((longlong)(int)(uVar14 - 1) + (longlong)plVar9);
        plVar13 = (longlong *)((longlong)(int)fVar2 + param_1[4]);
        if ((((longlong *)((longlong)((int)fVar5 + -1) + param_1[4]) < plVar9) ||
            (plVar16 < plVar13)) && ((param_1 + 4 < plVar9 || (plVar16 < param_1 + 4)))) {
          FUN_1400d9b40(plVar9,plVar13,(longlong)(int)uVar14);
          goto LAB_1400a329b;
        }
      }
      uVar8 = 0;
      do {
        *(undefined1 *)((longlong)plVar9 + uVar8) =
             *(undefined1 *)((longlong)((int)uVar8 + (int)fVar2) + param_1[4]);
        uVar4 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar4;
      } while ((int)uVar4 < (int)uVar14);
LAB_1400a329b:
      FUN_1400d9b40((undefined8 *)((longlong)(int)fVar2 + param_1[6]),
                    (undefined8 *)((longlong)(int)uVar14 + (longlong)(int)fVar2 + param_1[6]),
                    (longlong)(int)((((int)param_1[3] - (int)fVar2) - uVar14) + 1));
      *(uint *)(param_1 + 3) = (int)param_1[3] - uVar14;
      *(undefined2 *)((longlong)param_1 + 0x73) = 0x101;
      fVar2 = param_2[2];
      param_2[1] = fVar2;
    }
    break;
  case 0x600009:
switchD_1400a284d_caseD_200009:
    fVar2 = param_2[2];
    fVar5 = param_2[1];
    fVar20 = *(float *)(param_1 + 3);
    if (fVar5 == fVar2) {
      fVar2 = *param_2;
      if ((int)fVar20 < (int)fVar2) {
        *param_2 = fVar20;
        fVar2 = fVar20;
      }
      if (0 < (int)fVar2) {
        fVar2 = (float)FUN_1400980a0((longlong)param_1,(int)fVar2);
        FUN_1400a2320((longlong)param_1,(longlong)param_2,(int)fVar2,(int)*param_2 - (int)fVar2);
        *param_2 = fVar2;
      }
      goto LAB_1400a35fd;
    }
    if ((int)fVar20 < (int)fVar5) {
      param_2[1] = fVar20;
      fVar5 = fVar20;
    }
    if ((int)fVar20 < (int)fVar2) {
      param_2[2] = fVar20;
      fVar2 = fVar20;
    }
    if (fVar5 == fVar2) {
      *param_2 = fVar5;
    }
    if ((int)fVar20 < (int)*param_2) {
      *param_2 = fVar20;
    }
    if (fVar5 == fVar2) goto LAB_1400a35fd;
    if ((int)fVar5 < (int)fVar2) {
      uVar14 = (int)fVar2 - (int)fVar5;
      plVar9 = (longlong *)FUN_1400a1990((undefined8 *)(param_2 + 8),fVar5,uVar14,0);
      if ((plVar9 == (longlong *)0x0) || ((int)uVar14 < 1)) goto LAB_1400a33cb;
      if (0xf < uVar14) {
        plVar16 = (longlong *)((longlong)(int)(uVar14 - 1) + (longlong)plVar9);
        plVar13 = (longlong *)((longlong)(int)fVar5 + param_1[4]);
        if ((((longlong *)((longlong)((int)fVar2 + -1) + param_1[4]) < plVar9) ||
            (plVar16 < plVar13)) && ((param_1 + 4 < plVar9 || (plVar16 < param_1 + 4)))) {
          FUN_1400d9b40(plVar9,plVar13,(longlong)(int)uVar14);
          goto LAB_1400a33cb;
        }
      }
      uVar8 = 0;
      do {
        *(undefined1 *)((longlong)plVar9 + uVar8) =
             *(undefined1 *)((longlong)((int)uVar8 + (int)fVar5) + param_1[4]);
        uVar4 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar4;
      } while ((int)uVar4 < (int)uVar14);
LAB_1400a33cb:
      FUN_1400d9b40((undefined8 *)((longlong)(int)fVar5 + param_1[6]),
                    (undefined8 *)((longlong)(int)uVar14 + (longlong)(int)fVar5 + param_1[6]),
                    (longlong)(int)((((int)param_1[3] - (int)fVar5) - uVar14) + 1));
      *(uint *)(param_1 + 3) = (int)param_1[3] - uVar14;
      *(undefined2 *)((longlong)param_1 + 0x73) = 0x101;
      fVar2 = param_2[1];
      goto LAB_1400a35f8;
    }
    uVar14 = (int)fVar5 - (int)fVar2;
    plVar9 = (longlong *)FUN_1400a1990((undefined8 *)(param_2 + 8),fVar2,uVar14,0);
    if ((plVar9 == (longlong *)0x0) || ((int)uVar14 < 1)) goto LAB_1400a348b;
    if (0xf < uVar14) {
      plVar16 = (longlong *)((longlong)(int)(uVar14 - 1) + (longlong)plVar9);
      plVar13 = (longlong *)((longlong)(int)fVar2 + param_1[4]);
      if ((((longlong *)((longlong)((int)fVar5 + -1) + param_1[4]) < plVar9) || (plVar16 < plVar13))
         && ((param_1 + 4 < plVar9 || (plVar16 < param_1 + 4)))) {
        FUN_1400d9b40(plVar9,plVar13,(longlong)(int)uVar14);
        goto LAB_1400a348b;
      }
    }
    uVar8 = 0;
    do {
      *(undefined1 *)((longlong)plVar9 + uVar8) =
           *(undefined1 *)((longlong)((int)uVar8 + (int)fVar2) + param_1[4]);
      uVar4 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar4;
    } while ((int)uVar4 < (int)uVar14);
LAB_1400a348b:
    FUN_1400d9b40((undefined8 *)((longlong)(int)fVar2 + param_1[6]),
                  (undefined8 *)((longlong)(int)uVar14 + (longlong)(int)fVar2 + param_1[6]),
                  (longlong)(int)((((int)param_1[3] - (int)fVar2) - uVar14) + 1));
    *(uint *)(param_1 + 3) = (int)param_1[3] - uVar14;
    *(undefined2 *)((longlong)param_1 + 0x73) = 0x101;
    fVar2 = param_2[2];
    param_2[1] = fVar2;
    break;
  default:
    goto switchD_1400a284d_default;
  case 0x60000c:
    if (param_2[1] == param_2[2]) {
      param_2[2] = *param_2;
      param_2[1] = *param_2;
    }
    fVar2 = (float)FUN_14009d580((longlong)param_1,(int)*param_2);
    fVar20 = param_2[1];
    *param_2 = fVar2;
    param_2[2] = fVar2;
    fVar10 = *(float *)(param_1 + 3);
    if (fVar20 != fVar2) {
      if ((int)fVar10 < (int)fVar20) {
        param_2[1] = fVar10;
        fVar20 = fVar10;
      }
      if ((int)fVar10 < (int)fVar2) {
        param_2[2] = fVar10;
        fVar5 = fVar10;
      }
      else {
        fVar5 = fVar2;
      }
      if (fVar20 == fVar5) {
        *param_2 = fVar20;
        goto LAB_1400a29f7;
      }
    }
LAB_1400a29f5:
    fVar20 = fVar2;
    goto LAB_1400a29f7;
  case 0x60000d:
    if (param_2[1] == param_2[2]) {
      param_2[2] = *param_2;
      param_2[1] = *param_2;
    }
    fVar2 = (float)FUN_14009d600(param_1,(int)*param_2);
    fVar20 = param_2[1];
    *param_2 = fVar2;
    param_2[2] = fVar2;
    fVar10 = *(float *)(param_1 + 3);
    if (fVar20 == fVar2) goto LAB_1400a29f5;
    if ((int)fVar10 < (int)fVar20) {
      param_2[1] = fVar10;
      fVar20 = fVar10;
    }
    if ((int)fVar10 < (int)fVar2) {
LAB_1400a29e6:
      param_2[2] = fVar10;
      fVar5 = fVar10;
    }
    else {
      fVar5 = fVar2;
    }
LAB_1400a29ec:
    if (fVar20 != fVar5) goto LAB_1400a29f5;
    *param_2 = fVar20;
LAB_1400a29f7:
    if ((int)fVar10 < (int)fVar20) {
      *param_2 = fVar10;
    }
    goto switchD_1400a284d_default;
  }
LAB_1400a35fb:
  *param_2 = fVar2;
LAB_1400a35fd:
  *(undefined1 *)((longlong)param_2 + 0x16) = 0;
  return;
code_r0x0001400a2896:
  param_3 = uVar14 | 0x200001;
  goto LAB_1400a2822;
}


