// FUN_140065530 @ 140065530  size=0x26b

void FUN_140065530(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  float *_Str1;
  char *pcVar8;
  float *pfVar9;
  float *in_R9;
  bool bVar10;
  float fVar11;
  float fVar12;
  undefined8 local_res8;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  lVar5 = DAT_14014c000;
  if (0.15 < *(float *)(DAT_14014c000 + 0x2230) || *(float *)(DAT_14014c000 + 0x2230) == 0.15) {
    lVar4 = **(longlong **)(DAT_14014c000 + 0x2020);
    uVar1 = *(undefined8 *)(lVar4 + 0x10);
    *(uint *)(DAT_14014c000 + 0x1f00) = *(uint *)(DAT_14014c000 + 0x1f00) | 0x10;
    *(ulonglong *)(lVar5 + 0x1f4c) =
         CONCAT44((float)((ulonglong)uVar1 >> 0x20) * 0.2,(float)uVar1 * 0.2);
    *(undefined4 *)(lVar5 + 0x1f54) = 0x7f7fffff;
    *(undefined4 *)(lVar5 + 0x1f58) = 0x7f7fffff;
    *(undefined8 *)(lVar5 + 0x1f60) = 0;
    *(undefined8 *)(lVar5 + 0x1f68) = 0;
    lVar6 = DAT_14014c000;
    uVar1 = *(undefined8 *)(lVar4 + 8);
    uVar2 = *(undefined8 *)(lVar4 + 0x10);
    local_28 = 2;
    *(uint *)(DAT_14014c000 + 0x1f00) = *(uint *)(DAT_14014c000 + 0x1f00) | 1;
    *(undefined4 *)(lVar6 + 0x1f18) = 0x3f000000;
    *(undefined4 *)(lVar6 + 0x1f1c) = 0x3f000000;
    *(undefined4 *)(lVar6 + 0x1f04) = 1;
    *(ulonglong *)(lVar6 + 0x1f10) =
         CONCAT44((float)((ulonglong)uVar2 >> 0x20) * 0.5 + (float)((ulonglong)uVar1 >> 0x20),
                  (float)uVar2 * 0.5 + (float)uVar1);
    lVar4 = DAT_14014c000;
    fVar11 = (float)*(undefined8 *)(lVar5 + 0xc8c);
    fVar12 = (float)((ulonglong)*(undefined8 *)(lVar5 + 0xc8c) >> 0x20);
    local_24 = *(undefined4 *)(DAT_14014c000 + 0xc8c);
    local_20 = *(undefined4 *)(DAT_14014c000 + 0xc90);
    FUN_140072440((int *)(DAT_14014c000 + 0x1f98),(undefined8 *)&local_28);
    pcVar8 = (char *)0x0;
    pfVar9 = (float *)0x31347;
    *(ulonglong *)(lVar4 + 0xc8c) = CONCAT44(fVar12 + fVar12,fVar11 + fVar11);
    FUN_140054980((byte *)"##NavWindowingOverlay",(undefined1 *)0x0,0x31347);
    _Str1 = (float *)(lVar5 + 0x18);
    *(undefined8 *)(lVar5 + 0x2228) = *(undefined8 *)(lVar5 + 0x14c0);
    if (*(char *)(lVar5 + 0x18) != '\0') {
      FUN_14009eb20(_Str1);
    }
    uVar3 = *(uint *)(lVar5 + 0x1470);
    while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
      lVar4 = *(longlong *)(*(longlong *)(lVar5 + 0x1478) + (ulonglong)uVar3 * 8);
      if (((*(char *)(lVar4 + 0xcd) != '\0') && (lVar4 == *(longlong *)(lVar4 + 0x3d8))) &&
         ((*(uint *)(lVar4 + 0x14) & 0x20000) == 0)) {
        _Str1 = *(float **)(lVar4 + 8);
        pfVar9 = _Str1;
        if (_Str1 == (float *)0xffffffffffffffff) {
LAB_1400656f2:
          if ((*(uint *)(lVar4 + 0x14) >> 0x1a & 1) == 0) {
            if ((*(uint *)(lVar4 + 0x14) >> 10 & 1) != 0) {
              pcVar8 = "##MainMenuBar";
              iVar7 = strcmp((char *)_Str1,"##MainMenuBar");
              if (iVar7 == 0) {
                pfVar9 = *(float **)(DAT_14014c000 + 0x2808);
                goto LAB_140065742;
              }
            }
            pfVar9 = *(float **)(DAT_14014c000 + 0x2818);
          }
          else {
            pfVar9 = *(float **)(DAT_14014c000 + 0x2810);
          }
LAB_140065742:
          _Str1 = (float *)"*Missing Text*";
          if (pfVar9 != (float *)0x0) {
            _Str1 = pfVar9;
          }
        }
        else {
          do {
            if ((*(char *)pfVar9 == '\0') ||
               ((*(char *)pfVar9 == '#' && (*(char *)((longlong)pfVar9 + 1) == '#')))) break;
            pfVar9 = (float *)((longlong)pfVar9 + 1);
          } while (pfVar9 != (float *)0xffffffffffffffff);
          if (_Str1 == pfVar9) goto LAB_1400656f2;
        }
        bVar10 = *(longlong *)(lVar5 + 0x2218) == lVar4;
        in_R9 = (float *)&local_res8;
        local_res8 = 0;
        pcVar8 = (char *)CONCAT71((int7)((ulonglong)pcVar8 >> 8),bVar10);
        pfVar9 = (float *)0x0;
        FUN_14009e100((byte *)_Str1,bVar10,0,in_R9);
      }
    }
    FUN_14005a9b0(_Str1,(float *)pcVar8,pfVar9,in_R9);
    FUN_140067940(1);
  }
  return;
}


