// FUN_1400a5730 @ 1400a5730  size=0x2c7

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1400a5730(void)

{
  undefined8 *puVar1;
  SHORT SVar2;
  BOOL BVar3;
  int iVar4;
  longlong lVar5;
  byte *pbVar6;
  HWND pHVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined1 auStack_68 [32];
  undefined4 local_48;
  tagPOINT local_38;
  LARGE_INTEGER local_30;
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = DAT_14013bd80 ^ (ulonglong)auStack_68;
  lVar5 = FUN_14005d330();
  if (lVar5 == 0) {
    puVar9 = (undefined8 *)0x0;
  }
  else {
    lVar5 = FUN_14005d500();
    puVar9 = *(undefined8 **)(lVar5 + 0xa0);
  }
  pbVar6 = (byte *)FUN_14005d500();
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0;
  GetClientRect((HWND)*puVar9,&local_28);
  *(float *)(pbVar6 + 0xc) = (float)(local_28.bottom - local_28.top);
  *(float *)(pbVar6 + 8) = (float)(local_28.right - local_28.left);
  local_30.QuadPart = 0;
  QueryPerformanceCounter(&local_30);
  *(float *)(pbVar6 + 0x18) =
       (float)((double)(local_30.QuadPart - puVar9[3]) / (double)(longlong)puVar9[4]);
  *(_struct_19 *)(puVar9 + 3) = local_30.s;
  puVar1 = *(undefined8 **)(pbVar6 + 0xa0);
  pHVar7 = GetForegroundWindow();
  if (pHVar7 == (HWND)*puVar1) {
    if (pbVar6[0xbb] != 0) {
      local_38.x = (LONG)(float)*(undefined8 *)(pbVar6 + 0xe8);
      local_38.y = (LONG)(float)((ulonglong)*(undefined8 *)(pbVar6 + 0xe8) >> 0x20);
      BVar3 = ClientToScreen((HWND)*puVar1,&local_38);
      if (BVar3 != 0) {
        SetCursorPos(local_38.x,local_38.y);
      }
      if (pbVar6[0xbb] != 0) goto LAB_1400a588e;
    }
    if (*(int *)(puVar1 + 2) == 0) {
      BVar3 = GetCursorPos(&local_38);
      if (BVar3 != 0) {
        BVar3 = ScreenToClient((HWND)*puVar1,&local_38);
        if (BVar3 != 0) {
          FUN_140054300((longlong)pbVar6,(float)local_38.x,(float)local_38.y);
        }
      }
    }
  }
LAB_1400a588e:
  uVar8 = FUN_14005f950(0x210);
  iVar4 = -1;
  if ((char)uVar8 != '\0') {
    SVar2 = GetKeyState(0xa0);
    if (-1 < SVar2) {
      FUN_1400540c0((longlong)pbVar6,0x210,'\0');
      local_48 = 0xffffffff;
      _guard_check_icall();
    }
  }
  uVar8 = FUN_14005f950(0x214);
  if ((char)uVar8 != '\0') {
    SVar2 = GetKeyState(0xa1);
    if (-1 < SVar2) {
      FUN_1400540c0((longlong)pbVar6,0x214,'\0');
      local_48 = 0xffffffff;
      _guard_check_icall();
    }
  }
  uVar8 = FUN_14005f950(0x212);
  if ((char)uVar8 != '\0') {
    SVar2 = GetKeyState(0x5b);
    if (-1 < SVar2) {
      FUN_1400540c0((longlong)pbVar6,0x212,'\0');
      local_48 = 0xffffffff;
      _guard_check_icall();
    }
  }
  uVar8 = FUN_14005f950(0x216);
  if ((char)uVar8 != '\0') {
    SVar2 = GetKeyState(0x5c);
    if (-1 < SVar2) {
      FUN_1400540c0((longlong)pbVar6,0x216,'\0');
      local_48 = 0xffffffff;
      _guard_check_icall();
    }
  }
  if (pbVar6[0x65] == 0) {
    iVar4 = FUN_14005d9b0();
  }
  if (*(int *)(puVar9 + 5) != iVar4) {
    *(int *)(puVar9 + 5) = iVar4;
    FUN_1400a5fc0(pbVar6,iVar4);
  }
  FUN_1400a5a90((longlong)pbVar6);
  return;
}


