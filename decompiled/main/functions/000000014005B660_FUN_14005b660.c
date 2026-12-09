// FUN_14005b660 @ 14005b660  size=0x390

void FUN_14005b660(void)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  bool bVar5;
  bool bVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  undefined8 uVar10;
  float *in_RDX;
  longlong lVar11;
  undefined1 (*in_R8) [32];
  float *in_R9;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float local_res8;
  float local_resc;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  lVar7 = DAT_14014c000;
  lVar3 = *(longlong *)(DAT_14014c000 + 0x14c0);
  lVar11 = ((longlong)*(int *)(DAT_14014c000 + 0x1fd8) + -1) * 0x3c +
           *(longlong *)(DAT_14014c000 + 0x1fe0);
  if ((*(char *)(lVar3 + 0x159) != '\0') &&
     (((*(undefined1 *)(lVar3 + 0x159) = 0, *(float *)(lVar3 + 0x130) < *(float *)(lVar3 + 0x118) ||
       (*(float *)(lVar3 + 0x134) < *(float *)(lVar3 + 0x11c))) && (*(char *)(lVar3 + 0xd1) == '\0')
      ))) {
    FUN_14005bb00((undefined1 (*) [32])
                  "Code uses SetCursorPos()/SetCursorScreenPos() to extend window/parent boundaries.\nPlease submit an item e.g. Dummy() afterwards in order to grow window/parent boundaries."
                  ,in_RDX,in_R8,in_R9);
  }
  fStack_20 = *(float *)(lVar3 + 0x130);
  if (*(float *)(lVar3 + 0x130) <= *(float *)(lVar7 + 0x1ec4)) {
    fStack_20 = *(float *)(lVar7 + 0x1ec4);
  }
  fStack_1c = *(float *)(lVar3 + 0x134);
  if (*(float *)(lVar3 + 0x134) <= *(float *)(lVar7 + 0x1ec8)) {
    fStack_1c = *(float *)(lVar7 + 0x1ec8);
  }
  local_28 = *(float *)(lVar11 + 4);
  if (fStack_20 <= local_28) {
    fStack_20 = local_28;
  }
  if (fStack_1c <= *(float *)(lVar11 + 8)) {
    fStack_1c = *(float *)(lVar11 + 8);
  }
  fStack_24 = *(float *)(lVar11 + 8);
  *(undefined8 *)(lVar3 + 0x118) = *(undefined8 *)(lVar11 + 4);
  *(undefined8 *)(lVar3 + 0x120) = *(undefined8 *)(lVar11 + 0x14);
  fVar13 = *(float *)(lVar11 + 0xc);
  if (*(float *)(lVar11 + 0xc) <= fStack_20) {
    fVar13 = fStack_20;
  }
  fVar14 = *(float *)(lVar11 + 0x10);
  if (*(float *)(lVar11 + 0x10) <= fStack_1c) {
    fVar14 = fStack_1c;
  }
  *(float *)(lVar3 + 0x130) = fVar13;
  *(float *)(lVar3 + 0x134) = fVar14;
  *(undefined4 *)(lVar3 + 0x15c) = *(undefined4 *)(lVar11 + 0x1c);
  *(undefined4 *)(lVar3 + 0x164) = *(undefined4 *)(lVar11 + 0x20);
  *(undefined8 *)(lVar3 + 0x140) = *(undefined8 *)(lVar11 + 0x24);
  *(undefined4 *)(lVar3 + 0x150) = *(undefined4 *)(lVar11 + 0x2c);
  *(undefined1 *)(lVar3 + 0x158) = *(undefined1 *)(lVar11 + 0x37);
  if (*(char *)(lVar7 + 0x2830) != '\0') {
    *(undefined4 *)(lVar7 + 0x2868) = 0xff7fffff;
  }
  if (*(char *)(lVar11 + 0x38) == '\0') {
    *(int *)(lVar7 + 0x1fd8) = *(int *)(lVar7 + 0x1fd8) + -1;
    return;
  }
  fVar13 = *(float *)(lVar3 + 0x154);
  if (*(float *)(lVar3 + 0x154) <= *(float *)(lVar11 + 0x2c)) {
    fVar13 = *(float *)(lVar11 + 0x2c);
  }
  *(float *)(lVar3 + 0x150) = fVar13;
  local_res8 = fStack_20 - local_28;
  local_resc = fStack_1c - fStack_24;
  FUN_140060860(&local_res8,-1.0);
  lVar8 = DAT_14014c000;
  uVar1 = *(uint *)(DAT_14014c000 + 0x1e7c);
  uVar2 = *(uint *)(DAT_14014c000 + 0x1e70);
  *(undefined4 *)(DAT_14014c000 + 0x1eb0) = 0;
  *(ulonglong *)(lVar8 + 0x1ebc) = CONCAT44(fStack_24,local_28);
  *(ulonglong *)(lVar8 + 0x1ec4) = CONCAT44(fStack_1c,fStack_20);
  *(uint *)(lVar8 + 0x1eb4) = uVar1 | uVar2 | 1;
  lVar4 = *(longlong *)(lVar8 + 0x14c0);
  *(ulonglong *)(lVar8 + 0x1ecc) = CONCAT44(fStack_24,local_28);
  *(ulonglong *)(lVar8 + 0x1ed4) = CONCAT44(fStack_1c,fStack_20);
  *(undefined4 *)(lVar8 + 0x1eb8) = 0;
  *(undefined8 *)(lVar8 + 0x1e78) = 0;
  if (((fStack_1c < *(float *)(lVar4 + 0x26c) || fStack_1c == *(float *)(lVar4 + 0x26c)) ||
      (*(float *)(lVar4 + 0x274) <= fStack_24)) ||
     ((fStack_20 < *(float *)(lVar4 + 0x268) || fStack_20 == *(float *)(lVar4 + 0x268) ||
      (*(float *)(lVar4 + 0x270) <= local_28)))) {
    if (*(char *)(lVar8 + 0x153e) != '\0') {
      uVar12 = 1;
      goto LAB_14005b8d2;
    }
  }
  else {
    *(undefined4 *)(lVar8 + 0x1eb8) = 0x100;
    uVar12 = 0x101;
LAB_14005b8d2:
    uVar10 = FUN_14005fdb0(&local_28,&fStack_20,'\x01');
    if ((char)uVar10 != '\0') {
      *(undefined4 *)(lVar8 + 0x1eb8) = uVar12;
    }
  }
  iVar9 = *(int *)(lVar7 + 0x1540);
  if (((*(int *)(lVar11 + 0x30) == iVar9) || (*(int *)(lVar7 + 0x1544) != iVar9)) || (iVar9 == 0)) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  if ((*(char *)(lVar11 + 0x35) == '\0') && (*(char *)(lVar7 + 0x157d) == '\x01')) {
    bVar6 = true;
  }
  else {
    bVar6 = false;
  }
  if (!bVar5) {
    if (!bVar6) goto LAB_14005b940;
    iVar9 = *(int *)(lVar7 + 0x1574);
  }
  *(int *)(lVar7 + 0x1eb0) = iVar9;
