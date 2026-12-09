// FUN_140096940 @ 140096940  size=0x59f

ulonglong FUN_140096940(byte *param_1,char *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  bool bVar6;
  longlong lVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  int iVar12;
  char *pcVar13;
  char *pcVar14;
  uint uVar15;
  char cVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float local_res18;
  float local_res1c;
  undefined8 local_res20;
  char local_f8;
  char local_f7;
  char local_f6;
  float local_f0;
  float local_ec;
  float local_e8;
  float fStack_e4;
  longlong *local_e0;
  byte *local_d8;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  
  lVar1 = DAT_14014c000;
  uVar11 = *(ulonglong *)(DAT_14014c000 + 0x14c0);
  *(undefined1 *)(uVar11 + 0xce) = 1;
  lVar7 = DAT_14014c000;
  plVar2 = *(longlong **)(lVar1 + 0x14c0);
  if (*(char *)((longlong)plVar2 + 0xd1) != '\0') {
LAB_140096eac:
    return uVar11 & 0xffffffffffffff00;
  }
  local_e0 = plVar2;
  uVar9 = FUN_14005d490(plVar2,param_1,0);
  local_d8 = (byte *)FUN_14005cb10((char *)param_1,(char *)0x0);
  FUN_1400584a0((undefined8 *)&local_f0,param_1,local_d8,(byte *)0x0,-1.0);
  fVar17 = FUN_14005d360();
  lVar1 = plVar2[0x23];
  fVar18 = (float)lVar1;
  fVar19 = (float)((ulonglong)lVar1 >> 0x20);
  if (local_f0 <= 0.0) {
    fVar20 = 0.0;
  }
  else {
    fVar20 = local_f0 + *(float *)(lVar7 + 0xcdc);
  }
  local_c8 = fVar18 + fVar20 + fVar17;
  local_c4 = fVar19 + *(float *)(lVar7 + 0xcc8) + *(float *)(lVar7 + 0xcc8) + local_ec;
  local_res18 = local_c8 - fVar18;
  local_res1c = local_c4 - fVar19;
  local_d0 = fVar18;
  local_cc = fVar19;
  FUN_140060860(&local_res18,*(float *)(lVar7 + 0xcc8));
  uVar11 = FUN_1400602f0(&local_d0,(float *)(ulonglong)uVar9,(float *)0x0,0);
  uVar15 = *(uint *)(lVar7 + 0x1eb4) & 0x400000;
  local_f6 = (char)uVar11;
  if (local_f6 == '\0') {
    if (((((uVar15 == 0) || (*(char *)(lVar7 + 0x2410) == '\0')) ||
         (*(float *)(lVar7 + 0x2420) <= local_cc)) ||
        ((local_c4 < *(float *)(lVar7 + 0x2418) || local_c4 == *(float *)(lVar7 + 0x2418) ||
         (*(float *)(lVar7 + 0x241c) <= local_d0)))) ||
       (local_c8 < *(float *)(lVar7 + 0x2414) || local_c8 == *(float *)(lVar7 + 0x2414)))
    goto LAB_140096eac;
    cVar16 = *param_2;
    local_res18 = (float)CONCAT31(local_res18._1_3_,cVar16);
LAB_140096b38:
    lVar3 = *(longlong *)(DAT_14014c000 + 0x2468);
    if (*(char *)(lVar3 + 0x52) == '\0') {
      pcVar14 = &local_f7;
      bVar8 = FUN_140095f60(&local_d0,uVar9,&local_f8,pcVar14,0);
      local_res20 = CONCAT71(local_res20._1_7_,bVar8);
      if (uVar15 == 0) goto LAB_140096c61;
    }
    else {
      if (*(char *)(lVar3 + 0x50) != -1) {
        cVar16 = *(char *)(lVar3 + 0x50) == '\x01';
      }
      if (*(char *)(lVar3 + 0x53) != '\0') {
        lVar4 = *(longlong *)(lVar3 + 0x28);
        lVar5 = *(longlong *)(DAT_14014c000 + 0x1e88);
        if ((*(char *)(lVar3 + 0x56) == '\0') && (*(uint *)(DAT_14014c000 + 0x21fc) == uVar9)) {
          *(undefined1 *)(lVar3 + 0x56) = 1;
          if (*(longlong *)(lVar4 + 0x18) == -1) {
            *(longlong *)(lVar4 + 0x18) = lVar5;
            *(bool *)(lVar4 + 0x14) = cVar16 != '\0';
          }
          bVar6 = true;
        }
        else {
          bVar6 = false;
        }
        if (((*(longlong *)(lVar4 + 0x18) == lVar5) || (bVar6)) ||
           (*(char *)(lVar3 + 0x55) != *(char *)(lVar3 + 0x56))) {
          cVar16 = *(char *)(lVar4 + 0x14) != '\0';
        }
        else if (((*(uint *)(lVar3 + 0x4c) & 0x1000) == 0) &&
                ((*(byte *)(lVar3 + 0x34) & 0x10) == 0)) {
          cVar16 = '\0';
        }
      }
      local_res18 = (float)CONCAT31(local_res18._1_3_,cVar16);
      cVar16 = FUN_140095f60(&local_d0,uVar9,&local_f8,&local_f7,0);
      local_res20 = CONCAT71(local_res20._1_7_,cVar16);
    }
    pcVar14 = (char *)0x100000;
    FUN_14009c680(uVar9,(char *)&local_res18,(char *)&local_res20,0x100000);
    cVar16 = local_res18._0_1_;
    bVar8 = (byte)local_res20;
  }
  else {
    cVar16 = *param_2;
    local_res18 = (float)CONCAT31(local_res18._1_3_,cVar16);
    if (uVar15 != 0) goto LAB_140096b38;
    pcVar14 = &local_f7;
    bVar8 = FUN_140095f60(&local_d0,uVar9,&local_f8,pcVar14,0);
LAB_140096c61:
    if (bVar8 != 0) {
      cVar16 = cVar16 == '\0';
    }
  }
  if (*param_2 != cVar16) {
    *param_2 = cVar16;
    bVar8 = 1;
    FUN_140061110(uVar9);
  }
  uVar15 = *(uint *)(lVar7 + 0x1eb4) & 0x200;
  fVar20 = fVar17 + fVar18;
  if (local_f6 != '\0') {
    FUN_140069330(&local_d0,uVar9,0,-1.0);
    if (local_f8 == '\0') {
      if ((uVar15 != 0) || (iVar12 = 7, cVar16 != '\0')) {
        iVar12 = 0x13;
      }
    }
    else {
      iVar12 = (local_f7 != '\0') + 8;
    }
    uVar9 = FUN_14005d290(iVar12,1.0);
    uVar10 = FUN_14005d290(0x12,1.0);
    pcVar14 = (char *)CONCAT71((int7)((ulonglong)pcVar14 >> 8),1);
    pcVar13 = (char *)(ulonglong)uVar10;
    FUN_140068ae0(lVar1,CONCAT44(fVar17 + fVar19,fVar20),uVar9,'\x01',*(float *)(lVar7 + 0xccc));
    if (uVar15 == 0) {
      if (*param_2 != '\0') {
        fVar21 = 1.0;
        if (1.0 <= (float)(int)(fVar17 / 6.0)) {
          fVar21 = (float)(int)(fVar17 / 6.0);
        }
        FUN_140080400((int *)local_e0[0x59],CONCAT44(fVar21 + fVar19,fVar21 + fVar18),uVar10,
                      fVar17 - (fVar21 + fVar21));
      }
    }
    else {
      fVar21 = 1.0;
      if (1.0 <= (float)(int)(fVar17 / 3.6)) {
        fVar21 = (float)(int)(fVar17 / 3.6);
      }
      local_res18 = fVar20 - fVar21;
      local_res1c = (fVar17 + fVar19) - fVar21;
      local_res20 = CONCAT44(fVar19 + fVar21,fVar18 + fVar21);
      FUN_140077070((int *)local_e0[0x59],(float *)&local_res20,&local_res18,uVar10,
                    *(float *)(lVar7 + 0xccc),0);
      pcVar14 = pcVar13;
    }
  }
  local_e8 = fVar20 + *(float *)(lVar7 + 0xcdc);
  fStack_e4 = fVar19 + *(float *)(lVar7 + 0xcc8);
  if (*(char *)(lVar7 + 0x2830) != '\0') {
    if (uVar15 == 0) {
      pcVar13 = "[ ]";
      if (*param_2 != '\0') {
        pcVar13 = "[x]";
      }
    }
    else {
      pcVar13 = "[~]";
    }
    FUN_140060dc0((longlong)&local_e8,pcVar13,(char *)0x0,(ulonglong)pcVar14);
  }
  if ((local_f6 != '\0') && (0.0 < local_f0)) {
    FUN_1400695e0(CONCAT44(fStack_e4,local_e8),param_1,local_d8,'\0');
  }
  return (ulonglong)bVar8;
}


