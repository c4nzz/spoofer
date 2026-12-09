// FUN_1400aa700 @ 1400aa700  size=0x1a3

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Variable defined which should be unmapped: param_8 */
/* WARNING: Removing unreachable block (ram,0x0001400202bf) */
/* WARNING: Removing unreachable block (ram,0x0001400202d4) */
/* WARNING: Removing unreachable block (ram,0x0001400202af) */
/* WARNING: Removing unreachable block (ram,0x0001400202d6) */
/* WARNING: Removing unreachable block (ram,0x0001400202de) */
/* WARNING: Removing unreachable block (ram,0x0001400203e2) */

longlong FUN_1400aa700(longlong *param_1,longlong param_2,uint *param_3,undefined8 param_4,
                      undefined8 param_5,longlong param_6,undefined8 param_7,undefined8 param_8,
                      ulonglong param_9,longlong param_10)

{
  uint uVar1;
  code *pcVar2;
  byte bVar3;
  ulonglong uVar4;
  longlong lVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  longlong *unaff_R14;
  ulonglong unaff_R15;
  char cVar11;
  undefined1 auStack_f423d [999989];
  
  uVar1 = *param_3;
  pbVar8 = (byte *)(*(longlong *)(param_2 + 8) +
                   (ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 8));
  bVar6 = pbVar8[3];
  if (2 < (*pbVar8 & 7)) {
    uVar10 = bVar6 & 0x1f;
    if ((bVar6 & 0x1f) != 0) {
      if ((*pbVar8 & 0x40) == 0) {
        lVar5 = (ulonglong)uVar10 + 4;
      }
      else {
        lVar5 = (ulonglong)uVar10 * 2 + 5;
      }
      pbVar8 = pbVar8 + lVar5;
      uVar7 = (uint)(bVar6 >> 5);
      if (bVar6 >> 5 != 0) {
        do {
          bVar3 = *pbVar8 >> 3;
          if (bVar3 == 0) {
            pbVar8 = pbVar8 + 3;
          }
          else if ((*pbVar8 & 2) == 0) {
            pbVar8 = pbVar8 + (ulonglong)bVar3 + 6;
          }
          else {
            pbVar8 = pbVar8 + (ulonglong)bVar3 * 2 + 7;
          }
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      uVar7 = 0;
      if ((bVar6 & 0x1f) != 0) {
        do {
          bVar6 = *pbVar8;
          if (bVar6 < 4) {
LAB_1400aa826:
            if (bVar6 == 0) break;
            if (0x20 < bVar6) goto switchD_1400aa844_caseD_4;
          }
          else {
            bVar3 = bVar6 & 0xf;
            if (((byte)((bVar6 & 0xf) - 8) < 3) || (bVar3 = bVar6 & 7, (byte)((bVar6 & 7) - 4) < 4))
            {
              bVar6 = bVar3;
              goto LAB_1400aa826;
            }
            if ((bVar6 & 0x3f) != 0x20) goto switchD_1400aa844_caseD_4;
            bVar6 = 0x20;
          }
          uVar4 = (ulonglong)
                  (&switchD_1400aa844::switchdataD_1400aa8a4)
                  [*(byte *)((longlong)&UINT_1400aa8b8 + (ulonglong)bVar6)];
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
          switch(*(byte *)((longlong)&UINT_1400aa8b8 + (ulonglong)bVar6)) {
          case 0:
            lVar5 = 2;
            break;
          case 1:
            lVar5 = 5;
            break;
          case 2:
            lVar5 = 3;
            break;
          case 3:
            lVar5 = 1;
            break;
          case 4:
switchD_1400aa844_caseD_4:
            FUN_1400aa6d0();
            pcVar2 = (code *)swi(3);
            lVar5 = (*pcVar2)();
            return lVar5;
          case 5:
            if ((uVar4 < 0xfffffffec0000000) &&
               (0x1f < (uVar4 - *(longlong *)(uVar4 + 0x13ffffff8)) + 0x13ffffff8))
            goto LAB_140020432;
            FUN_1400aa6c0();
            if (0xf < param_9) {
              if ((0xfff < param_9 + 1) && (0x1f < (param_6 - *(longlong *)(param_6 + -8)) - 8U))
              goto LAB_140020439;
              FUN_1400aa6c0();
            }
            if (0xf < uRam000000013fffff90) {
              if ((0xfff < uRam000000013fffff90 + 1) &&
                 (0x1f < (param_10 - *(longlong *)(param_10 + -8)) - 8U)) goto LAB_140020440;
              FUN_1400aa6c0();
            }
            uRam000000013fffff90 = 0xf;
            uRam000000013fffff88 = unaff_R15;
            if (0xf < uRam000000013fffffb0) {
              if ((0xfff < uRam000000013fffffb0 + 1) &&
                 (0x1f < (CONCAT71(uRam000000013fffff99,uRam000000013fffff98) -
                         *(longlong *)(CONCAT71(uRam000000013fffff99,uRam000000013fffff98) + -8)) -
                         8U)) goto LAB_140020447;
              FUN_1400aa6c0();
            }
            uRam000000013fffffb0 = 0xf;
            uRam000000013fffff98 = 0;
            uRam000000013fffffa8 = unaff_R15;
            if (0xf < uRam000000013fffffd0) {
              if ((0xfff < uRam000000013fffffd0 + 1) &&
                 (0x1f < (CONCAT71(uRam000000013fffffb9,uRam000000013fffffb8) -
                         *(longlong *)(CONCAT71(uRam000000013fffffb9,uRam000000013fffffb8) + -8)) -
                         8U)) goto LAB_14002044e;
              FUN_1400aa6c0();
            }
            uRam000000013fffffd0 = 0xf;
                    /* WARNING: Read-only address (ram,0x000140000028) is written */
            uRam000000013fffffb8 = 0;
            IMAGE_DOS_HEADER_140000000.e_res2_10_[4] = 0xf;
            IMAGE_DOS_HEADER_140000000.e_res2_10_[5] = 0;
            IMAGE_DOS_HEADER_140000000.e_res2_10_[6] = 0;
            IMAGE_DOS_HEADER_140000000.e_res2_10_[7] = 0;
                    /* WARNING: Read-only address (ram,0x000140000030) is written */
                    /* WARNING: Read-only address (ram,0x000140000018) is written */
            IMAGE_DOS_HEADER_140000000.e_lfarlc._0_1_ = 0;
            uVar4 = unaff_R15 & 0xffffffff;
            uRam000000013fffffc8 = unaff_R15;
            IMAGE_DOS_HEADER_140000000.e_res2_10_._0_8_ = unaff_R15;
            goto LAB_140020300;
          }
          pbVar8 = pbVar8 + lVar5;
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar10);
      }
    }
  }
  IMAGE_DOS_HEADER_140000000.e_lfarlc._0_1_ = 0x40;
  IMAGE_DOS_HEADER_140000000.e_res2_10_[0] = 0;
  IMAGE_DOS_HEADER_140000000.e_res2_10_[1] = 0;
  IMAGE_DOS_HEADER_140000000.e_res2_10_[2] = 0;
  IMAGE_DOS_HEADER_140000000.e_res2_10_[3] = 0;
  IMAGE_DOS_HEADER_140000000.e_res2_10_[4] = 0;
  IMAGE_DOS_HEADER_140000000.e_res2_10_[5] = 0;
  IMAGE_DOS_HEADER_140000000.e_res2_10_[6] = 0;
  IMAGE_DOS_HEADER_140000000.e_res2_10_[7] = 0;
  return (longlong)(int)(uVar1 & 0xfffffff8);
  while ((cVar11 != '\0' && (uVar4 = (ulonglong)(iVar9 + 1U), iVar9 + 1U < 3))) {
LAB_140020300:
    iVar9 = (int)uVar4;
    if (iVar9 != 0) {
      Sleep(iVar9 * 1000);
    }
    cVar11 = '\0';
    uVar4 = FUN_140020460((undefined8 *)(IMAGE_DOS_HEADER_140000000.e_res2_10_ + 8),
                          (undefined8 *)0x13fffffd8,(undefined8 *)(ulonglong)uVar1,param_1,unaff_R14
                          ,auStack_f423d + 0xf4245);
    if ((char)uVar4 != '\0') {
      lVar5 = 1;
      goto LAB_140020350;
    }
  }
  lVar5 = 0;
LAB_140020350:
  if (7 < uRam000000013ffffff0) {
    if ((0xfff < uRam000000013ffffff0 * 2 + 2) &&
       (0x1f < (CONCAT62(uRam000000013fffffda,uRam000000013fffffd8) -
               *(longlong *)(CONCAT62(uRam000000013fffffda,uRam000000013fffffd8) + -8)) - 8U)) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
                    /* WARNING: Read-only address (ram,0x000140000018) is written */
                    /* WARNING: Read-only address (ram,0x000140000028) is written */
                    /* WARNING: Read-only address (ram,0x000140000030) is written */
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      goto LAB_14002042b;
    }
    FUN_1400aa6c0();
  }
  uRam000000013ffffff0 = 7;
  uRam000000013fffffd8 = (undefined2)unaff_R15;
  uRam000000013fffffe8 = unaff_R15;
  if (0x107fffffff8U - lRam00000107fffffff8 < 0x20) {
    FUN_1400aa6c0();
                    /* WARNING: Read-only address (ram,0x000140000018) is written */
                    /* WARNING: Read-only address (ram,0x000140000028) is written */
                    /* WARNING: Read-only address (ram,0x000140000030) is written */
    return lVar5;
  }
LAB_14002042b:
  pcVar2 = (code *)swi(0x29);
  (*pcVar2)(5);
LAB_140020432:
  pcVar2 = (code *)swi(0x29);
  (*pcVar2)(5);
LAB_140020439:
  pcVar2 = (code *)swi(0x29);
  (*pcVar2)(5);
LAB_140020440:
  pcVar2 = (code *)swi(0x29);
  (*pcVar2)(5);
LAB_140020447:
  pcVar2 = (code *)swi(0x29);
  (*pcVar2)(5);
LAB_14002044e:
  pcVar2 = (code *)swi(0x29);
  (*pcVar2)(5);
  pcVar2 = (code *)swi(3);
  lVar5 = (*pcVar2)();
  return lVar5;
}


