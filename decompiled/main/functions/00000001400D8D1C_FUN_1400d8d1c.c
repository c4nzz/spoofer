// FUN_1400d8d1c @ 1400d8d1c  size=0x38f

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4
FUN_1400d8d1c(longlong *param_1,ushort *param_2,uint param_3,byte *param_4,int param_5,byte *param_6
             ,int param_7,UINT param_8)

{
  int *piVar1;
  longlong lVar2;
  uint uVar3;
  byte *pbVar4;
  ushort *puVar5;
  BOOL BVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  size_t sVar11;
  BYTE *pBVar12;
  ulonglong uVar13;
  undefined4 *puVar14;
  ulonglong uVar15;
  PCNZWCH pWVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined4 *puVar20;
  undefined1 auStackY_d8 [32];
  uint local_88 [2];
  byte *local_80;
  ushort *local_78;
  _cpinfo local_70;
  ulonglong local_58;
  
  puVar19 = auStackY_d8;
  local_58 = DAT_14013bd80 ^ (ulonglong)local_88;
  local_80 = param_6;
  local_88[0] = param_3;
  local_78 = param_2;
  if (param_5 < 1) {
    if (-2 < param_5) goto LAB_1400d8d83;
    goto LAB_1400d9085;
  }
  sVar11 = __strncnt((char *)param_4,(longlong)param_5);
  param_5 = (int)sVar11;
LAB_1400d8d83:
  puVar19 = auStackY_d8;
  if (param_7 < 1) {
    if (param_7 < -1) goto LAB_1400d9085;
  }
  else {
    sVar11 = __strncnt((char *)param_6,(longlong)param_7);
    param_7 = (int)sVar11;
  }
  if (param_8 == 0) {
    param_8 = *(UINT *)(*param_1 + 0xc);
  }
  if ((param_5 == 0) || (param_7 == 0)) {
    local_70.LeadByte[10] = '\0';
    local_70.LeadByte[0xb] = '\0';
    local_70._18_2_ = 0;
    local_70.MaxCharSize = 0;
    local_70.DefaultChar[0] = '\0';
    local_70.DefaultChar[1] = '\0';
    local_70.LeadByte[0] = '\0';
    local_70.LeadByte[1] = '\0';
    local_70.LeadByte[2] = '\0';
    local_70.LeadByte[3] = '\0';
    local_70.LeadByte[4] = '\0';
    local_70.LeadByte[5] = '\0';
    local_70.LeadByte[6] = '\0';
    local_70.LeadByte[7] = '\0';
    local_70.LeadByte[8] = '\0';
    local_70.LeadByte[9] = '\0';
    if (param_5 == param_7) {
LAB_1400d90a4:
      puVar19 = auStackY_d8;
      uVar10 = 2;
      goto LAB_1400d9087;
    }
    if (param_7 < 2) {
      if (param_5 < 2) {
        BVar6 = GetCPInfo(param_8,&local_70);
        puVar19 = auStackY_d8;
        if (BVar6 == 0) goto LAB_1400d9085;
        if (param_5 < 1) {
          if (param_7 < 1) goto LAB_1400d8e78;
          if (1 < local_70.MaxCharSize) {
            pBVar12 = local_70.LeadByte;
            while ((local_70.LeadByte[0] != 0 && (pBVar12[1] != 0))) {
              if ((*pBVar12 <= *param_6) && (*param_6 <= pBVar12[1])) goto LAB_1400d90a4;
              pBVar12 = pBVar12 + 2;
              local_70.LeadByte[0] = *pBVar12;
            }
          }
          goto LAB_1400d8e6e;
        }
        if (1 < local_70.MaxCharSize) {
          pBVar12 = local_70.LeadByte;
          while ((local_70.LeadByte[0] != 0 && (pBVar12[1] != 0))) {
            if ((*pBVar12 <= *param_4) && (*param_4 <= pBVar12[1])) goto LAB_1400d90a4;
            pBVar12 = pBVar12 + 2;
            local_70.LeadByte[0] = *pBVar12;
          }
        }
      }
      puVar19 = auStackY_d8;
      uVar10 = 3;
    }
    else {
LAB_1400d8e6e:
      puVar19 = auStackY_d8;
      uVar10 = 1;
    }
    goto LAB_1400d9087;
  }
LAB_1400d8e78:
  uVar7 = FUN_1400d0148(param_8,9,(LPCSTR)param_4,param_5,(LPWSTR)0x0,0);
  puVar19 = auStackY_d8;
  if ((uVar7 != 0) &&
     (uVar15 = (longlong)(int)uVar7 * 2 + 0x10,
     uVar15 = -(ulonglong)((ulonglong)((longlong)(int)uVar7 * 2) < uVar15) & uVar15,
     puVar19 = auStackY_d8, uVar15 != 0)) {
    if (uVar15 < 0x401) {
      uVar13 = uVar15 + 0xf;
      if (uVar13 <= uVar15) {
        uVar13 = 0xffffffffffffff0;
      }
      lVar2 = -(uVar13 & 0xfffffffffffffff0);
      puVar17 = auStackY_d8 + lVar2;
      puVar14 = (undefined4 *)((longlong)local_88 + lVar2);
      puVar19 = auStackY_d8 + lVar2;
      if (puVar14 == (undefined4 *)0x0) goto LAB_1400d9085;
      *puVar14 = 0xcccc;
LAB_1400d8f10:
      pWVar16 = (PCNZWCH)(puVar14 + 4);
      puVar18 = puVar17;
    }
    else {
      puVar14 = _malloc_base(uVar15);
      puVar18 = auStackY_d8;
      puVar17 = auStackY_d8;
      pWVar16 = (PCNZWCH)0x0;
      if (puVar14 != (undefined4 *)0x0) {
        *puVar14 = 0xdddd;
        goto LAB_1400d8f10;
      }
    }
    puVar19 = puVar18;
    if (pWVar16 != (PCNZWCH)0x0) {
      *(uint *)(puVar18 + 0x28) = uVar7;
      *(PCNZWCH *)(puVar18 + 0x20) = pWVar16;
      *(undefined8 *)(puVar18 + -8) = 0x1400d8f3a;
      iVar8 = FUN_1400d0148(param_8,1,(LPCSTR)param_4,param_5,*(LPWSTR *)(puVar18 + 0x20),
                            *(int *)(puVar18 + 0x28));
      if (iVar8 == 0) {
LAB_1400d9074:
        iVar8 = *(int *)(pWVar16 + -8);
      }
      else {
        *(undefined4 *)(puVar18 + 0x28) = 0;
        *(undefined8 *)(puVar18 + 0x20) = 0;
        *(undefined8 *)(puVar18 + -8) = 0x1400d8f60;
        iVar8 = FUN_1400d0148(param_8,9,(LPCSTR)param_6,param_7,*(LPWSTR *)(puVar18 + 0x20),
                              *(int *)(puVar18 + 0x28));
        if ((iVar8 == 0) ||
           (uVar15 = (longlong)iVar8 * 2 + 0x10,
           uVar15 = -(ulonglong)((ulonglong)((longlong)iVar8 * 2) < uVar15) & uVar15, uVar15 == 0))
        goto LAB_1400d9074;
        if (uVar15 < 0x401) {
          uVar13 = uVar15 + 0xf;
          if (uVar13 <= uVar15) {
            uVar13 = 0xffffffffffffff0;
          }
          *(undefined8 *)(puVar18 + -8) = 0x1400d8fa9;
          lVar2 = -(uVar13 & 0xfffffffffffffff0);
          puVar19 = puVar18 + lVar2;
          puVar14 = (undefined4 *)(puVar18 + lVar2 + 0x50);
          if (puVar14 == (undefined4 *)0x0) goto LAB_1400d9074;
          *puVar14 = 0xcccc;
          puVar18 = puVar18 + lVar2;
LAB_1400d8fd5:
          puVar20 = puVar14 + 4;
          puVar19 = puVar18;
        }
        else {
          *(undefined8 *)(puVar18 + -8) = 0x1400d8fc7;
          puVar14 = _malloc_base(uVar15);
          puVar20 = (undefined4 *)0x0;
          if (puVar14 != (undefined4 *)0x0) {
            *puVar14 = 0xdddd;
            goto LAB_1400d8fd5;
          }
        }
        pbVar4 = local_80;
        if (puVar20 == (undefined4 *)0x0) goto LAB_1400d9074;
        piVar1 = puVar20 + -4;
        *(int *)(puVar19 + 0x28) = iVar8;
        *(undefined4 **)(puVar19 + 0x20) = puVar20;
        *(undefined8 *)(puVar19 + -8) = 0x1400d9004;
        iVar9 = FUN_1400d0148(param_8,1,(LPCSTR)pbVar4,param_7,*(LPWSTR *)(puVar19 + 0x20),
                              *(int *)(puVar19 + 0x28));
        uVar3 = local_88[0];
        if (iVar9 != 0) {
          *(undefined8 *)(puVar19 + 0x40) = 0;
          *(undefined8 *)(puVar19 + 0x38) = 0;
          *(undefined8 *)(puVar19 + 0x30) = 0;
          puVar5 = local_78;
          *(int *)(puVar19 + 0x28) = iVar8;
          *(undefined4 **)(puVar19 + 0x20) = puVar20;
          *(undefined8 *)(puVar19 + -8) = 0x1400d904f;
          uVar10 = FUN_1400c6328(puVar5,uVar3,pWVar16,uVar7,*(PCNZWCH *)(puVar19 + 0x20),
                                 *(int *)(puVar19 + 0x28),*(undefined8 *)(puVar19 + 0x30),
                                 *(undefined8 *)(puVar19 + 0x38),*(undefined8 *)(puVar19 + 0x40));
          if (*piVar1 == 0xdddd) {
            *(undefined8 *)(puVar19 + -8) = 0x1400d9063;
            FUN_1400c5f70(piVar1);
          }
          if (*(int *)(pWVar16 + -8) == 0xdddd) {
            *(undefined8 *)(puVar19 + -8) = 0x1400d9070;
            FUN_1400c5f70(pWVar16 + -8);
          }
          goto LAB_1400d9087;
        }
        if (*piVar1 == 0xdddd) {
          *(undefined8 *)(puVar19 + -8) = 0x1400d901c;
          FUN_1400c5f70(piVar1);
        }
        iVar8 = *(int *)(pWVar16 + -8);
      }
      if (iVar8 == 0xdddd) {
        *(undefined8 *)(puVar19 + -8) = 0x1400d9085;
        FUN_1400c5f70(pWVar16 + -8);
      }
    }
  }
LAB_1400d9085:
  uVar10 = 0;
LAB_1400d9087:
  *(undefined8 *)(puVar19 + -8) = 0x1400d9093;
  return uVar10;
}


