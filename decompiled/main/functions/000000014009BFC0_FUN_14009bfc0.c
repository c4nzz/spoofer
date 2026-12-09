// FUN_14009bfc0 @ 14009bfc0  size=0x584

ulonglong FUN_14009bfc0(byte *param_1,byte *param_2,byte *param_3,byte param_4,char param_5)

{
  float fVar1;
  undefined4 uVar2;
  ushort uVar3;
  longlong lVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  float *pfVar10;
  float *pfVar11;
  longlong lVar12;
  byte *pbVar13;
  byte *pbVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float local_e4 [3];
  float local_d8;
  undefined4 local_d4;
  float local_d0;
  undefined4 local_cc;
  
  lVar12 = DAT_14014c000;
  uVar9 = *(ulonglong *)(DAT_14014c000 + 0x14c0);
  *(undefined1 *)(uVar9 + 0xce) = 1;
  lVar4 = DAT_14014c000;
  lVar12 = *(longlong *)(lVar12 + 0x14c0);
  if (*(char *)(lVar12 + 0xd1) != '\0') {
    return uVar9 & 0xffffffffffffff00;
  }
  local_e4[0] = *(float *)(lVar12 + 0x11c);
  fVar1 = *(float *)(lVar12 + 0x118);
  pbVar7 = (byte *)FUN_14005cb10((char *)param_1,(char *)0x0);
  FUN_1400584a0((undefined8 *)&local_d8,param_1,pbVar7,(byte *)0x0,-1.0);
  uVar8 = FUN_14009bf30();
  if ((char)uVar8 != '\0') {
    *(uint *)(lVar4 + 0x1e7c) = *(uint *)(lVar4 + 0x1e7c) | 0x2000;
  }
  FUN_140067c80(param_1);
  if (param_5 == '\0') {
    FUN_140057530('\x01');
  }
  uVar2 = *(undefined4 *)(lVar4 + 0xd58);
  *(undefined4 *)(lVar4 + 0xd58) = *(undefined4 *)(lVar4 + 0xd54);
  if (*(int *)(lVar12 + 0x1d4) == 0) {
    fVar1 = *(float *)(lVar12 + 0x150);
    fVar18 = *(float *)(lVar12 + 0x11c);
    fVar16 = (float)(int)(*(float *)(lVar4 + 0xcd4) * 0.5) + *(float *)(lVar12 + 0x118);
    *(float *)(lVar12 + 0x118) = fVar16;
    uVar3 = *(ushort *)(lVar12 + 400);
    FUN_140068030(0xe,*(float *)(lVar4 + 0xcd4) + *(float *)(lVar4 + 0xcd4));
    pfVar10 = local_e4;
    pbVar14 = (byte *)0x2800000;
    local_e4[0] = local_d8;
    pbVar13 = (byte *)(ulonglong)param_4;
    local_e4[1] = 0.0;
    uVar9 = FUN_14009e100(&DAT_1400e37a0,param_4,0x2800000,pfVar10);
    bVar5 = (byte)uVar9;
    FUN_140067940(1);
    if ((*(uint *)(lVar4 + 0x1eb8) & 0x100) != 0) {
      pfVar10 = (float *)0x0;
      FUN_1400695e0(CONCAT44(fVar1 + fVar18,(float)uVar3 + fVar16),param_1,pbVar7,'\0');
      pbVar13 = param_1;
      pbVar14 = pbVar7;
    }
    *(float *)(lVar12 + 0x118) =
         *(float *)(lVar12 + 0x118) - (float)(int)(*(float *)(lVar4 + 0xcd4) * 0.5);
  }
  else {
    if ((param_2 == (byte *)0x0) || (*param_2 == 0)) {
      fVar18 = 0.0;
    }
    else {
      pfVar10 = (float *)FUN_1400584a0((undefined8 *)&local_d0,param_2,(byte *)0x0,(byte *)0x0,-1.0)
      ;
      fVar18 = *pfVar10;
    }
    if ((param_3 == (byte *)0x0) || (*param_3 == 0)) {
      fVar16 = 0.0;
    }
    else {
      pfVar10 = (float *)FUN_1400584a0((undefined8 *)&local_d0,param_3,(byte *)0x0,(byte *)0x0,-1.0)
      ;
      fVar16 = *pfVar10;
    }
    fVar15 = FUN_140097380((uint *)(lVar12 + 0x184),fVar18,local_d8,fVar16,
                           (float)(int)(*(float *)(lVar4 + 0x11d0) * 1.2));
    pfVar11 = (float *)FUN_14005d2e0((undefined8 *)&local_d0);
    pfVar10 = &local_d0;
    fVar20 = *(float *)(lVar12 + 0x150);
    pbVar13 = (byte *)0x0;
    pbVar14 = (byte *)0x3800000;
    fVar17 = *pfVar11;
    local_cc = local_d4;
    local_d0 = fVar15;
    uVar9 = FUN_14009e100(&DAT_1400e37a0,'\0',0x3800000,pfVar10);
    bVar5 = (byte)uVar9;
    if ((*(uint *)(lVar4 + 0x1eb8) & 0x100) != 0) {
      pfVar10 = (float *)0x0;
      fVar20 = fVar20 + local_e4[0];
      fVar19 = 0.0;
      if (0.0 <= fVar17 - fVar15) {
        fVar19 = fVar17 - fVar15;
      }
      fVar17 = fVar20 + 0.0;
      FUN_1400695e0(CONCAT44(fVar17,(float)*(ushort *)(lVar12 + 400) + fVar1),param_1,pbVar7,'\0');
      if (0.0 < fVar18) {
        pfVar10 = (float *)CONCAT71((int7)((ulonglong)pfVar10 >> 8),1);
        pbVar7 = (byte *)0x0;
        FUN_1400695e0(CONCAT44(fVar17,(float)*(ushort *)(lVar12 + 0x18e) + fVar1),param_2,
                      (byte *)0x0,'\x01');
        param_1 = param_2;
      }
      pbVar13 = param_1;
      if (0.0 < fVar16) {
        FUN_140067dd0(0,(undefined8 *)(lVar4 + 0xdcc));
        FUN_140060fa0(&DAT_140102a6c,&DAT_1400fa70c);
        pfVar10 = (float *)0x0;
        pbVar7 = (byte *)0x0;
        FUN_1400695e0(CONCAT44(fVar17,fVar1 + (float)*(ushort *)(lVar12 + 0x192) + fVar19),param_3,
                      (byte *)0x0,'\0');
        FUN_1400678c0(1);
        pbVar13 = param_3;
      }
      pbVar14 = pbVar7;
      if (param_4 != 0) {
        fVar18 = *(float *)(lVar4 + 0x11d0);
        uVar6 = FUN_14005d290(0,1.0);
        pbVar14 = (byte *)(ulonglong)uVar6;
        pbVar13 = (byte *)CONCAT44(fVar20 + *(float *)(lVar4 + 0x11d0) * 0.134 * 0.5,
                                   fVar1 + (float)*(ushort *)(lVar12 + 0x194) + fVar19 +
                                           *(float *)(lVar4 + 0x11d0) * 0.4);
        FUN_140080400(*(int **)(lVar12 + 0x2c8),pbVar13,uVar6,fVar18 * 0.866);
      }
    }
  }
  *(undefined4 *)(lVar4 + 0xd58) = uVar2;
  if (((*(int *)(lVar4 + 0x1540) == *(int *)(lVar4 + 0x1eb0)) &&
      (*(int *)(lVar4 + 0x1528) != *(int *)(lVar4 + 0x1eb0))) && (*(int *)(lVar4 + 0x1564) == 1)) {
    uVar8 = 0;
    lVar12 = FUN_14005fd70(0,-1.0);
    if ((char)lVar12 != '\0') {
      FUN_140058fc0(uVar8,pbVar13,pbVar14,(ulonglong)pfVar10);
      FUN_14006c240(0x290,0xffffffff,0);
    }
  }
  if (param_5 == '\0') {
    FUN_14005afb0();
  }
  FUN_140067800();
  return (ulonglong)bVar5;
}


