// FUN_140094880 @ 140094880  size=0x57c

ulonglong FUN_140094880(byte *param_1,byte *param_2,uint param_3)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  char cVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  float *pfVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  int iVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 local_res20;
  undefined8 local_f8;
  float local_f0;
  float fStack_ec;
  float local_e8;
  float local_e4;
  undefined1 local_e0 [4];
  uint local_dc;
  undefined8 local_d8;
  undefined8 uStack_d0;
  uint local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  byte *local_a8;
  
  lVar3 = DAT_14014c000;
  *(undefined1 *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0xce) = 1;
  plVar2 = *(longlong **)(lVar3 + 0x14c0);
  local_c8 = *(uint *)(lVar3 + 0x1f00);
  puVar9 = (undefined8 *)(ulonglong)local_c8;
  *(undefined4 *)(lVar3 + 0x1f00) = 0;
  if (*(char *)((longlong)plVar2 + 0xd1) == '\0') {
    local_e8 = (float)FUN_14005d490(plVar2,param_1,0);
    uVar15 = param_3 & 0x20;
    if (uVar15 == 0) {
      fVar19 = FUN_14005d360();
    }
    else {
      fVar19 = 0.0;
    }
    local_a8 = (byte *)FUN_14005cb10((char *)param_1,(char *)0x0);
    FUN_1400584a0((undefined8 *)&local_c0,param_1,local_a8,(byte *)0x0,-1.0);
    if (((param_3 & 0x80) == 0) || (param_2 == (byte *)0x0)) {
      fVar17 = 0.0;
    }
    else {
      pfVar8 = (float *)FUN_1400584a0(&local_res20,param_2,(byte *)0x0,(byte *)0x0,-1.0);
      fVar17 = *pfVar8;
    }
    uVar16 = param_3 & 0x40;
    if (uVar16 == 0) {
      if ((param_3 & 0x80) == 0) {
        fVar17 = (float)FUN_140058030();
      }
      else {
        fVar17 = *(float *)(lVar3 + 0xcc4) + *(float *)(lVar3 + 0xcc4) + fVar17 + fVar19;
      }
    }
    else {
      fVar17 = fVar19;
    }
    local_f0 = fVar17 + *(float *)(plVar2 + 0x23);
    lVar1 = plVar2[0x23];
    fStack_ec = *(float *)(lVar3 + 0xcc8) + *(float *)(lVar3 + 0xcc8) + local_bc +
                *(float *)((longlong)plVar2 + 0x11c);
    if (local_c0 <= 0.0) {
      local_b0 = 0.0;
    }
    else {
      local_b0 = local_c0 + *(float *)(lVar3 + 0xcdc);
    }
    local_f8._4_4_ = (float)((ulonglong)lVar1 >> 0x20);
    local_b0 = local_f0 + local_b0;
    local_f8._0_4_ = (float)lVar1;
    local_ac = fStack_ec + 0.0;
    local_b8 = (float)local_f8;
    local_b4 = local_f8._4_4_;
    local_res20 = CONCAT44(local_ac - local_f8._4_4_,local_b0 - (float)local_f8);
    local_f8 = lVar1;
    FUN_140060860((float *)&local_res20,*(float *)(lVar3 + 0xcc8));
    fVar18 = local_e8;
    puVar9 = (undefined8 *)
             FUN_1400602f0(&local_b8,(float *)(ulonglong)(uint)local_e8,(float *)&local_f8,0);
    if ((char)puVar9 != '\0') {
      puVar14 = local_e0;
      cVar4 = FUN_140095f60((float *)&local_f8,(uint)fVar18,(char *)&local_res20,puVar14,0);
      uVar13 = (ulonglong)(uint)fVar18;
      local_dc = FUN_14005e740((byte *)"##ComboPopup",0,(uint)fVar18);
      uVar10 = FUN_14005ff10(local_dc,0);
      cVar5 = (char)uVar10;
      if ((cVar4 != '\0') && (cVar5 == '\0')) {
        FUN_140066e90(local_dc,0,uVar13,(ulonglong)puVar14);
        cVar5 = '\x01';
      }
      cVar4 = (char)local_res20;
      uVar6 = FUN_14005d290(((char)local_res20 != '\0') + 7,1.0);
      local_res20 = CONCAT44(local_res20._4_4_,uVar6);
      fVar18 = (float)local_f8;
      if ((float)local_f8 <= local_f0 - fVar19) {
        fVar18 = local_f0 - fVar19;
      }
      FUN_140069330((float *)&local_f8,(int)local_e8,0,-1.0);
      if (uVar16 == 0) {
        local_e4 = fStack_ec;
        uVar7 = 0x50;
        if (uVar15 != 0) {
          uVar7 = 0xf0;
        }
        local_e8 = fVar18;
        FUN_140077070((int *)plVar2[0x59],(float *)&local_f8,&local_e8,(uint)(float)local_res20,
                      *(float *)(lVar3 + 0xccc),uVar7);
      }
      if (uVar15 == 0) {
        if ((cVar5 != '\0') || (iVar11 = 0x16, cVar4 != '\0')) {
          iVar11 = 0x17;
        }
        uVar15 = FUN_14005d290(iVar11,1.0);
        uVar7 = FUN_14005d290(0,1.0);
        uVar12 = 0xa0;
        if (fVar17 <= fVar19) {
          uVar12 = 0xf0;
        }
        local_res20 = CONCAT44((int)((ulonglong)local_f8 >> 0x20),fVar18);
        FUN_140077070((int *)plVar2[0x59],(float *)&local_res20,&local_f0,uVar15,
                      *(float *)(lVar3 + 0xccc),uVar12);
        if ((fVar18 + fVar19) - *(float *)(lVar3 + 0xcc4) <= local_f0) {
          FUN_14007fee0((int *)plVar2[0x59],
                        CONCAT44(*(float *)(lVar3 + 0xcc8) + local_f8._4_4_,
                                 *(float *)(lVar3 + 0xcc8) + fVar18),uVar7,3,1.0);
        }
      }
      FUN_140068c90(local_f8,CONCAT44(fStack_ec,local_f0),*(float *)(lVar3 + 0xccc));
      puVar9 = &local_d8;
      if (uVar16 == 0) {
        local_d8 = local_f8;
        uStack_d0 = CONCAT44(fStack_ec,fVar18);
      }
      else {
        local_d8 = 0;
        uStack_d0 = 0;
      }
      *(longlong *)(lVar3 + 0x2630) = local_d8;
      *(undefined8 *)(lVar3 + 0x2638) = uStack_d0;
      if ((param_2 != (byte *)0x0) && (uVar16 == 0)) {
        if (*(char *)(lVar3 + 0x2830) != '\0') {
          FUN_140060fa0(&DAT_1401026ac,&DAT_1401026a8);
        }
        local_e4 = fStack_ec;
        local_d8 = CONCAT44(local_f8._4_4_ + *(float *)(lVar3 + 0xcc8),
                            (float)local_f8 + *(float *)(lVar3 + 0xcc4));
        local_res20 = 0;
        local_e8 = fVar18;
        puVar9 = (undefined8 *)
                 FUN_1400698c0((float *)&local_d8,&local_e8,param_2,(byte *)0x0,(undefined8 *)0x0,
                               (float *)&local_res20,(float *)0x0);
      }
      if (0.0 < local_c0) {
        puVar9 = (undefined8 *)
                 FUN_1400695e0(CONCAT44(local_f8._4_4_ + *(float *)(lVar3 + 0xcc8),
                                        local_f0 + *(float *)(lVar3 + 0xcdc)),param_1,local_a8,'\0')
        ;
      }
      if (cVar5 != '\0') {
        *(uint *)(lVar3 + 0x1f00) = local_c8;
        uVar10 = FUN_140094e00(local_dc,(float *)&local_f8,param_3);
        return uVar10;
      }
    }
  }
  return (ulonglong)puVar9 & 0xffffffffffffff00;
}