LAB_14005b940:
  *(ulonglong *)(lVar7 + 0x1ebc) = CONCAT44(fStack_24,local_28);
  *(ulonglong *)(lVar7 + 0x1ec4) = CONCAT44(fStack_1c,fStack_20);
  if ((*(char *)(lVar11 + 0x36) == '\0') && (*(int *)(lVar7 + 0x1528) != 0)) {
    *(uint *)(lVar7 + 0x1eb8) = *(uint *)(lVar7 + 0x1eb8) | 0x80;
  }
  if ((*(char *)(lVar7 + 0x153f) != '\0') && (*(char *)(lVar11 + 0x34) == '\0')) {
    *(uint *)(lVar7 + 0x1eb8) = *(uint *)(lVar7 + 0x1eb8) | 4;
  }
  uVar1 = *(uint *)(lVar7 + 0x1eb8);
  *(uint *)(lVar7 + 0x1eb8) = uVar1 | 0x20;
  if (bVar6) {
    *(uint *)(lVar7 + 0x1eb8) = uVar1 | 0x60;
  }
  *(int *)(lVar7 + 0x1fd8) = *(int *)(lVar7 + 0x1fd8) + -1;
  if (*(char *)(lVar7 + 0x1f80) != '\0') {
    FUN_1400766c0(*(int **)(lVar3 + 0x2c8),&local_28,&fStack_20,0xffff00ff,0.0,1.0,0);
  }
  return;
}


