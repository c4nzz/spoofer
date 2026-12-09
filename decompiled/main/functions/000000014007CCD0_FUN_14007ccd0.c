// FUN_14007ccd0 @ 14007ccd0  size=0x331

uint * FUN_14007ccd0(int *param_1,ushort param_2,float *param_3)

{
  ushort uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  ushort *puVar9;
  uint *puVar10;
  ushort uVar11;
  uint uVar12;
  longlong lVar13;
  longlong lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  uint local_res8;
  uint local_res20;
  uint local_90 [20];
  
  lVar2 = *(longlong *)(param_1 + 0x16);
  puVar10 = *(uint **)(lVar2 + 8);
  if (((char)puVar10[0x14] == '\0') && ((*(byte *)(lVar2 + 0x10) & 4) == 0)) {
    local_res8 = 0xffffffff;
    uVar12 = 0xffff;
    local_res20 = 0xffffffff;
    if (*(int *)(lVar2 + 0x38) == 0) {
      uVar12 = (uint)param_2;
    }
    else {
      uVar6 = FUN_14005d510((int *)(lVar2 + 0x38),(uint)param_2,(uint)param_2);
      if ((int)uVar6 < 0) {
        local_res20 = uVar6 & 0xffff;
        local_res8 = uVar6 >> 0x10 & 0xff;
      }
      else {
        uVar12 = uVar6 & 0xffff;
      }
    }
    if (((param_2 == *(ushort *)(lVar2 + 0x30)) && (*(char *)(lVar2 + 0x35) != '\0')) &&
       (puVar8 = FUN_140079690(puVar10,param_1), puVar8 != (uint *)0x0)) {
      return puVar8;
    }
    lVar13 = *(longlong *)(param_1 + 0x18);
    uVar6 = 0;
    if (0 < *(int *)(lVar2 + 0x20)) {
      do {
        lVar3 = *(longlong *)(*(longlong *)(lVar2 + 0x28) + (longlong)(int)uVar6 * 8);
        lVar14 = *(longlong *)(lVar3 + 0x88);
        if (lVar14 == 0) {
          lVar14 = *(longlong *)(puVar10 + 0x2a);
        }
        lVar4 = *(longlong *)(lVar14 + 0x50);
        uVar11 = (ushort)uVar12;
        if (uVar11 == 0xffff) {
          if (uVar6 == local_res8) {
            uVar7 = local_res20;
            goto LAB_14007ce21;
          }
        }
        else {
          puVar9 = *(ushort **)(lVar3 + 0x48);
          if (puVar9 != (ushort *)0x0) {
            uVar1 = *puVar9;
            while (uVar1 != 0) {
              if ((*puVar9 <= uVar11) && (uVar11 <= puVar9[1])) goto LAB_14007ced5;
              puVar9 = puVar9 + 2;
              uVar1 = *puVar9;
            }
          }
          uVar7 = (**(code **)(lVar14 + 0x28))(puVar10,lVar3,uVar12);
LAB_14007ce21:
          if (uVar7 != 0) {
            if (param_3 == (float *)0x0) {
              local_90[0] = (uint)param_2 << 6;
              local_90[1] = 0;
              local_90[2] = 0;
              local_90[3] = 0;
              local_90[4] = 0;
              local_90[5] = 0;
              local_90[6] = 0;
              local_90[7] = 0;
              local_90[8] = 0;
              local_90[9] = 0;
              local_90[10] = 0xffffffff;
              cVar5 = (**(code **)(lVar14 + 0x48))(puVar10,lVar3,param_1,lVar13,uVar7,local_90,0);
              if (cVar5 != '\0') {
                local_90[0] = (uVar6 & 0xf) << 2 | local_90[0] & 0xffffffc3;
                puVar10 = FUN_140078320((longlong)puVar10,param_1,lVar3,(undefined8 *)local_90);
                return puVar10;
              }
            }
            else {
              cVar5 = (**(code **)(lVar14 + 0x48))(puVar10,lVar3,param_1,lVar13,uVar7,0,param_3);
              if (cVar5 != '\0') {
                fVar17 = *param_3;
                if (lVar3 != 0) {
                  fVar15 = *(float *)(**(longlong **)(*(longlong *)(param_1 + 0x16) + 0x28) + 0x3c);
                  if (fVar15 == 0.0) {
                    fVar15 = 1.0;
                  }
                  else {
                    fVar15 = (float)param_1[5] / fVar15;
                  }
                  fVar16 = fVar15 * *(float *)(lVar3 + 0x58);
                  if ((fVar16 <= fVar17) &&
                     (fVar16 = fVar15 * *(float *)(lVar3 + 0x5c), fVar17 <= fVar16)) {
                    fVar16 = fVar17;
                  }
                  if (*(char *)(lVar3 + 0x36) != '\0') {
                    fVar16 = (float)(int)(fVar16 + 0.5);
                  }
                  fVar17 = fVar16 + *(float *)(lVar3 + 0x60);
                }
                FUN_14007ca80(param_1,param_2 + 1);
                *(float *)(*(longlong *)(param_1 + 2) + (ulonglong)param_2 * 4) = fVar17;
                return (uint *)0x0;
              }
            }
          }
        }
LAB_14007ced5:
        lVar13 = lVar13 + lVar4;
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 < *(int *)(lVar2 + 0x20));
    }
    if ((param_1[0x13] & 0x8000000U) == 0) {
      if (param_1[0x10] == -1) {
        FUN_140079950(param_1);
      }
      FUN_14007ca80(param_1,param_2 + 1);
      *(int *)(*(longlong *)(param_1 + 2) + (ulonglong)param_2 * 4) = param_1[4];
      *(undefined2 *)(*(longlong *)(param_1 + 10) + (ulonglong)param_2 * 2) = 0xfffe;
    }
  }
  else if ((param_1[0x10] == -1) && ((param_1[0x13] & 0x8000000U) == 0)) {
    FUN_140079950(param_1);
  }
  return (uint *)0x0;
}


