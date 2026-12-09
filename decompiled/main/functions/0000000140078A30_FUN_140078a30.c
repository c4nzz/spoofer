// FUN_140078a30 @ 140078a30  size=0x278

void FUN_140078a30(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4,
                  ushort *param_5,byte *param_6,int param_7,int param_8)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  longlong lVar6;
  byte *pbVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  longlong local_88;
  undefined8 local_80;
  longlong local_78;
  longlong local_70;
  undefined8 local_68;
  longlong local_60;
  undefined4 local_58;
  int local_54;
  ulonglong local_50;
  
  lVar6 = *(longlong *)(param_1 + 0x38);
  iVar4 = *(int *)(lVar6 + 0x20);
  uVar2 = param_5[3];
  uVar9 = (uint)uVar2;
  uVar3 = param_5[2];
  uVar12 = (uint)uVar3;
  iVar13 = *(int *)(lVar6 + 0x2c) * *(int *)(lVar6 + 0x24);
  puVar10 = (uint *)((longlong)
                     (int)(((uint)param_5[1] * *(int *)(lVar6 + 0x24) + (uint)*param_5) *
                          *(int *)(lVar6 + 0x2c)) + *(longlong *)(lVar6 + 0x30));
  if (param_7 == iVar4) {
    if (param_7 == 0) {
      uVar12 = uVar12 * 4;
    }
    else if (param_7 != 1) {
      uVar12 = 0;
    }
    if (uVar2 != 0) {
      do {
        FUN_1400d9b40((undefined8 *)puVar10,(undefined8 *)param_6,(ulonglong)uVar12);
        uVar9 = uVar9 - 1;
        param_6 = param_6 + param_8;
        puVar10 = (uint *)((longlong)puVar10 + (longlong)iVar13);
      } while (0 < (int)uVar9);
    }
  }
  else if (param_7 == 1) {
    if ((iVar4 == 0) && (uVar2 != 0)) {
      do {
        pbVar7 = param_6;
        puVar8 = puVar10;
        uVar11 = uVar12;
        if (uVar3 != 0) {
          do {
            bVar1 = *pbVar7;
            pbVar7 = pbVar7 + 1;
            uVar11 = uVar11 - 1;
            *puVar8 = (uint)bVar1 << 0x18 | 0xffffff;
            puVar8 = puVar8 + 1;
          } while (0 < (int)uVar11);
        }
        uVar9 = uVar9 - 1;
        param_6 = param_6 + param_8;
        puVar10 = (uint *)((longlong)puVar10 + (longlong)iVar13);
      } while (0 < (int)uVar9);
    }
  }
  else if (((param_7 == 0) && (iVar4 == 1)) && (uVar2 != 0)) {
    do {
      pbVar7 = param_6;
      puVar8 = puVar10;
      uVar11 = uVar12;
      if (uVar3 != 0) {
        do {
          uVar5 = *(undefined4 *)pbVar7;
          pbVar7 = pbVar7 + 4;
          uVar11 = uVar11 - 1;
          *(char *)puVar8 = (char)((uint)uVar5 >> 0x18);
          puVar8 = (uint *)((longlong)puVar8 + 1);
        } while (0 < (int)uVar11);
      }
      uVar9 = uVar9 - 1;
      param_6 = param_6 + param_8;
      puVar10 = (uint *)((longlong)puVar10 + (longlong)iVar13);
    } while (0 < (int)uVar9);
  }
  local_80 = *(undefined8 *)(param_2 + 0x58);
  local_54 = *(int *)(lVar6 + 0x24) * *(int *)(lVar6 + 0x2c);
  local_50 = (ulonglong)
             (CONCAT24((short)((uint)*(undefined4 *)(param_5 + 2) >> 0x10),
                       *(undefined4 *)(param_5 + 2)) & 0xffff0000ffff);
  local_60 = (longlong)
             (int)(((uint)*param_5 + (uint)param_5[1] * *(int *)(lVar6 + 0x24)) *
                  *(int *)(lVar6 + 0x2c)) + *(longlong *)(lVar6 + 0x30);
  local_58 = *(undefined4 *)(lVar6 + 0x20);
  local_88 = param_1;
  local_78 = param_3;
  local_70 = param_2;
  local_68 = param_4;
  if (*(float *)(param_3 + 0x6c) != 1.0) {
    FUN_14007bba0((longlong)&local_88,*(float *)(param_3 + 0x6c));
  }
  FUN_14007e590(lVar6,*param_5,param_5[1],param_5[2],param_5[3]);
  *(undefined1 *)(param_1 + 0x52) = 0;
  return;
}


