// FUN_140048500 @ 140048500  size=0x466

ulonglong FUN_140048500(void)

{
  ulonglong uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong *puVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined2 local_res8;
  char local_resa;
  ulonglong local_res10;
  ulonglong local_res18;
  
  uVar7 = 0x1000;
LAB_140048540:
  local_res10 = local_res10 & 0xffffffff00000000;
  uVar2 = FUN_1400496d0(uVar7 + 0x70,&local_res10,4);
  if (((char)uVar2 != '\0') && ((int)local_res10 == 0xa0000)) {
    local_res10 = 0;
    uVar2 = FUN_1400496d0(uVar7 + 0xa0,&local_res10,8);
    uVar1 = local_res10;
    if (((char)uVar2 != '\0') &&
       ((local_res10 != 0 && (puVar5 = DAT_14014a258, (local_res10 & 0xfff) == 0)))) {
      for (; puVar5 != DAT_14014a260; puVar5 = puVar5 + 2) {
        if ((*puVar5 <= local_res10) && (local_res10 <= puVar5[1])) {
          uVar3 = FUN_140049610(0xc0000082);
          if (uVar3 != 0) {
            local_res10 = 0;
            uVar2 = FUN_1400496d0(uVar1 + (ulonglong)((uint)(uVar3 >> 0x27) & 0x1ff) * 8,
                                  &local_res10,8);
            uVar4 = 0;
            if ((char)uVar2 != '\0') {
              uVar4 = local_res10;
            }
            if ((uVar4 & 1) != 0) {
              uVar4 = uVar4 & 0xffffffffff000;
              puVar5 = DAT_14014a258;
              goto joined_r0x00014004863a;
            }
          }
          break;
        }
      }
    }
  }
  goto LAB_140048828;
joined_r0x00014004863a:
  if (puVar5 == DAT_14014a260) goto LAB_140048828;
  if ((*puVar5 <= uVar4) && (uVar4 <= puVar5[1])) {
    uVar4 = FUN_1400495d0(uVar4,(ulonglong)((uint)(uVar3 >> 0x1e) & 0x1ff));
    if ((uVar4 & 1) != 0) {
      uVar6 = (uint)uVar3;
      if ((char)uVar4 < '\0') {
        uVar4 = uVar4 & 0xfffffc0000000;
        uVar3 = (ulonglong)(uVar6 & 0x3fffffff);
        goto LAB_14004873f;
      }
      uVar4 = uVar4 & 0xffffffffff000;
      puVar5 = DAT_14014a258;
      goto joined_r0x000140048699;
    }
    goto LAB_140048828;
  }
  puVar5 = puVar5 + 2;
  goto joined_r0x00014004863a;
joined_r0x000140048699:
  if (puVar5 == DAT_14014a260) goto LAB_140048828;
  if ((*puVar5 <= uVar4) && (uVar4 <= puVar5[1])) {
    uVar4 = FUN_1400495d0(uVar4,(ulonglong)((uint)(uVar3 >> 0x15) & 0x1ff));
    if ((uVar4 & 1) != 0) {
      if ((char)uVar4 < '\0') {
        uVar4 = uVar4 & 0xfffffffe00000;
        uVar3 = (ulonglong)(uVar6 & 0x1fffff);
        goto LAB_14004873f;
      }
      uVar4 = uVar4 & 0xffffffffff000;
      puVar5 = DAT_14014a258;
      if (DAT_14014a258 != DAT_14014a260) goto LAB_140048700;
    }
    goto LAB_140048828;
  }
  puVar5 = puVar5 + 2;
  goto joined_r0x000140048699;
LAB_140048700:
  if ((uVar4 < *puVar5) || (puVar5[1] < uVar4)) goto LAB_14004870b;
  uVar4 = FUN_1400495d0(uVar4,(ulonglong)((uint)(uVar3 >> 0xc) & 0x1ff));
  if ((uVar4 & 1) == 0) goto LAB_140048828;
  uVar4 = uVar4 & 0xffffffffff000;
  uVar3 = (ulonglong)(uVar6 & 0xfff);
LAB_14004873f:
  if ((uVar4 | uVar3) == 0) {
LAB_140048828:
    uVar7 = uVar7 + 0x1000;
    if (0xfffff < uVar7) {
      return 0;
    }
    goto LAB_140048540;
  }
  local_res8 = 0;
  local_resa = '\0';
  uVar2 = FUN_1400496d0(uVar4 | uVar3,(undefined8 *)&local_res8,3);
  if (((((char)uVar2 == '\0') || ((char)local_res8 != '\x0f')) || (local_res8._1_1_ != '\x01')) ||
     (local_resa != -8)) goto LAB_140048828;
  local_res10 = 0;
  local_res18 = 0;
  uVar4 = FUN_140047c80((longlong *)&local_res10,&local_res18);
  uVar3 = local_res10;
  if ((char)uVar4 == '\0') goto LAB_140048828;
  local_res10 = 0;
  uVar2 = FUN_1400496d0(uVar1 + (ulonglong)((uint)(uVar3 >> 0x27) & 0x1ff) * 8,&local_res10,8);
  uVar4 = 0;
  if ((char)uVar2 != '\0') {
    uVar4 = local_res10;
  }
  if ((uVar4 & 1) != 0) {
    uVar4 = uVar4 & 0xffffffffff000;
    puVar5 = DAT_14014a258;
    while( true ) {
      if (puVar5 == DAT_14014a260) goto LAB_140048809;
      if ((*puVar5 <= uVar4) && (uVar4 <= puVar5[1])) break;
      puVar5 = puVar5 + 2;
    }
    uVar4 = FUN_1400495d0(uVar4,(ulonglong)((uint)(uVar3 >> 0x1e) & 0x1ff));
    if ((uVar4 & 1) == 0) goto LAB_140048809;
    uVar6 = (uint)uVar3;
    if ((char)uVar4 < '\0') {
      uVar4 = uVar4 & 0xfffffc0000000 | (ulonglong)(uVar6 & 0x3fffffff);
      goto LAB_14004880c;
    }
    uVar4 = uVar4 & 0xffffffffff000;
    puVar5 = DAT_14014a258;
    while( true ) {
      if (puVar5 == DAT_14014a260) goto LAB_140048809;
      if ((*puVar5 <= uVar4) && (uVar4 <= puVar5[1])) break;
      puVar5 = puVar5 + 2;
    }
    uVar4 = FUN_1400495d0(uVar4,(ulonglong)((uint)(uVar3 >> 0x15) & 0x1ff));
    if ((uVar4 & 1) == 0) goto LAB_140048809;
    if ((char)uVar4 < '\0') {
      uVar4 = uVar4 & 0xfffffffe00000 | (ulonglong)(uVar6 & 0x1fffff);
      goto LAB_14004880c;
    }
    uVar4 = uVar4 & 0xffffffffff000;
    puVar5 = DAT_14014a258;
    while( true ) {
      if (puVar5 == DAT_14014a260) goto LAB_140048809;
      if ((*puVar5 <= uVar4) && (uVar4 <= puVar5[1])) break;
      puVar5 = puVar5 + 2;
    }
    uVar4 = FUN_1400495d0(uVar4,(ulonglong)((uint)(uVar3 >> 0xc) & 0x1ff));
    if ((uVar4 & 1) != 0) {
      uVar4 = (ulonglong)(uVar6 & 0xfff) | uVar4 & 0xffffffffff000;
      goto LAB_14004880c;
    }
  }
LAB_140048809:
  uVar4 = 0;
LAB_14004880c:
  FUN_140048970(uVar3);
  if (uVar4 == local_res18) {
    return uVar1;
  }
  goto LAB_140048828;
LAB_14004870b:
  puVar5 = puVar5 + 2;
  if (puVar5 == DAT_14014a260) goto LAB_140048828;
  goto LAB_140048700;
}


