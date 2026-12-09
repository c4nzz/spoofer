// FUN_1400a61c0 @ 1400a61c0  size=0x818

ulonglong FUN_1400a61c0(HWND param_1,uint param_2,ulonglong param_3,ulonglong param_4,byte *param_5)

{
  longlong lVar1;
  byte *pbVar2;
  undefined1 uVar3;
  SHORT SVar4;
  BOOL BVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  HWND pHVar9;
  undefined7 extraout_var_01;
  char cVar10;
  char cVar11;
  short sVar12;
  int iVar13;
  uint uVar14;
  ulonglong local_res18 [2];
  tagPOINT local_88;
  tagTRACKMOUSEEVENT local_80;
  tagTRACKMOUSEEVENT local_68;
  
  pbVar2 = param_5;
  lVar1 = *(longlong *)(param_5 + 0xa0);
  if (lVar1 == 0) {
    return 0;
  }
  local_res18[0] = param_3;
  if (param_2 < 0x201) {
    if (param_2 == 0x200) {
LAB_1400a6684:
      uVar3 = FUN_1400a4eb0();
      param_5._0_2_ = (ushort)CONCAT71(extraout_var,uVar3);
      param_5._2_2_ = (undefined2)((uint7)extraout_var >> 8);
      *(HWND *)(lVar1 + 8) = param_1;
      iVar13 = (param_2 != 0x200) + 1;
      if (*(int *)(lVar1 + 0x10) != iVar13) {
        local_80.cbSize = 0x18;
        local_80.dwFlags = 0x80000000;
        local_68.dwFlags = 2;
        if (param_2 != 0x200) {
          local_68.dwFlags = 0x12;
        }
        local_80.dwHoverTime = 0;
        local_68.cbSize = 0x18;
        local_68.dwHoverTime = 0;
        local_80.hwndTrack = param_1;
        local_68.hwndTrack = param_1;
        if (*(int *)(lVar1 + 0x10) != 0) {
          TrackMouseEvent(&local_80);
        }
        TrackMouseEvent(&local_68);
        *(int *)(lVar1 + 0x10) = iVar13;
      }
      local_88.x = (LONG)(short)param_4;
      local_88.y = (LONG)(short)(param_4 >> 0x10);
      if (param_2 == 0xa0) {
        ScreenToClient(param_1,&local_88);
      }
      FUN_140054490((longlong)pbVar2,CONCAT22(param_5._2_2_,(ushort)param_5));
      FUN_140054300((longlong)pbVar2,(float)local_88.x,(float)local_88.y);
      return 0;
    }
    if (param_2 < 8) {
      if (param_2 == 7) {
LAB_1400a637f:
        FUN_140053c40((longlong)param_5,param_2 == 7);
        *(undefined4 *)(lVar1 + 0x50) = 0;
        return 0;
      }
      if (param_2 != 2) {
        return 0;
      }
      if (*(HWND *)(lVar1 + 8) != param_1) {
        return 0;
      }
      if (*(int *)(lVar1 + 0x10) == 0) {
        return 0;
      }
      local_80.cbSize = 0x18;
      local_80.dwFlags = 0x80000000;
      local_80.dwHoverTime = 0;
      local_80.hwndTrack = param_1;
      TrackMouseEvent(&local_80);
      *(undefined8 *)(lVar1 + 8) = 0;
      *(undefined4 *)(lVar1 + 0x10) = 0;
      goto LAB_1400a67a5;
    }
    if (param_2 < 0x102) {
      if (param_2 != 0x101) {
        if (param_2 == 8) goto LAB_1400a637f;
        if (param_2 == 0x20) {
          if ((short)param_4 == 1) {
            uVar8 = FUN_1400a5fc0(param_5,*(int *)(lVar1 + 0x28));
            return (ulonglong)((char)uVar8 != '\0');
          }
          return 0;
        }
        if (param_2 == 0x51) {
          FUN_1400a5f80((longlong)param_5);
          return 0;
        }
        if (param_2 == 0xa0) goto LAB_1400a6684;
        if (param_2 != 0x100) {
          return 0;
        }
        goto LAB_1400a62a8;
      }
LAB_1400a63dd:
      cVar10 = '\0';
    }
    else {
      if (param_2 == 0x102) {
        BVar5 = IsWindowUnicode(param_1);
        if (BVar5 == 0) {
          param_5._0_2_ = 0;
          MultiByteToWideChar(*(UINT *)(lVar1 + 0x2c),1,(LPCSTR)local_res18,2,(LPWSTR)&param_5,1);
          FUN_140053d50((longlong)pbVar2,(uint)(ushort)param_5);
          return 0;
        }
        if (local_res18[0] - 1 < 0xffff) {
          FUN_140053e30((longlong)pbVar2,(ushort)local_res18[0]);
          return 0;
        }
        return 0;
      }
      if ((param_2 != 0x104) && (param_2 != 0x105)) {
        if (param_2 != 0x10f) {
          return 0;
        }
        uVar7 = DefWindowProcW(param_1,0x10f,param_3,param_4);
        if ((param_4 >> 0xb & 1) == 0) {
          return uVar7;
        }
        return 1;
      }
      if (param_2 != 0x104) goto LAB_1400a63dd;
LAB_1400a62a8:
      cVar10 = '\x01';
    }
    if (0xff < param_3) {
      return 0;
    }
    SVar4 = GetKeyState(0x11);
    FUN_1400540c0((longlong)pbVar2,0x1000,(byte)((ushort)SVar4 >> 0xf));
    SVar4 = GetKeyState(0x10);
    FUN_1400540c0((longlong)pbVar2,0x2000,(byte)((ushort)SVar4 >> 0xf));
    SVar4 = GetKeyState(0x12);
    FUN_1400540c0((longlong)pbVar2,0x4000,(byte)((ushort)SVar4 >> 0xf));
    SVar4 = GetKeyState(0x5b);
    if ((SVar4 < 0) || (SVar4 = GetKeyState(0x5c), SVar4 < 0)) {
      cVar11 = '\x01';
    }
    else {
      cVar11 = '\0';
    }
    FUN_1400540c0((longlong)pbVar2,0x8000,cVar11);
    uVar7 = local_res18[0];
    uVar8 = FUN_1400a5110(local_res18[0],param_4);
    uVar14 = (uint)uVar8;
    if (uVar14 == 0x262) {
      if (cVar10 == '\0') {
        FUN_1400a4e60((longlong)pbVar2,0x262,'\x01');
      }
    }
    else if (uVar14 == 0) goto LAB_1400a644c;
    FUN_1400a4e60((longlong)pbVar2,uVar14,cVar10);
LAB_1400a644c:
    iVar13 = (int)uVar7;
    if (iVar13 == 0x10) {
      SVar4 = GetKeyState(0xa0);
      if ((char)-(char)(SVar4 >> 0xf) == cVar10) {
        FUN_1400540c0((longlong)pbVar2,0x210,cVar10);
        _guard_check_icall();
      }
      SVar4 = GetKeyState(0xa1);
      if ((char)-(char)(SVar4 >> 0xf) == cVar10) {
        FUN_1400540c0((longlong)pbVar2,0x214,cVar10);
        _guard_check_icall();
        return 0;
      }
      return 0;
    }
    if (iVar13 == 0x11) {
      SVar4 = GetKeyState(0xa2);
      if ((char)-(char)(SVar4 >> 0xf) == cVar10) {
        FUN_1400540c0((longlong)pbVar2,0x20f,cVar10);
        _guard_check_icall();
      }
      SVar4 = GetKeyState(0xa3);
      if ((char)-(char)(SVar4 >> 0xf) == cVar10) {
        FUN_1400540c0((longlong)pbVar2,0x213,cVar10);
        _guard_check_icall();
        return 0;
      }
      return 0;
    }
    if (iVar13 != 0x12) {
      return 0;
    }
    SVar4 = GetKeyState(0xa4);
    if ((char)-(char)(SVar4 >> 0xf) == cVar10) {
      FUN_1400540c0((longlong)pbVar2,0x211,cVar10);
      _guard_check_icall();
    }
    SVar4 = GetKeyState(0xa5);
    if ((char)-(char)(SVar4 >> 0xf) == cVar10) {
      FUN_1400540c0((longlong)pbVar2,0x215,cVar10);
      _guard_check_icall();
      return 0;
    }
    return 0;
  }
  sVar12 = (short)(param_3 >> 0x10);
  switch(param_2) {
  case 0x201:
  case 0x203:
  case 0x204:
  case 0x206:
  case 0x207:
  case 0x209:
  case 0x20b:
  case 0x20d:
    uVar3 = FUN_1400a4eb0();
    if ((param_2 == 0x204) || (uVar14 = 0, param_2 == 0x206)) {
      uVar14 = 1;
    }
    if ((param_2 - 0x207 & 0xfffffffd) == 0) {
      uVar14 = 2;
    }
    if ((param_2 - 0x20b & 0xfffffffd) == 0) {
      uVar14 = ((short)(local_res18[0] >> 0x10) != 1) + 3;
    }
    pHVar9 = GetCapture();
    if (*(int *)(lVar1 + 0x14) == 0) {
LAB_1400a682e:
      if (pHVar9 == (HWND)0x0) {
        SetCapture(param_1);
      }
    }
    else if (pHVar9 != param_1) {
      *(undefined4 *)(lVar1 + 0x14) = 0;
      goto LAB_1400a682e;
    }
    *(uint *)(lVar1 + 0x14) = *(uint *)(lVar1 + 0x14) | 1 << uVar14;
    FUN_140054490((longlong)pbVar2,(int)CONCAT71(extraout_var_00,uVar3));
    FUN_1400540f0((longlong)pbVar2,(ulonglong)uVar14,CONCAT71((int7)(param_3 >> 8),1));
    break;
  case 0x202:
  case 0x205:
  case 0x208:
  case 0x20c:
    uVar3 = FUN_1400a4eb0();
    uVar14 = 2;
    if (param_2 != 0x208) {
      uVar14 = (uint)(param_2 == 0x205);
    }
    if (param_2 == 0x20c) {
      uVar14 = ((short)(local_res18[0] >> 0x10) != 1) + 3;
    }
    uVar6 = *(uint *)(lVar1 + 0x14) & ~(1 << uVar14);
    *(uint *)(lVar1 + 0x14) = uVar6;
    if ((uVar6 == 0) && (pHVar9 = GetCapture(), pHVar9 == param_1)) {
      ReleaseCapture();
    }
    FUN_140054490((longlong)pbVar2,(int)CONCAT71(extraout_var_01,uVar3));
    FUN_1400540f0((longlong)pbVar2,(ulonglong)uVar14,0);
    break;
  case 0x20a:
    FUN_1400544a0((longlong)param_5,0.0,(float)(int)sVar12 / 120.0);
    break;
  case 0x20e:
    FUN_1400544a0((longlong)param_5,-(float)(int)sVar12 / 120.0,0.0);
    break;
  case 0x219:
    if ((int)param_3 == 7) {
      *(undefined1 *)(lVar1 + 0x31) = 1;
    }
    break;
  case 0x286:
    BVar5 = IsWindowUnicode(param_1);
    if (BVar5 == 0) {
      BVar5 = IsDBCSLeadByte((BYTE)(local_res18[0] >> 8));
      if (BVar5 != 0) {
        local_res18[0] =
             (ulonglong)(ushort)((short)local_res18[0] << 8) | local_res18[0] >> 8 & 0xff;
      }
      param_5._0_2_ = 0;
      MultiByteToWideChar(*(UINT *)(lVar1 + 0x2c),1,(LPCSTR)local_res18,2,(LPWSTR)&param_5,1);
      FUN_140053e30((longlong)pbVar2,(ushort)param_5);
      return 1;
    }
    break;
  case 0x2a2:
  case 0x2a3:
    if (*(int *)(lVar1 + 0x10) != (param_2 != 0x2a3) + 1) {
      return 0;
    }
    if (*(HWND *)(lVar1 + 8) == param_1) {
      *(undefined8 *)(lVar1 + 8) = 0;
    }
    *(undefined4 *)(lVar1 + 0x10) = 0;
LAB_1400a67a5:
    FUN_140054300((longlong)pbVar2,-3.4028235e+38,-3.4028235e+38);
  }
  return 0;
}


