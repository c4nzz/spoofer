// FUN_140061650 @ 140061650  size=0x41d

/* WARNING: Type propagation algorithm not settling */

void FUN_140061650(void)

{
  ulonglong *puVar1;
  undefined8 uVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong *puVar8;
  uint uVar9;
  float *pfVar10;
  ulonglong in_R9;
  ulonglong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  undefined1 local_res8 [8];
  undefined8 local_res10;
  undefined8 local_28;
  undefined8 local_20;
  
  lVar4 = DAT_14014c000;
  if (*(int *)(DAT_14014c000 + 0x2120) == 0) {
    if (*(int *)(DAT_14014c000 + 0x2190) == 0) {
      puVar8 = (ulonglong *)0x0;
    }
    else {
      puVar8 = (ulonglong *)(DAT_14014c000 + 0x2188);
    }
  }
  else {
    puVar8 = (ulonglong *)(DAT_14014c000 + 0x2118);
  }
  uVar5 = *(uint *)(DAT_14014c000 + 0x20d4);
  uVar9 = uVar5 & 0x400;
  pfVar10 = (float *)(ulonglong)uVar9;
  if ((((uVar9 != 0) && (puVar8 == (ulonglong *)0x0)) &&
      ((*(int *)(DAT_14014c000 + 0x2114) == 1 || (*(int *)(DAT_14014c000 + 0x2110) == 0)))) &&
     (*(int *)(DAT_14014c000 + 0x21c8) != 0)) {
    puVar8 = (ulonglong *)(DAT_14014c000 + 0x21c0);
  }
  if (*(int *)(DAT_14014c000 + 0x20e0) - 2U < 2) {
    lVar7 = 4;
    puVar12 = (undefined8 *)((longlong)&local_res10 + 4);
    puVar13 = (undefined8 *)((longlong)local_res8 + 4);
  }
  else {
    lVar7 = 0;
    puVar12 = &local_res10;
    puVar13 = (undefined8 *)local_res8;
  }
  if (puVar8 == (ulonglong *)0x0) {
    if (uVar9 != 0) {
      *(uint *)(DAT_14014c000 + 0x20d4) = uVar5 | 0x4000;
    }
    if ((*(int *)(lVar4 + 0x202c) != 0) && ((*(uint *)(lVar4 + 0x20d4) & 0x4000) == 0)) {
      FUN_14006c430();
    }
    lVar7 = lVar7 + (longlong)*(int *)(DAT_14014c000 + 0x203c) * 8;
    *(undefined4 *)(lVar7 + 0x430 + *(longlong *)(*(longlong *)(DAT_14014c000 + 0x2030) + 0x3f0)) =
         0x7f7fffff;
    if ((*(byte *)(lVar4 + 0x28bc) & 0x10) != 0) {
      FUN_14005a440(0x1400faae8,lVar7,pfVar10,in_R9);
    }
  }
  else {
    if ((((uVar5 & 0x20) != 0) && (*(int *)(DAT_14014c000 + 0x2158) != 0)) &&
       (*(int *)(DAT_14014c000 + 0x2158) != *(int *)(DAT_14014c000 + 0x202c))) {
      puVar8 = (ulonglong *)(DAT_14014c000 + 0x2150);
    }
    puVar1 = (ulonglong *)(DAT_14014c000 + 0x2188);
    if (((puVar8 != puVar1) && (*(int *)(DAT_14014c000 + 0x2190) != 0)) &&
       (*(longlong *)(*puVar1 + 0x3c8) == *(longlong *)(DAT_14014c000 + 0x2030))) {
      if ((*(float *)(DAT_14014c000 + 0x21ac) < *(float *)((longlong)puVar8 + 0x24)) ||
         ((*(float *)(DAT_14014c000 + 0x21ac) == *(float *)((longlong)puVar8 + 0x24) &&
          (*(float *)(DAT_14014c000 + 0x21b0) <= *(float *)(puVar8 + 5) &&
           *(float *)(puVar8 + 5) != *(float *)(DAT_14014c000 + 0x21b0))))) {
        puVar8 = puVar1;
      }
    }
    if (*(int *)(DAT_14014c000 + 0x203c) == 0) {
      pfVar10 = (float *)&local_28;
      uVar2 = *(undefined8 *)(*puVar8 + 0x128);
      fVar15 = (float)uVar2;
      fVar16 = (float)((ulonglong)uVar2 >> 0x20);
      local_28 = CONCAT44((float)(puVar8[2] >> 0x20) + fVar16,(float)puVar8[2] + fVar15);
      local_20 = CONCAT44((float)(puVar8[3] >> 0x20) + fVar16,(float)puVar8[3] + fVar15);
      FUN_14006b730((float *)local_res8,*puVar8,pfVar10,(ulonglong)*(uint *)(DAT_14014c000 + 0x20d8)
                   );
      if ((*(byte *)(lVar4 + 0x20d4) & 0x40) != 0) {
        if (*(int *)(lVar4 + 0x20e0) == 2) {
          uVar14 = *(undefined4 *)(*puVar8 + 0xa4);
        }
        else {
          uVar14 = 0;
        }
        uVar11 = *puVar8;
        *(undefined4 *)(uVar11 + 0xac) = uVar14;
        *(undefined4 *)(uVar11 + 0xb4) = 0;
        *(undefined4 *)(uVar11 + 0xbc) = 0;
      }
    }
    uVar11 = *(ulonglong *)(lVar4 + 0x2030);
    if (uVar11 != *puVar8) {
      if ((*(byte *)(lVar4 + 0x28bc) & 4) != 0) {
        FUN_14005a440(0x1400fab20,*(undefined8 *)(*puVar8 + 8),pfVar10,uVar11);
      }
      uVar11 = *puVar8;
      *(ulonglong *)(lVar4 + 0x2030) = uVar11;
      *(undefined8 *)(lVar4 + 0x2088) = 0xffffffffffffffff;
    }
    uVar6 = (ulonglong)(uint)puVar8[1];
    uVar5 = *(uint *)(lVar4 + 0x20d4);
    if ((*(uint *)(lVar4 + 0x1540) != (uint)puVar8[1]) && ((uVar5 >> 0xf & 1) == 0)) {
      FUN_14006bc20(0,0,pfVar10,uVar11);
      uVar11 = *(ulonglong *)(lVar4 + 0x2030);
      uVar6 = (ulonglong)(uint)puVar8[1];
      uVar5 = *(uint *)(lVar4 + 0x20d4);
    }
    if (((*(int *)(lVar4 + 0x202c) != (int)uVar6) || ((uVar5 >> 0xb & 1) != 0)) &&
       ((uVar5 >> 0xd & 1) == 0)) {
      *(undefined4 *)(lVar4 + 0x21f8) = *(undefined4 *)(lVar4 + 0x2038);
      *(int *)(lVar4 + 0x21fc) = (int)puVar8[1];
      *(undefined4 *)(lVar4 + 0x2200) = *(undefined4 *)((longlong)puVar8 + 0xc);
      *(undefined4 *)(lVar4 + 0x2204) = *(undefined4 *)(lVar4 + 0x20dc);
      *(undefined1 *)(lVar4 + 0x2209) = 0;
      *(byte *)(lVar4 + 0x2208) = (byte)(uVar5 >> 10) & 1;
      *(byte *)(lVar4 + 0x220a) = (byte)((uint)puVar8[4] >> 0x15) & 1;
      uVar6 = (ulonglong)(uint)puVar8[1];
    }
    if ((*(byte *)(lVar4 + 0x28bc) & 0x10) != 0) {
      FUN_14005a440(0x1400fab50,uVar6,(ulonglong)*(uint *)(lVar4 + 0x203c),
                    *(ulonglong *)(uVar11 + 8));
    }
    local_res8 = *(undefined1 (*) [8])
                  (*(longlong *)(*(longlong *)(lVar4 + 0x2030) + 0x3f0) + 0x430 +
                  (longlong)*(int *)(lVar4 + 0x203c) * 8);
    FUN_14006c680((int)puVar8[1],*(int *)(lVar4 + 0x203c),*(int *)((longlong)puVar8 + 0xc),
                  puVar8 + 2);
    if (puVar8[6] != 0xffffffffffffffff) {
      *(ulonglong *)(lVar4 + 0x2088) = puVar8[6];
    }
    if ((*(uint *)(lVar4 + 0x20d4) & 0x400) == 0) {
      iVar3 = *(int *)(lVar4 + 0x203c);
      local_res10 = CONCAT44(((float)(puVar8[3] >> 0x20) + (float)(puVar8[2] >> 0x20)) * 0.5,
                             ((float)puVar8[3] + (float)puVar8[2]) * 0.5);
      *(undefined4 *)puVar13 = *(undefined4 *)puVar12;
      *(undefined1 (*) [8])
       (*(longlong *)(*(longlong *)(lVar4 + 0x2030) + 0x3f0) + 0x430 + (longlong)iVar3 * 8) =
           local_res8;
    }
    uVar5 = *(uint *)(lVar4 + 0x20d4);
    if (((uVar5 >> 10 & 1) != 0) && ((puVar8[4] & 0x100000) == 0)) {
      uVar5 = uVar5 & 0xffffefff;
      *(uint *)(lVar4 + 0x20d4) = uVar5;
    }
    if ((uVar5 >> 0xc & 1) != 0) {
      *(int *)(lVar4 + 0x2078) = (int)puVar8[1];
      uVar9 = 0;
      *(undefined4 *)(lVar4 + 0x207c) = 0;
      if ((uVar5 >> 9 & 1) != 0) {
        uVar9 = 0x20;
        *(undefined4 *)(lVar4 + 0x207c) = 0x20;
      }
      if ((uVar5 >> 10 & 1) != 0) {
        *(uint *)(lVar4 + 0x207c) = uVar9 | 0xd;
      }
    }
    if ((uVar5 >> 0xe & 1) == 0) {
      FUN_14006c430();
    }
  }
  return;
}


