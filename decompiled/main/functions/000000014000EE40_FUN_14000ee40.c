// FUN_14000ee40 @ 14000ee40  size=0x18f

longlong * FUN_14000ee40(longlong *param_1)

{
  wchar_t wVar1;
  ulonglong uVar2;
  NTSTATUS NVar3;
  uint uVar4;
  longlong *plVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_res10;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 7;
  *(undefined2 *)param_1 = 0;
  FUN_14000fd00(param_1,0x1d);
  uVar7 = 0;
  do {
    if (uVar7 != 0) {
      uVar2 = param_1[2];
      if (uVar2 < (ulonglong)param_1[3]) {
        param_1[2] = uVar2 + 1;
        plVar5 = param_1;
        if (7 < (ulonglong)param_1[3]) {
          plVar5 = (longlong *)*param_1;
        }
        *(undefined4 *)((longlong)plVar5 + uVar2 * 2) = 0x2d;
      }
      else {
        FUN_1400093a0(param_1,1,(ulonglong)param_1 & 0xff,0x2d);
      }
    }
    iVar6 = 5;
    do {
      local_res10 = 0;
      NVar3 = BCryptGenRandom((BCRYPT_ALG_HANDLE)0x0,(PUCHAR)&local_res10,4,2);
      if (NVar3 != 0) {
        uVar4 = std::_Random_device();
        local_res10 = CONCAT31(local_res10._1_3_,(char)uVar4);
        uVar4 = std::_Random_device();
        local_res10._0_2_ = CONCAT11((char)uVar4,(UCHAR)local_res10);
        uVar4 = std::_Random_device();
        local_res10._0_3_ = CONCAT12((char)uVar4,(undefined2)local_res10);
        uVar4 = std::_Random_device();
        local_res10 = CONCAT13((char)uVar4,(undefined3)local_res10);
      }
      wVar1 = L"BCDFGHJKMPQRTVWXY2346789"[(ulonglong)local_res10 % 0x18];
      uVar2 = param_1[2];
      if (uVar2 < (ulonglong)param_1[3]) {
        param_1[2] = uVar2 + 1;
        plVar5 = param_1;
        if (7 < (ulonglong)param_1[3]) {
          plVar5 = (longlong *)*param_1;
        }
        *(wchar_t *)((longlong)plVar5 + uVar2 * 2) = wVar1;
        *(undefined2 *)((longlong)plVar5 + uVar2 * 2 + 2) = 0;
      }
      else {
        FUN_1400093a0(param_1,1,(ulonglong)param_1 & 0xff,wVar1);
      }
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    uVar7 = uVar7 + 1;
  } while (uVar7 < 5);
  return param_1;
}


