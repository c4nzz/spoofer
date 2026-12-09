// FUN_140048db0 @ 140048db0  size=0x517

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_140048db0(void)

{
  LSTATUS LVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  ulonglong *puVar7;
  uint uVar8;
  undefined1 auStackY_c8 [32];
  undefined2 local_98;
  char local_96;
  ulonglong local_90;
  DWORD local_88;
  DWORD local_84;
  HKEY local_80;
  ulonglong local_78;
  ulonglong local_70 [2];
  char *local_60 [5];
  ulonglong local_38 [2];
  
  local_38[0] = DAT_14013bd80 ^ (ulonglong)auStackY_c8;
  local_70[1] = 0xffffffff80000001;
  local_60[0] = "Software\\HexRDm";
  puVar7 = local_70 + 1;
  local_60[1] = (char *)0xffffffff80000001;
  local_60[2] = "Software\\VeoxDMA";
  local_60[3] = (char *)0xffffffff80000002;
  local_60[4] = "SYSTEM\\ZxrgvC";
LAB_140048e40:
  local_80 = (HKEY)0x0;
  LVar1 = RegOpenKeyExA((HKEY)*puVar7,(LPCSTR)puVar7[1],0,0x20019,&local_80);
  if ((LVar1 == 0) && (local_80 != (HKEY)0x0)) {
    local_78 = 0;
    local_88 = 0;
    local_84 = 8;
    LVar1 = RegQueryValueExA(local_80,"SysDtb",(LPDWORD)0x0,&local_88,(LPBYTE)&local_78,&local_84);
    RegCloseKey(local_80);
    uVar6 = local_78;
    if (((LVar1 == 0) &&
        ((((local_88 == 0xb && (local_84 == 8)) && (local_78 != 0)) &&
         (((local_78 & 0xfff) == 0 && (local_78 != 0)))))) &&
       (puVar5 = DAT_14014a258, (local_78 & 0xfff) == 0)) {
      for (; puVar5 != DAT_14014a260; puVar5 = puVar5 + 2) {
        if ((*puVar5 <= local_78) && (local_78 <= puVar5[1])) {
          uVar2 = FUN_140049610(0xc0000082);
          if (uVar2 != 0) {
            local_90 = 0;
            uVar3 = FUN_1400496d0(uVar6 + (ulonglong)((uint)(uVar2 >> 0x27) & 0x1ff) * 8,&local_90,8
                                 );
            uVar4 = 0;
            if ((char)uVar3 != '\0') {
              uVar4 = local_90;
            }
            if ((uVar4 & 1) != 0) {
              uVar4 = uVar4 & 0xffffffffff000;
              puVar5 = DAT_14014a258;
              goto joined_r0x000140048f9a;
            }
          }
          break;
        }
      }
    }
  }
  goto LAB_14004917a;
joined_r0x000140048f9a:
  if (puVar5 == DAT_14014a260) goto LAB_14004917a;
  if ((*puVar5 <= uVar4) && (uVar4 <= puVar5[1])) {
    uVar4 = FUN_1400495d0(uVar4,(ulonglong)((uint)(uVar2 >> 0x1e) & 0x1ff));
    if ((uVar4 & 1) != 0) {
      uVar8 = (uint)uVar2;
      if ((char)uVar4 < '\0') {
        uVar4 = uVar4 & 0xfffffc0000000;
        uVar2 = (ulonglong)(uVar8 & 0x3fffffff);
        goto LAB_14004909f;
      }
      uVar4 = uVar4 & 0xffffffffff000;
      puVar5 = DAT_14014a258;
      goto joined_r0x000140048ff9;
    }
    goto LAB_14004917a;
  }
  puVar5 = puVar5 + 2;
  goto joined_r0x000140048f9a;
joined_r0x000140048ff9:
  if (puVar5 == DAT_14014a260) goto LAB_14004917a;
  if ((*puVar5 <= uVar4) && (uVar4 <= puVar5[1])) {
    uVar4 = FUN_1400495d0(uVar4,(ulonglong)((uint)(uVar2 >> 0x15) & 0x1ff));
    if ((uVar4 & 1) != 0) {
      if ((char)uVar4 < '\0') {
        uVar4 = uVar4 & 0xfffffffe00000;
        uVar2 = (ulonglong)(uVar8 & 0x1fffff);
        goto LAB_14004909f;
      }
      uVar4 = uVar4 & 0xffffffffff000;
      puVar5 = DAT_14014a258;
      if (DAT_14014a258 != DAT_14014a260) goto LAB_140049060;
    }
    goto LAB_14004917a;
  }
  puVar5 = puVar5 + 2;
  goto joined_r0x000140048ff9;
LAB_140049060:
  if ((uVar4 < *puVar5) || (puVar5[1] < uVar4)) goto LAB_14004906b;
  uVar4 = FUN_1400495d0(uVar4,(ulonglong)((uint)(uVar2 >> 0xc) & 0x1ff));
  if ((uVar4 & 1) == 0) goto LAB_14004917a;
  uVar4 = uVar4 & 0xffffffffff000;
  uVar2 = (ulonglong)(uVar8 & 0xfff);
LAB_14004909f:
  if ((uVar4 | uVar2) == 0) {
LAB_14004917a:
    puVar7 = puVar7 + 2;
    if (puVar7 == local_70 + 7) {
      return 0;
    }
    goto LAB_140048e40;
  }
  local_98 = 0;
  local_96 = '\0';
  uVar3 = FUN_1400496d0(uVar4 | uVar2,(undefined8 *)&local_98,3);
  if (((((char)uVar3 == '\0') || ((char)local_98 != '\x0f')) || (local_98._1_1_ != '\x01')) ||
     (local_96 != -8)) goto LAB_14004917a;
  local_90 = 0;
  local_70[0] = 0;
  uVar4 = FUN_140047c80((longlong *)&local_90,local_70);
  uVar2 = local_90;
  if ((char)uVar4 == '\0') goto LAB_14004917a;
  local_90 = 0;
  uVar3 = FUN_1400496d0(uVar6 + (ulonglong)((uint)(uVar2 >> 0x27) & 0x1ff) * 8,&local_90,8);
  uVar6 = 0;
  if ((char)uVar3 != '\0') {
    uVar6 = local_90;
  }
  if ((uVar6 & 1) != 0) {
    uVar6 = uVar6 & 0xffffffffff000;
    puVar5 = DAT_14014a258;
    while( true ) {
      if (puVar5 == DAT_14014a260) goto LAB_140049165;
      if ((*puVar5 <= uVar6) && (uVar6 <= puVar5[1])) break;
      puVar5 = puVar5 + 2;
    }
    uVar6 = FUN_1400495d0(uVar6,(ulonglong)((uint)(uVar2 >> 0x1e) & 0x1ff));
    if ((uVar6 & 1) == 0) goto LAB_140049165;
    uVar8 = (uint)uVar2;
    if ((char)uVar6 < '\0') {
      uVar6 = uVar6 & 0xfffffc0000000 | (ulonglong)(uVar8 & 0x3fffffff);
      goto LAB_140049168;
    }
    uVar6 = uVar6 & 0xffffffffff000;
    puVar5 = DAT_14014a258;
    while( true ) {
      if (puVar5 == DAT_14014a260) goto LAB_140049165;
      if ((*puVar5 <= uVar6) && (uVar6 <= puVar5[1])) break;
      puVar5 = puVar5 + 2;
    }
    uVar6 = FUN_1400495d0(uVar6,(ulonglong)((uint)(uVar2 >> 0x15) & 0x1ff));
    if ((uVar6 & 1) == 0) goto LAB_140049165;
    if ((char)uVar6 < '\0') {
      uVar6 = uVar6 & 0xfffffffe00000 | (ulonglong)(uVar8 & 0x1fffff);
      goto LAB_140049168;
    }
    uVar6 = uVar6 & 0xffffffffff000;
    puVar5 = DAT_14014a258;
    while( true ) {
      if (puVar5 == DAT_14014a260) goto LAB_140049165;
      if ((*puVar5 <= uVar6) && (uVar6 <= puVar5[1])) break;
      puVar5 = puVar5 + 2;
    }
    uVar6 = FUN_1400495d0(uVar6,(ulonglong)((uint)(uVar2 >> 0xc) & 0x1ff));
    if ((uVar6 & 1) != 0) {
      uVar6 = uVar6 & 0xffffffffff000 | (ulonglong)(uVar8 & 0xfff);
      goto LAB_140049168;
    }
  }
LAB_140049165:
  uVar6 = 0;
LAB_140049168:
  FUN_140048970(uVar2);
  if (uVar6 == local_70[0]) {
    return local_78;
  }
  goto LAB_14004917a;
LAB_14004906b:
  puVar5 = puVar5 + 2;
  if (puVar5 == DAT_14014a260) goto LAB_14004917a;
  goto LAB_140049060;
}


