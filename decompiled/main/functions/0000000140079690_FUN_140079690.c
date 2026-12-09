// FUN_140079690 @ 140079690  size=0x2b2

uint * FUN_140079690(uint *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  uint *puVar10;
  longlong lVar11;
  uint local_68;
  float local_64;
  float local_60;
  uint local_5c;
  float local_58;
  uint local_54;
  undefined8 local_50;
  undefined8 local_48;
  uint local_40;
  
  lVar5 = *(longlong *)(param_2 + 0x16);
  if ((uint)param_2[8] < 0x2f) {
LAB_1400796cf:
    param_2[0x13] = param_2[0x13] | 0x8000000;
    puVar10 = FUN_14007ccd0(param_2,0x2e,(float *)0x0);
    param_2[0x13] = param_2[0x13] & 0xf7ffffff;
LAB_1400796f0:
    if (puVar10 != (uint *)0x0) goto LAB_140079758;
  }
  else {
    uVar3 = *(ushort *)(*(longlong *)(param_2 + 10) + 0x5c);
    if (uVar3 != 0xfffe) {
      if (uVar3 == 0xffff) goto LAB_1400796cf;
      puVar10 = (uint *)((ulonglong)uVar3 * 0x2c + *(longlong *)(param_2 + 0xe));
      goto LAB_1400796f0;
    }
  }
  if ((uint)param_2[8] < 0xff0f) {
LAB_140079721:
    param_2[0x13] = param_2[0x13] | 0x8000000;
    puVar10 = FUN_14007ccd0(param_2,0xff0e,(float *)0x0);
    param_2[0x13] = param_2[0x13] & 0xf7ffffff;
  }
  else {
    uVar3 = *(ushort *)(*(longlong *)(param_2 + 10) + 0x1fe1c);
    if (uVar3 == 0xfffe) {
      return (uint *)0x0;
    }
    if (uVar3 == 0xffff) goto LAB_140079721;
    puVar10 = (uint *)((ulonglong)uVar3 * 0x2c + *(longlong *)(param_2 + 0xe));
  }
  if (puVar10 == (uint *)0x0) {
    return (uint *)0x0;
  }
LAB_140079758:
  uVar4 = puVar10[10];
  fVar1 = (float)puVar10[4];
  lVar6 = *(longlong *)(*(longlong *)(param_1 + 0x28) + 0x68);
  fVar2 = (float)puVar10[2];
  lVar11 = (longlong)
           (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x28) + 0x78) +
                    (ulonglong)(uVar4 & 0x7ffff) * 4) << 0xc) >> 0xc;
  local_40 = FUN_14007b370(param_1,(uint)*(ushort *)(lVar6 + 4 + lVar11 * 8) * 3 + 2,
                           (uint)*(ushort *)(lVar6 + 6 + lVar11 * 8),(uint *)0x0);
  local_60 = (float)puVar10[2];
  local_50 = 0;
  lVar6 = *(longlong *)(*(longlong *)(param_1 + 0x28) + 0x68);
  local_48 = 0;
  local_58 = (((fVar1 - fVar2) + 1.0) * 3.0 + local_60) - 1.0;
  local_68 = (uint)*(ushort *)(lVar5 + 0x30) << 6 | 2;
  local_54 = puVar10[5];
  local_64 = (float)puVar10[1];
  if ((float)puVar10[1] <= local_58) {
    local_64 = local_58;
  }
  lVar8 = (longlong)
          (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x28) + 0x78) +
                   (ulonglong)(local_40 & 0x7ffff) * 4) << 0xc) >> 0xc;
  local_5c = puVar10[3];
  puVar10 = FUN_140078320((longlong)param_1,param_2,0,(undefined8 *)&local_68);
  lVar5 = *(longlong *)(param_1 + 0xe);
  lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x28) + 0x68);
  lVar7 = (longlong)
          (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x28) + 0x78) +
                   (ulonglong)(uVar4 & 0x7ffff) * 4) << 0xc) >> 0xc;
  iVar9 = 0;
  do {
    uVar3 = *(ushort *)(lVar11 + 4 + lVar7 * 8);
    FUN_14007baf0(lVar5,(uint)*(ushort *)(lVar11 + lVar7 * 8),
                  (uint)*(ushort *)(lVar11 + 2 + lVar7 * 8),lVar5,
                  (uVar3 + 1) * iVar9 + (uint)*(ushort *)(lVar6 + lVar8 * 8),
                  (uint)*(ushort *)(lVar6 + 2 + lVar8 * 8),(uint)uVar3,
                  (uint)*(ushort *)(lVar11 + 6 + lVar7 * 8));
    iVar9 = iVar9 + 1;
  } while (iVar9 < 3);
  FUN_14007e590(lVar5,*(ushort *)(lVar6 + lVar8 * 8),*(ushort *)(lVar6 + 2 + lVar8 * 8),
                *(ushort *)(lVar6 + 4 + lVar8 * 8),*(ushort *)(lVar6 + 6 + lVar8 * 8));
  *(undefined1 *)((longlong)param_1 + 0x52) = 0;
  return puVar10;
}


