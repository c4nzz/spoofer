// FUN_1400b6020 @ 1400b6020  size=0x580

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1400b6020(__uint64 *param_1)

{
  __uint64 *p_Var1;
  string_output_adapter<wchar_t> *this;
  ushort uVar2;
  short sVar3;
  __uint64 _Var4;
  longlong *plVar5;
  bool bVar6;
  undefined2 uVar7;
  __uint64 *p_Var8;
  undefined4 extraout_var;
  __uint64 *extraout_RAX;
  byte bVar9;
  int iVar10;
  uint uVar11;
  undefined2 uVar12;
  longlong lVar13;
  int iVar14;
  byte *pbVar15;
  int iVar16;
  undefined1 auStackY_88 [32];
  undefined4 local_58;
  __uint64 local_50 [2];
  undefined8 local_40;
  __uint64 *local_38;
  
  local_50[1] = 0xfffffffffffffffe;
  p_Var8 = (__uint64 *)(DAT_14013bd80 ^ (ulonglong)auStackY_88);
  uVar2 = *(ushort *)((longlong)param_1 + 0x3a);
  uVar12 = 0x78;
  local_38 = p_Var8;
  if (uVar2 < 0x65) {
    if (uVar2 == 100) {
LAB_1400b6101:
      *(uint *)(param_1 + 5) = (uint)param_1[5] | 0x10;
LAB_1400b6105:
      p_Var8 = (__uint64 *)FUN_1400b3830((longlong)param_1,0);
    }
    else if (uVar2 < 0x54) {
      if (uVar2 == 0x53) {
LAB_1400b6145:
        p_Var8 = (__uint64 *)FUN_1400b6e54(param_1);
      }
      else {
        if (uVar2 != 0x41) {
          if (uVar2 == 0x43) {
LAB_1400b60c4:
            p_Var8 = (__uint64 *)FUN_1400b6c3c(param_1);
            goto LAB_1400b6162;
          }
          if (((uVar2 != 0x45) && (uVar2 != 0x46)) && (uVar2 != 0x47)) goto LAB_1400b6169;
        }
LAB_1400b609f:
        p_Var8 = (__uint64 *)FUN_1400b68ec(param_1);
      }
    }
    else {
      if (uVar2 == 0x58) goto LAB_1400b615a;
      if (uVar2 != 0x5a) {
        if (uVar2 != 0x61) {
          if (uVar2 != 99) goto LAB_1400b6169;
          goto LAB_1400b60c4;
        }
        goto LAB_1400b609f;
      }
      p_Var8 = (__uint64 *)FUN_1400b661c(param_1);
    }
  }
  else if (uVar2 < 0x70) {
    if (uVar2 == 0x6f) {
      if (((uint)param_1[5] >> 5 & 1) != 0) {
        *(uint *)(param_1 + 5) = (uint)param_1[5] | 0x80;
      }
      p_Var8 = (__uint64 *)FUN_1400b3420((longlong)param_1);
    }
    else {
      if (((uVar2 == 0x65) || (uVar2 == 0x66)) || (uVar2 == 0x67)) goto LAB_1400b609f;
      if (uVar2 == 0x69) goto LAB_1400b6101;
      if (uVar2 != 0x6e) goto LAB_1400b6169;
      p_Var8 = (__uint64 *)FUN_1400b6d00((longlong)param_1);
    }
  }
  else {
    if (uVar2 == 0x70) {
      *(undefined4 *)(param_1 + 6) = 0x10;
      *(undefined4 *)((longlong)param_1 + 0x34) = 0xb;
LAB_1400b615a:
      bVar9 = 1;
    }
    else {
      if (uVar2 == 0x73) goto LAB_1400b6145;
      if (uVar2 == 0x75) goto LAB_1400b6105;
      if (uVar2 != 0x78) goto LAB_1400b6169;
      bVar9 = 0;
    }
    p_Var8 = (__uint64 *)FUN_1400b3c40((longlong)param_1,bVar9);
  }
LAB_1400b6162:
  if ((char)p_Var8 == '\0') {
LAB_1400b6169:
    return (ulonglong)p_Var8 & 0xffffffffffffff00;
  }
  if ((char)param_1[7] != '\0') goto LAB_1400b6573;
  local_40 = (ulonglong)local_40._6_2_ << 0x30;
  lVar13 = 0;
  uVar11 = (uint)param_1[5];
  if ((uVar11 >> 4 & 1) != 0) {
    if ((uVar11 >> 6 & 1) == 0) {
      if ((param_1[5] & 1) != 0) {
        uVar7 = 0x2b;
        goto LAB_1400b61a7;
      }
      if ((uVar11 >> 1 & 1) == 0) goto LAB_1400b61cb;
      local_40 = CONCAT62(local_40._2_6_,0x20);
    }
    else {
      uVar7 = 0x2d;
LAB_1400b61a7:
      local_40 = CONCAT62(local_40._2_6_,uVar7);
    }
    lVar13 = 1;
  }
LAB_1400b61cb:
  sVar3 = *(short *)((longlong)param_1 + 0x3a);
  if (((sVar3 - 0x58U & 0xffdf) != 0) || (bVar6 = true, (uVar11 >> 5 & 1) == 0)) {
    bVar6 = false;
  }
  if ((bVar6) || ((sVar3 - 0x41U & 0xffdf) == 0)) {
    *(undefined2 *)((longlong)local_50 + lVar13 * 2 + 0x10) = 0x30;
    if ((sVar3 == 0x58) || (sVar3 == 0x41)) {
      uVar12 = 0x58;
    }
    *(undefined2 *)((longlong)local_50 + (lVar13 + 1) * 2 + 0x10) = uVar12;
    lVar13 = lVar13 + 2;
  }
  iVar16 = (*(int *)((longlong)param_1 + 0x2c) - (int)lVar13) - (int)param_1[9];
  if (((uVar11 & 0xc) == 0) && (iVar14 = 0, 0 < iVar16)) {
    iVar10 = (int)param_1[4];
    do {
      _Var4 = param_1[0x8c];
      if (*(longlong *)(_Var4 + 0x10) == *(longlong *)(_Var4 + 8)) {
        if (*(char *)(_Var4 + 0x18) == '\0') {
          iVar10 = -1;
        }
        else {
          iVar10 = iVar10 + 1;
        }
        *(int *)(param_1 + 4) = iVar10;
      }
      else {
        *(int *)(param_1 + 4) = iVar10 + 1;
        *(longlong *)(_Var4 + 0x10) = *(longlong *)(_Var4 + 0x10) + 1;
        **(undefined2 **)param_1[0x8c] = 0x20;
        *(longlong *)param_1[0x8c] = *(longlong *)param_1[0x8c] + 2;
      }
      iVar10 = (int)param_1[4];
    } while ((iVar10 != -1) && (iVar14 = iVar14 + 1, iVar14 < iVar16));
  }
  this = (string_output_adapter<wchar_t> *)(param_1 + 0x8c);
  p_Var1 = param_1 + 4;
  __crt_stdio_output::string_output_adapter<wchar_t>::write_string
            (this,(wchar_t *)&local_40,(int)lVar13,(int *)p_Var1,
             (__crt_deferred_errno_cache *)param_1[1]);
  if ((((uint)param_1[5] >> 3 & 1) != 0) &&
     ((((uint)param_1[5] >> 2 & 1) == 0 && (iVar14 = 0, 0 < iVar16)))) {
    iVar10 = (int)*p_Var1;
    do {
      lVar13 = *(longlong *)this;
      if (*(longlong *)(lVar13 + 0x10) == *(longlong *)(lVar13 + 8)) {
        if (*(char *)(lVar13 + 0x18) == '\0') {
          iVar10 = -1;
        }
        else {
          iVar10 = iVar10 + 1;
        }
        *(int *)p_Var1 = iVar10;
      }
      else {
        *(int *)p_Var1 = iVar10 + 1;
        *(longlong *)(lVar13 + 0x10) = *(longlong *)(lVar13 + 0x10) + 1;
        *(undefined2 *)**(undefined8 **)this = 0x30;
        **(longlong **)this = **(longlong **)this + 2;
      }
      iVar10 = (int)*p_Var1;
    } while ((iVar10 != -1) && (iVar14 = iVar14 + 1, iVar14 < iVar16));
  }
  if ((*(char *)((longlong)param_1 + 0x4c) == '\0') && (0 < (int)param_1[9])) {
    plVar5 = (longlong *)param_1[1];
    if ((char)plVar5[5] == '\0') {
      FUN_1400b2120(plVar5);
    }
    p_Var8 = (__uint64 *)plVar5[3];
    if (*(int *)((longlong)p_Var8 + 0xc) == 0xfde9) {
      local_50[0] = param_1[8];
      local_40 = 0;
      uVar11 = 0;
      p_Var8 = (__uint64 *)(ulonglong)(uint)param_1[9];
      if ((uint)param_1[9] != 0) {
        do {
          local_58 = 0;
          p_Var8 = (__uint64 *)
                   FUN_1400c83c8((ushort *)&local_58,local_50,
                                 (ulonglong)(uVar11 != (int)p_Var8 - 1U) + 1,(uint *)&local_40,
                                 param_1[1]);
          if (p_Var8 == (__uint64 *)0xffffffffffffffff) goto LAB_1400b64d4;
          lVar13 = *(longlong *)this;
          if (*(longlong *)(lVar13 + 0x10) == *(longlong *)(lVar13 + 8)) {
            if (*(char *)(lVar13 + 0x18) == '\0') {
              *(int *)p_Var1 = -1;
            }
            else {
              *(int *)p_Var1 = (int)*p_Var1 + 1;
            }
          }
          else {
            *(int *)p_Var1 = (int)*p_Var1 + 1;
            *(longlong *)(lVar13 + 0x10) = *(longlong *)(lVar13 + 0x10) + 1;
            *(WCHAR *)**(undefined8 **)this = (WCHAR)local_58;
            **(longlong **)this = **(longlong **)this + 2;
          }
          if (p_Var8 == (__uint64 *)0x2) {
            lVar13 = *(longlong *)this;
            if (*(longlong *)(lVar13 + 0x10) == *(longlong *)(lVar13 + 8)) {
              if (*(char *)(lVar13 + 0x18) == '\0') {
                *(int *)p_Var1 = -1;
              }
              else {
                *(int *)p_Var1 = (int)*p_Var1 + 1;
              }
            }
            else {
              *(int *)p_Var1 = (int)*p_Var1 + 1;
              *(longlong *)(lVar13 + 0x10) = *(longlong *)(lVar13 + 0x10) + 1;
              *(undefined2 *)**(undefined8 **)this = local_58._2_2_;
              **(longlong **)this = **(longlong **)this + 2;
            }
            uVar11 = uVar11 + 1;
          }
          uVar11 = uVar11 + 1;
          p_Var8 = (__uint64 *)(ulonglong)(uint)param_1[9];
        } while (uVar11 != (uint)param_1[9]);
      }
    }
    else {
      plVar5 = (longlong *)param_1[1];
      if ((char)plVar5[5] == '\0') {
        p_Var8 = (__uint64 *)FUN_1400b2120(plVar5);
      }
      pbVar15 = (byte *)param_1[8];
      iVar14 = 0;
      if ((int)param_1[9] != 0) {
        do {
          local_58 = local_58 & 0xffff0000;
          iVar10 = FUN_1400c7ec8((LPWSTR)&local_58,pbVar15,(longlong)*(int *)(plVar5[3] + 8),
                                 (longlong *)param_1[1]);
          p_Var8 = (__uint64 *)CONCAT44(extraout_var,iVar10);
          if (iVar10 < 1) goto LAB_1400b64d4;
          lVar13 = *(longlong *)this;
          p_Var8 = *(__uint64 **)(lVar13 + 8);
          if (*(__uint64 **)(lVar13 + 0x10) == p_Var8) {
            if (*(char *)(lVar13 + 0x18) == '\0') {
              *(int *)p_Var1 = -1;
            }
            else {
              *(int *)p_Var1 = (int)*p_Var1 + 1;
            }
          }
          else {
            *(int *)p_Var1 = (int)*p_Var1 + 1;
            *(longlong *)(lVar13 + 0x10) = *(longlong *)(lVar13 + 0x10) + 1;
            *(WCHAR *)**(undefined8 **)this = (WCHAR)local_58;
            p_Var8 = *(__uint64 **)this;
            *p_Var8 = *p_Var8 + 2;
          }
          pbVar15 = pbVar15 + iVar10;
          iVar14 = iVar14 + 1;
        } while (iVar14 != (int)param_1[9]);
      }
    }
  }
  else {
    __crt_stdio_output::string_output_adapter<wchar_t>::write_string
              (this,(wchar_t *)param_1[8],(int)param_1[9],(int *)p_Var1,
               (__crt_deferred_errno_cache *)param_1[1]);
    p_Var8 = extraout_RAX;
  }
  goto LAB_1400b64f6;
LAB_1400b64d4:
  *(int *)p_Var1 = -1;
LAB_1400b64f6:
  iVar14 = (int)param_1[4];
  if ((-1 < iVar14) &&
     (uVar11 = (uint)param_1[5] >> 2, p_Var8 = (__uint64 *)(ulonglong)uVar11, (uVar11 & 1) != 0)) {
    p_Var1 = param_1 + 4;
    iVar10 = 0;
    if (0 < iVar16) {
      do {
        _Var4 = param_1[0x8c];
        if (*(longlong *)(_Var4 + 0x10) == *(longlong *)(_Var4 + 8)) {
          if (*(char *)(_Var4 + 0x18) == '\0') {
            iVar14 = -1;
          }
          else {
            iVar14 = iVar14 + 1;
          }
          *(int *)p_Var1 = iVar14;
          p_Var8 = p_Var1;
        }
        else {
          *(int *)p_Var1 = iVar14 + 1;
          *(longlong *)(_Var4 + 0x10) = *(longlong *)(_Var4 + 0x10) + 1;
          **(undefined2 **)param_1[0x8c] = 0x20;
          p_Var8 = (__uint64 *)param_1[0x8c];
          *p_Var8 = *p_Var8 + 2;
        }
        iVar14 = (int)*p_Var1;
      } while ((iVar14 != -1) && (iVar10 = iVar10 + 1, iVar10 < iVar16));
    }
  }
LAB_1400b6573:
  return CONCAT71((int7)((ulonglong)p_Var8 >> 8),1);
}


