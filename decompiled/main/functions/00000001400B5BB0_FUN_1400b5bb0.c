// FUN_1400b5bb0 @ 1400b5bb0  size=0x46d

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1400b5bb0(ulonglong *param_1)

{
  ulonglong *puVar1;
  string_output_adapter<char> *this;
  char cVar2;
  WCHAR WVar3;
  ulonglong uVar4;
  longlong *plVar5;
  bool bVar6;
  uint uVar7;
  ulonglong *puVar8;
  ulonglong *extraout_RAX;
  undefined4 extraout_var;
  ulonglong *extraout_RAX_00;
  ulonglong *extraout_RAX_01;
  byte bVar9;
  int iVar10;
  int iVar11;
  undefined1 uVar12;
  longlong lVar13;
  int iVar14;
  WCHAR *pWVar15;
  undefined1 auStackY_88 [32];
  undefined4 local_48;
  int local_40 [2];
  ulonglong *local_38;
  
  puVar8 = (ulonglong *)(DAT_14013bd80 ^ (ulonglong)auStackY_88);
  cVar2 = *(char *)((longlong)param_1 + 0x39);
  uVar12 = 0x78;
  local_38 = puVar8;
  if (cVar2 < 'e') {
    if (cVar2 == 'd') {
LAB_1400b5c82:
      *(uint *)(param_1 + 5) = (uint)param_1[5] | 0x10;
LAB_1400b5c86:
      puVar8 = (ulonglong *)FUN_1400b362c((longlong)param_1,0);
    }
    else if (cVar2 < 'T') {
      if (cVar2 == 'S') {
LAB_1400b5cc5:
        puVar8 = (ulonglong *)FUN_1400b6db8((longlong)param_1);
      }
      else {
        if (cVar2 != 'A') {
          if (cVar2 == 'C') {
LAB_1400b5c45:
            puVar8 = (ulonglong *)FUN_1400b6b68((longlong)param_1);
            goto LAB_1400b5ce1;
          }
          if (((cVar2 != 'E') && (cVar2 != 'F')) && (cVar2 != 'G')) goto LAB_1400b5ce5;
        }
LAB_1400b5c1f:
        puVar8 = (ulonglong *)FUN_1400b6690(param_1);
      }
    }
    else {
      if (cVar2 == 'X') goto LAB_1400b5cda;
      if (cVar2 != 'Z') {
        if (cVar2 != 'a') {
          if (cVar2 != 'c') goto LAB_1400b5ce5;
          goto LAB_1400b5c45;
        }
        goto LAB_1400b5c1f;
      }
      puVar8 = (ulonglong *)FUN_1400b65a0((longlong)param_1);
    }
  }
  else if (cVar2 < 'p') {
    if (cVar2 == 'o') {
      if (((uint)param_1[5] >> 5 & 1) != 0) {
        *(uint *)(param_1 + 5) = (uint)param_1[5] | 0x80;
      }
      puVar8 = (ulonglong *)FUN_1400b321c((longlong)param_1);
    }
    else {
      if (((cVar2 == 'e') || (cVar2 == 'f')) || (cVar2 == 'g')) goto LAB_1400b5c1f;
      if (cVar2 == 'i') goto LAB_1400b5c82;
      if (cVar2 != 'n') goto LAB_1400b5ce5;
      puVar8 = (ulonglong *)FUN_1400b6d00((longlong)param_1);
    }
  }
  else {
    if (cVar2 == 'p') {
      *(undefined4 *)(param_1 + 6) = 0x10;
      *(undefined4 *)((longlong)param_1 + 0x34) = 0xb;
LAB_1400b5cda:
      bVar9 = 1;
    }
    else {
      if (cVar2 == 's') goto LAB_1400b5cc5;
      if (cVar2 == 'u') goto LAB_1400b5c86;
      if (cVar2 != 'x') goto LAB_1400b5ce5;
      bVar9 = 0;
    }
    puVar8 = (ulonglong *)FUN_1400b3a3c((longlong)param_1,bVar9);
  }
LAB_1400b5ce1:
  if ((char)puVar8 == '\0') {
LAB_1400b5ce5:
    return (ulonglong)puVar8 & 0xffffffffffffff00;
  }
  if ((char)param_1[7] != '\0') goto LAB_1400b5ff6;
  local_48 = (uint)local_48._3_1_ << 0x18;
  lVar13 = 0;
  uVar7 = (uint)param_1[5];
  if ((uVar7 >> 4 & 1) != 0) {
    if ((uVar7 >> 6 & 1) == 0) {
      if ((param_1[5] & 1) == 0) {
        if ((uVar7 >> 1 & 1) == 0) goto LAB_1400b5d3b;
        local_48 = CONCAT31(local_48._1_3_,0x20);
      }
      else {
        local_48 = CONCAT31(local_48._1_3_,0x2b);
      }
    }
    else {
      local_48 = CONCAT31(local_48._1_3_,0x2d);
    }
    lVar13 = 1;
  }
LAB_1400b5d3b:
  cVar2 = *(char *)((longlong)param_1 + 0x39);
  if (((cVar2 + 0xa8U & 0xdf) == 0) && ((uVar7 >> 5 & 1) != 0)) {
    bVar6 = true;
  }
  else {
    bVar6 = false;
  }
  if ((bVar6) || ((cVar2 + 0xbfU & 0xdf) == 0)) {
    *(undefined1 *)((longlong)local_40 + lVar13 + -8) = 0x30;
    if ((cVar2 == 'X') || (cVar2 == 'A')) {
      uVar12 = 0x58;
    }
    *(undefined1 *)((longlong)local_40 + lVar13 + -7) = uVar12;
    lVar13 = lVar13 + 2;
  }
  iVar11 = (*(int *)((longlong)param_1 + 0x2c) - (int)lVar13) - (int)param_1[9];
  if (((uVar7 & 0xc) == 0) && (iVar14 = 0, 0 < iVar11)) {
    iVar10 = (int)param_1[4];
    do {
      uVar4 = param_1[0x8c];
      if (*(longlong *)(uVar4 + 0x10) == *(longlong *)(uVar4 + 8)) {
        if (*(char *)(uVar4 + 0x18) == '\0') {
          iVar10 = -1;
        }
        else {
          iVar10 = iVar10 + 1;
        }
        *(int *)(param_1 + 4) = iVar10;
      }
      else {
        *(int *)(param_1 + 4) = iVar10 + 1;
        *(longlong *)(uVar4 + 0x10) = *(longlong *)(uVar4 + 0x10) + 1;
        **(undefined1 **)param_1[0x8c] = 0x20;
        *(longlong *)param_1[0x8c] = *(longlong *)param_1[0x8c] + 1;
      }
      iVar10 = (int)param_1[4];
    } while ((iVar10 != -1) && (iVar14 = iVar14 + 1, iVar14 < iVar11));
  }
  this = (string_output_adapter<char> *)(param_1 + 0x8c);
  puVar1 = param_1 + 4;
  __crt_stdio_output::string_output_adapter<char>::write_string
            (this,(char *)&local_48,(int)lVar13,(int *)puVar1,
             (__crt_deferred_errno_cache *)param_1[1]);
  if ((((uint)param_1[5] >> 3 & 1) != 0) &&
     ((((uint)param_1[5] >> 2 & 1) == 0 && (iVar14 = 0, 0 < iVar11)))) {
    iVar10 = (int)*puVar1;
    do {
      lVar13 = *(longlong *)this;
      if (*(longlong *)(lVar13 + 0x10) == *(longlong *)(lVar13 + 8)) {
        if (*(char *)(lVar13 + 0x18) == '\0') {
          iVar10 = -1;
        }
        else {
          iVar10 = iVar10 + 1;
        }
        *(int *)puVar1 = iVar10;
      }
      else {
        *(int *)puVar1 = iVar10 + 1;
        *(longlong *)(lVar13 + 0x10) = *(longlong *)(lVar13 + 0x10) + 1;
        *(undefined1 *)**(undefined8 **)this = 0x30;
        **(longlong **)this = **(longlong **)this + 1;
      }
      iVar10 = (int)*puVar1;
    } while ((iVar10 != -1) && (iVar14 = iVar14 + 1, iVar14 < iVar11));
  }
  if ((*(char *)((longlong)param_1 + 0x4c) == '\0') || ((int)param_1[9] < 1)) {
    __crt_stdio_output::string_output_adapter<char>::write_string
              (this,(char *)param_1[8],(int)param_1[9],(int *)puVar1,
               (__crt_deferred_errno_cache *)param_1[1]);
    puVar8 = extraout_RAX_01;
  }
  else {
    plVar5 = (longlong *)param_1[1];
    if ((char)plVar5[5] == '\0') {
      FUN_1400b2120(plVar5);
    }
    pWVar15 = (WCHAR *)param_1[8];
    puVar8 = (ulonglong *)plVar5[3];
    iVar14 = 0;
    if (*(int *)((longlong)puVar8 + 0xc) == 0xfde9) {
      local_40[0] = 0;
      local_40[1] = 0;
      if ((int)param_1[9] != 0) {
        do {
          WVar3 = *pWVar15;
          pWVar15 = pWVar15 + 1;
          puVar8 = (ulonglong *)
                   FUN_1400c82dc((byte *)&local_48,(uint)(ushort)WVar3,local_40,param_1[1]);
          if (puVar8 == (ulonglong *)0xffffffffffffffff) goto LAB_1400b5f06;
          __crt_stdio_output::string_output_adapter<char>::write_string
                    (this,(char *)&local_48,(int)puVar8,(int *)puVar1,
                     (__crt_deferred_errno_cache *)param_1[1]);
          iVar14 = iVar14 + 1;
          puVar8 = extraout_RAX;
        } while (iVar14 != (int)param_1[9]);
      }
    }
    else if ((int)param_1[9] != 0) {
      do {
        local_48 = 0;
        WVar3 = *pWVar15;
        pWVar15 = pWVar15 + 1;
        iVar10 = FUN_1400c7d18(&local_48,(undefined1 (*) [32])local_40,6,WVar3,
                               (longlong *)param_1[1]);
        puVar8 = (ulonglong *)CONCAT44(extraout_var,iVar10);
        if ((iVar10 != 0) || (local_48 == 0)) goto LAB_1400b5f06;
        __crt_stdio_output::string_output_adapter<char>::write_string
                  (this,(char *)local_40,local_48,(int *)puVar1,
                   (__crt_deferred_errno_cache *)param_1[1]);
        iVar14 = iVar14 + 1;
        puVar8 = extraout_RAX_00;
      } while (iVar14 != (int)param_1[9]);
    }
  }
  goto LAB_1400b5f84;
LAB_1400b5f06:
  *(int *)puVar1 = -1;
LAB_1400b5f84:
  iVar14 = (int)param_1[4];
  if ((-1 < iVar14) &&
     (uVar7 = (uint)param_1[5] >> 2, puVar8 = (ulonglong *)(ulonglong)uVar7, (uVar7 & 1) != 0)) {
    puVar1 = param_1 + 4;
    iVar10 = 0;
    if (0 < iVar11) {
      do {
        uVar4 = param_1[0x8c];
        if (*(longlong *)(uVar4 + 0x10) == *(longlong *)(uVar4 + 8)) {
          if (*(char *)(uVar4 + 0x18) == '\0') {
            iVar14 = -1;
          }
          else {
            iVar14 = iVar14 + 1;
          }
          *(int *)puVar1 = iVar14;
          puVar8 = puVar1;
        }
        else {
          *(int *)puVar1 = iVar14 + 1;
          *(longlong *)(uVar4 + 0x10) = *(longlong *)(uVar4 + 0x10) + 1;
          **(undefined1 **)param_1[0x8c] = 0x20;
          puVar8 = (ulonglong *)param_1[0x8c];
          *puVar8 = *puVar8 + 1;
        }
        iVar14 = (int)*puVar1;
      } while ((iVar14 != -1) && (iVar10 = iVar10 + 1, iVar10 < iVar11));
    }
  }
LAB_1400b5ff6:
  return CONCAT71((int7)((ulonglong)puVar8 >> 8),1);
}


