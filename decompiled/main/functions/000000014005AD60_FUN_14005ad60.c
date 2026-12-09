// FUN_14005ad60 @ 14005ad60  size=0x24e

void FUN_14005ad60(void)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 in_RCX;
  float *in_RDX;
  uint uVar10;
  float *in_R8;
  float *in_R9;
  float fVar11;
  undefined8 local_res8;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  lVar9 = DAT_14014c000;
  lVar6 = *(longlong *)(DAT_14014c000 + 0x14c0);
  uVar4 = *(undefined4 *)(DAT_14014c000 + 0x1428);
  *(undefined4 *)(DAT_14014c000 + 0x1428) = *(undefined4 *)(lVar6 + 0x10);
  local_res8 = *(undefined8 *)(lVar6 + 0x30);
  fVar11 = (float)local_res8;
  uVar8 = (ulonglong)local_res8 >> 0x20;
  FUN_14005a9b0(in_RCX,in_RDX,in_R8,in_R9);
  lVar7 = DAT_14014c000;
  if (*(short *)(lVar6 + 0xda) == 1) {
    lVar7 = *(longlong *)(lVar9 + 0x14c0);
    local_48 = *(float *)(lVar7 + 0x118);
    local_44 = *(float *)(lVar7 + 0x11c);
    local_40 = local_48 + fVar11;
    local_3c = (float)uVar8 + local_44;
    FUN_140060860((float *)&local_res8,-1.0);
    uVar10 = *(uint *)(lVar6 + 0x18) & 0x100;
    if (((*(short *)(lVar6 + 0x174) == 0) && (*(char *)(lVar6 + 0x17a) == '\0')) || (uVar10 != 0)) {
      FUN_1400602f0(&local_48,(float *)(ulonglong)*(uint *)(lVar6 + 0x90),(float *)0x0,2);
      if (uVar10 != 0) {
        *(ushort *)(lVar7 + 0x176) = *(ushort *)(lVar7 + 0x176) | *(ushort *)(lVar6 + 0x176);
      }
    }
    else {
      FUN_1400602f0(&local_48,(float *)(ulonglong)*(uint *)(lVar6 + 0x90),(float *)0x0,0);
      FUN_140069330(&local_48,*(int *)(lVar6 + 0x90),0,-1.0);
      if ((*(short *)(lVar6 + 0x174) == 0) && (lVar6 == *(longlong *)(lVar9 + 0x2030))) {
        local_38 = local_48 - 2.0;
        local_30 = local_40 + 2.0;
        local_34 = local_44 - 2.0;
        local_2c = local_3c + 2.0;
        FUN_140069330(&local_38,*(int *)(lVar9 + 0x202c),2,-1.0);
      }
    }
    if (*(longlong *)(lVar9 + 0x14c8) == lVar6) {
      *(uint *)(lVar9 + 0x1eb8) = *(uint *)(lVar9 + 0x1eb8) | 0x80;
    }
    *(undefined4 *)(lVar6 + 0x1e4) = *(undefined4 *)(lVar9 + 0x1eb8);
  }
  else {
    uVar2 = *(undefined8 *)(lVar6 + 0x28);
    uVar3 = *(undefined8 *)(lVar6 + 0x30);
    uVar5 = *(undefined4 *)(lVar6 + 0x1e4);
    puVar1 = (undefined4 *)(DAT_14014c000 + 0x1e70);
    *(undefined4 *)(DAT_14014c000 + 0x1eb0) = *(undefined4 *)(lVar6 + 0x90);
    *(undefined4 *)(lVar7 + 0x1eb4) = *puVar1;
    *(undefined4 *)(lVar7 + 0x1eb8) = uVar5;
    *(undefined8 *)(lVar7 + 0x1ecc) = uVar2;
    *(ulonglong *)(lVar7 + 0x1ed4) =
         CONCAT44((float)((ulonglong)uVar3 >> 0x20) + (float)((ulonglong)uVar2 >> 0x20),
                  (float)uVar3 + (float)uVar2);
    *(undefined8 *)(lVar7 + 0x1ebc) = *(undefined8 *)(lVar7 + 0x1ecc);
    *(undefined8 *)(lVar7 + 0x1ec4) = *(undefined8 *)(lVar7 + 0x1ed4);
  }
  *(undefined4 *)(lVar9 + 0x2868) = 0xff7fffff;
  *(undefined4 *)(lVar9 + 0x1428) = uVar4;
  return;
}


