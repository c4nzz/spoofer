// FUN_1400ccd84 @ 1400ccd84  size=0x2f9

bool FUN_1400ccd84(int *param_1)

{
  bool bVar1;
  uint uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int local_res10 [2];
  
  local_res10[0] = 0;
  uVar3 = FUN_1400cca64(local_res10);
  if ((int)uVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  if (local_res10[0] == 0) {
LAB_1400cd065:
    bVar1 = false;
  }
  else {
    uVar11 = param_1[5];
    if ((uVar11 != DAT_14013c470) || (uVar11 != DAT_14013c480)) {
      if (DAT_14014d3a0 == 0) {
        FUN_1400cd080(0,1,uVar11,((int)uVar11 < 0x6b) + 3,(0x6a < (int)uVar11) + 1,0,0,2,0,0,0);
        uVar16 = param_1[5];
        uVar17 = 0;
        uVar9 = 0;
        uVar15 = 0;
        uVar14 = 2;
        uVar2 = 5;
        if (0x6a < (int)uVar11) {
          uVar2 = 1;
        }
        uVar12 = 0;
        uVar13 = (0x6a < (int)uVar11) + 10;
        uVar6 = 0;
        uVar8 = 1;
      }
      else {
        if (DAT_14014d448 == 0) {
          FUN_1400cd080(0,1,uVar11,(uint)DAT_14014d44a,(uint)DAT_14014d44e,(uint)DAT_14014d44c,0,
                        (uint)DAT_14014d450,(uint)DAT_14014d452,(uint)DAT_14014d454,
                        (uint)DAT_14014d456);
          uVar11 = param_1[5];
        }
        else {
          uVar9 = (uint)DAT_14014d456;
          uVar14 = (uint)DAT_14014d454;
          uVar16 = (uint)DAT_14014d452;
          uVar2 = (uint)DAT_14014d450;
          uVar10 = (ulonglong)DAT_14014d44a;
          uVar4 = __crt_time_is_leap_year<>(uVar11);
          if ((char)uVar4 == '\0') {
            iVar5 = *(int *)(&DAT_140111dd4 + uVar10 * 4);
          }
          else {
            iVar5 = *(int *)(&DAT_140111e0c + uVar10 * 4);
          }
          DAT_14013c474 = (uint)DAT_14014d44e + iVar5;
          DAT_14013c478 = ((uVar2 * 0x3c + uVar16) * 0x3c + uVar14) * 1000 + uVar9;
          DAT_14013c470 = uVar11;
        }
        uVar13 = (uint)DAT_14014d3f6;
        uVar14 = (uint)DAT_14014d3fc;
        uVar15 = (uint)DAT_14014d3fe;
        uVar9 = (uint)DAT_14014d400;
        uVar17 = (uint)DAT_14014d402;
        if (DAT_14014d3f4 != 0) {
          uVar12 = (uint)DAT_14014d3fa;
          uVar2 = 0;
          uVar6 = 0;
        }
        else {
          uVar2 = (uint)DAT_14014d3fa;
          uVar6 = (uint)DAT_14014d3f8;
          uVar12 = 0;
        }
        uVar8 = (uint)(DAT_14014d3f4 == 0);
        uVar16 = uVar11;
      }
      FUN_1400cd080(1,uVar8,uVar16,uVar13,uVar2,uVar6,uVar12,uVar14,uVar15,uVar9,uVar17);
    }
    iVar5 = param_1[7];
    if (DAT_14013c474 < DAT_14013c484) {
      if ((iVar5 < DAT_14013c474) || (DAT_14013c484 < iVar5)) goto LAB_1400cd065;
      if ((iVar5 <= DAT_14013c474) || (DAT_14013c484 <= iVar5)) {
LAB_1400cd033:
        iVar7 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;
        if (iVar5 == DAT_14013c474) {
          bVar1 = DAT_14013c478 <= iVar7;
        }
        else {
          bVar1 = iVar7 < DAT_14013c488;
        }
        return bVar1;
      }
    }
    else if ((DAT_14013c484 <= iVar5) && (iVar5 <= DAT_14013c474)) {
      if ((iVar5 <= DAT_14013c484) || (DAT_14013c474 <= iVar5)) goto LAB_1400cd033;
      goto LAB_1400cd065;
    }
    bVar1 = true;
  }
  return bVar1;
}


