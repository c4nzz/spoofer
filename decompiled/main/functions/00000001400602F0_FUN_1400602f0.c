// FUN_1400602f0 @ 1400602f0  size=0x267

undefined8 FUN_1400602f0(float *param_1,float *param_2,float *param_3,ulonglong param_4)

{
  undefined4 *puVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  bool bVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  float *pfVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  uint uVar12;
  
  uVar6 = DAT_14014c000;
  uVar12 = (uint)param_2;
  pfVar9 = param_1;
  if (param_3 != (float *)0x0) {
    pfVar9 = param_3;
  }
  lVar2 = *(longlong *)(DAT_14014c000 + 0x14c0);
  *(uint *)(DAT_14014c000 + 0x1eb0) = uVar12;
  uVar11 = *(undefined8 *)(param_1 + 2);
  *(undefined8 *)(uVar6 + 0x1ebc) = *(undefined8 *)param_1;
  *(undefined8 *)(uVar6 + 0x1ec4) = uVar11;
  uVar11 = *(undefined8 *)pfVar9;
  uVar4 = *(undefined8 *)(pfVar9 + 2);
  uVar8 = *(uint *)(uVar6 + 0x1e7c) | *(uint *)(uVar6 + 0x1e70) | (uint)param_4;
  uVar10 = (ulonglong)uVar8;
  *(undefined4 *)(uVar6 + 0x1eb8) = 0;
  *(uint *)(uVar6 + 0x1eb4) = uVar8;
  *(undefined8 *)(uVar6 + 0x1ecc) = uVar11;
  *(undefined8 *)(uVar6 + 0x1ed4) = uVar4;
  uVar7 = DAT_14014c000;
  if (uVar12 != 0) {
    if (*(uint *)(DAT_14014c000 + 0x1540) == uVar12) {
      *(uint *)(DAT_14014c000 + 0x1544) = uVar12;
    }
    if (*(uint *)(uVar7 + 0x1574) == uVar12) {
      *(undefined1 *)(uVar7 + 0x157d) = 1;
    }
    uVar10 = uVar7;
    if ((*(byte *)(uVar6 + 0x1eb4) & 2) == 0) {
      uVar10 = (ulonglong)*(uint *)(lVar2 + 0x170);
      *(ushort *)(lVar2 + 0x176) =
           *(ushort *)(lVar2 + 0x176) | (ushort)(1 << (*(uint *)(lVar2 + 0x170) & 0x1f));
      if ((*(uint *)(uVar6 + 0x202c) == uVar12) || (*(char *)(uVar6 + 0x2091) != '\0')) {
        lVar3 = *(longlong *)(uVar6 + 0x2030);
        uVar10 = *(ulonglong *)(lVar2 + 0x3f0);
        if ((*(ulonglong *)(lVar3 + 0x3f0) == uVar10) &&
           ((lVar2 == lVar3 ||
            (uVar8 = *(uint *)(lVar2 + 0x18) | *(uint *)(lVar3 + 0x18), uVar10 = (ulonglong)uVar8,
            (uVar8 >> 8 & 1) != 0)))) {
          uVar10 = FUN_140061ed0(lVar3,param_2,param_3,param_4);
        }
      }
    }
    uVar7 = DAT_14014c000;
    if (((*(byte *)(uVar6 + 0x1e78) & 4) != 0) && ((*(byte *)(DAT_14014c000 + 0x1eb4) & 0x40) == 0))
    {
      uVar8 = *(uint *)(DAT_14014c000 + 0x1e98);
      if ((uVar8 >> 0x12 & 1) != 0) {
        puVar1 = (undefined4 *)(DAT_14014c000 + 0x1e94);
        *(uint *)(DAT_14014c000 + 0x1eb8) = *(uint *)(DAT_14014c000 + 0x1eb8) | 0x400;
        *(undefined4 *)(uVar7 + 0x1efc) = *puVar1;
      }
      uVar10 = FUN_14006d280(*(uint *)(uVar7 + 0x1e94),uVar8 & 0x3fcff,uVar12,param_4);
      if (((char)uVar10 != '\0') && (*(int *)(uVar7 + 0x2044) == 0)) {
        *(uint *)(uVar7 + 0x2044) = uVar12;
        *(undefined4 *)(uVar7 + 0x2050) = 0x11;
        *(uint *)(uVar7 + 0x204c) = uVar12;
        *(uint *)(uVar7 + 0x2048) = uVar12;
        uVar10 = DAT_14014c000;
        *(uint *)(DAT_14014c000 + 0x2068) = uVar12;
        *(undefined4 *)(uVar10 + 0x206c) = 0x3dcccccd;
      }
    }
  }
  *(undefined8 *)(uVar6 + 0x1e78) = 0;
  if ((((param_1[3] < *(float *)(lVar2 + 0x26c) || param_1[3] == *(float *)(lVar2 + 0x26c)) ||
       (*(float *)(lVar2 + 0x274) < param_1[1] || *(float *)(lVar2 + 0x274) == param_1[1])) ||
      (param_1[2] < *(float *)(lVar2 + 0x268) || param_1[2] == *(float *)(lVar2 + 0x268))) ||
     (*(float *)(lVar2 + 0x270) < *param_1 || *(float *)(lVar2 + 0x270) == *param_1)) {
    if ((uVar12 == 0) ||
       (((bVar5 = false, uVar12 != *(uint *)(uVar6 + 0x1540) &&
         (uVar12 != *(uint *)(uVar6 + 0x1570))) &&
        ((uVar12 != *(uint *)(uVar6 + 0x202c) && (uVar12 != *(uint *)(uVar6 + 0x2044))))))) {
      bVar5 = false;
      if (*(char *)(uVar6 + 0x153e) == '\0') {
        return uVar10 & 0xffffffffffffff00;
      }
      goto LAB_1400604bb;
    }
  }
  else {
    bVar5 = true;
LAB_1400604bb:
    if (uVar12 == 0) goto LAB_1400604dd;
  }
  if (uVar12 == *(uint *)(uVar6 + 0x1e74)) {
    FUN_14005a2d0();
  }
  if (*(uint *)(uVar6 + 0x1574) == uVar12) {
    *(undefined4 *)(uVar6 + 0x1578) = *(undefined4 *)(uVar6 + 4);
  }
LAB_1400604dd:
  if (bVar5) {
    *(uint *)(uVar6 + 0x1eb8) = *(uint *)(uVar6 + 0x1eb8) | 0x100;
  }
  uVar11 = FUN_14005fdb0(param_1,param_1 + 2,'\x01');
  if ((char)uVar11 != '\0') {
    *(uint *)(uVar6 + 0x1eb8) = *(uint *)(uVar6 + 0x1eb8) | 1;
  }
  return CONCAT71((int7)((ulonglong)uVar11 >> 8),1);
}


