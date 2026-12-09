// FUN_14008e280 @ 14008e280  size=0x515

void FUN_14008e280(longlong param_1)

{
  float fVar1;
  short sVar2;
  int *piVar3;
  undefined8 uVar4;
  bool bVar5;
  uint uVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 local_88;
  undefined8 uStack_80;
  
  lVar9 = *(longlong *)(param_1 + 0x180);
  if ((((*(float *)(param_1 + 0xf4) <= *(float *)(lVar9 + 0x274) &&
         *(float *)(lVar9 + 0x274) != *(float *)(param_1 + 0xf4)) &&
       (*(float *)(lVar9 + 0x26c) <= *(float *)(param_1 + 0xfc) &&
        *(float *)(param_1 + 0xfc) != *(float *)(lVar9 + 0x26c))) &&
      (*(float *)(param_1 + 0xf0) <= *(float *)(lVar9 + 0x270) &&
       *(float *)(lVar9 + 0x270) != *(float *)(param_1 + 0xf0))) &&
     (*(float *)(lVar9 + 0x268) <= *(float *)(param_1 + 0xf8) &&
      *(float *)(param_1 + 0xf8) != *(float *)(lVar9 + 0x268))) {
    piVar3 = *(int **)(*(longlong *)(param_1 + 0x188) + 0x2c8);
    FUN_140081000(*(int **)(param_1 + 0x1a0),piVar3,0);
    FUN_14007fd10(piVar3,(float *)(param_1 + 0x140),(float *)(param_1 + 0x148),'\0');
    if (*(short *)(param_1 + 0x78) == 0) {
      lVar9 = param_1 + 0x1a8;
    }
    else {
      lVar9 = *(longlong *)(param_1 + 0x1c8) + (longlong)(*(short *)(param_1 + 0x78) + -1) * 0x18;
    }
    fVar14 = 0.0;
    if ((*(uint *)(param_1 + 4) >> 8 & 1) == 0) {
      fVar12 = 0.0;
    }
    else {
      fVar12 = 1.0;
    }
    fVar1 = *(float *)(param_1 + 0x10c);
    lVar7 = 0x104;
    if (*(short *)(param_1 + 0x226) < 1) {
      lVar7 = 0x114;
    }
    fVar11 = *(float *)(param_1 + lVar7) + *(float *)(param_1 + 0xe8);
    fVar13 = *(float *)(param_1 + 0x104);
    if (*(float *)(param_1 + 0x104) <= fVar11) {
      fVar13 = fVar11;
    }
    fVar13 = fVar13 + fVar12;
    if (*(char *)(param_1 + 0x23b) == '\0') {
      fVar12 = fVar13;
    }
    else {
      fVar11 = *(float *)(param_1 + lVar7) + *(float *)(lVar9 + 8);
      fVar12 = fVar1;
      if (fVar11 <= fVar1) {
        fVar12 = fVar11;
      }
    }
    if (((*(uint *)(param_1 + 4) >> 9 & 1) != 0) && (uVar10 = 0, 0 < *(int *)(param_1 + 0x6c))) {
      do {
        if ((*(uint *)(*(longlong *)(param_1 + 0x48) + ((longlong)(int)uVar10 >> 5) * 4) >>
             (uVar10 & 0x1f) & 1) != 0) {
          lVar9 = *(longlong *)(param_1 + 0x18);
          sVar2 = *(short *)(*(longlong *)(param_1 + 0x28) + (longlong)(int)uVar10 * 2);
          lVar7 = (longlong)sVar2 * 0x78;
          if ((*(short *)(param_1 + 0x20e) == sVar2) &&
             (*(short *)(param_1 + 0x7a) == *(short *)(param_1 + 0x78))) {
            bVar5 = true;
          }
          else {
            bVar5 = false;
          }
          fVar11 = *(float *)(lVar7 + 0xc + lVar9);
          if ((((fVar11 < *(float *)(param_1 + 0x128) || fVar11 == *(float *)(param_1 + 0x128)) ||
               (bVar5)) &&
              (((*(short *)(lVar7 + 0x60 + lVar9) != -1 ||
                ((*(uint *)(lVar7 + lVar9) & 0x40000020) == 0)) ||
               (((*(uint *)(param_1 + 4) & 0xe000) == 0x4000 &&
                ((*(uint *)(param_1 + 4) >> 0x10 & 1) == 0)))))) &&
             (*(float *)(lVar7 + 0x24 + lVar9) < fVar11)) {
            fVar11 = fVar1;
            if ((((int)*(short *)(param_1 + 0x22a) != uVar10 + 1) &&
                (((*(uint *)(param_1 + 4) >> 0xc & 1) == 0 ||
                 ((*(short *)(param_1 + 0x208) != sVar2 && (!bVar5)))))) &&
               ((*(uint *)(param_1 + 4) & 0x1800) != 0)) {
              fVar11 = fVar12;
            }
            if (fVar13 < fVar11) {
              if ((*(short *)(param_1 + 0x20e) == sVar2) &&
                 (*(short *)(param_1 + 0x7a) == *(short *)(param_1 + 0x78))) {
                iVar8 = 0x1e;
LAB_14008e53b:
                uVar6 = FUN_14005d290(iVar8,1.0);
              }
              else {
                iVar8 = 0x1d;
                if (*(short *)(param_1 + 0x208) == sVar2) goto LAB_14008e53b;
                if (((int)*(short *)(param_1 + 0x22a) == uVar10 + 1) ||
                   ((*(uint *)(param_1 + 4) & 0x1800) != 0)) {
                  uVar6 = *(uint *)(param_1 + 0xa4);
                }
                else {
                  uVar6 = *(uint *)(param_1 + 0xa8);
                }
              }
              FUN_140076430(piVar3,*(float *)(lVar7 + 0xc + lVar9),fVar13,fVar11,uVar6,1.0,0);
            }
          }
        }
        uVar10 = uVar10 + 1;
      } while ((int)uVar10 < *(int *)(param_1 + 0x6c));
    }
    uVar10 = *(uint *)(param_1 + 4);
    uVar4 = local_88;
    if ((uVar10 & 0x500) != 0) {
      uVar6 = *(uint *)(param_1 + 0xa4);
      uVar4 = *(undefined8 *)(param_1 + 0xf0);
      uStack_80 = *(undefined8 *)(param_1 + 0xf8);
      local_88 = uVar4;
      if ((uVar10 & 0x500) == 0x500) {
        FUN_1400766c0(piVar3,(float *)&local_88,(float *)&uStack_80,uVar6,0.0,1.0,0);
        uVar4 = local_88;
      }
      else {
        local_88._0_4_ = (float)uVar4;
        local_88._4_4_ = (float)((ulonglong)uVar4 >> 0x20);
        fVar12 = local_88._4_4_;
        if ((uVar10 >> 10 & 1) == 0) {
          if ((uVar10 >> 8 & 1) != 0) {
            fVar1 = (float)local_88;
            fVar13 = (float)uStack_80;
            FUN_1400761a0(piVar3,fVar1,fVar13,fVar12,uVar6,1.0,0);
            FUN_1400761a0(piVar3,(float)local_88,(float)uStack_80,uStack_80._4_4_ - 1.0,uVar6,1.0,0)
            ;
            uVar4 = local_88;
          }
        }
        else {
          uStack_80._4_4_ = (float)((ulonglong)uStack_80 >> 0x20);
          fVar1 = uStack_80._4_4_;
          fVar13 = (float)local_88;
          FUN_140076430(piVar3,fVar13,fVar12,fVar1,uVar6,1.0,0);
          FUN_140076430(piVar3,(float)uStack_80 - 1.0,local_88._4_4_,uStack_80._4_4_,uVar6,1.0,0);
          uVar4 = local_88;
        }
      }
    }
    local_88 = uVar4;
    if (((char)*(uint *)(param_1 + 4) < '\0') &&
       (fVar12 = *(float *)(param_1 + 0x80), fVar12 < *(float *)(param_1 + 0xfc))) {
      if ((*(uint *)(param_1 + 4) >> 10 & 1) != 0) {
        fVar14 = 1.0;
      }
      if ((*(float *)(param_1 + 0x134) <= fVar12) && (fVar12 < *(float *)(param_1 + 0x13c))) {
        FUN_1400761a0(piVar3,fVar14 + *(float *)(param_1 + 0xac),*(float *)(param_1 + 0xb0) - fVar14
                      ,fVar12,*(uint *)(param_1 + 0xa8),1.0,0);
      }
    }
    FUN_14007f950(piVar3);
  }
  return;
}


