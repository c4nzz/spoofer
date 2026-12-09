// FUN_1400c8e94 @ 1400c8e94  size=0x8b

undefined8 FUN_1400c8e94(undefined8 param_1,uint *param_2,undefined8 *param_3,uint *param_4)

{
  uint uVar1;
  BOOL BVar2;
  DWORD DVar3;
  HANDLE hFile;
  __acrt_ptd *p_Var4;
  undefined8 uVar5;
  
  __acrt_lowio_lock_fh(*param_2);
  uVar1 = *(uint *)*param_3;
  if ((*(byte *)((&DAT_14014cf70)[(longlong)(int)uVar1 >> 6] + 0x38 +
                (ulonglong)(uVar1 & 0x3f) * 0x48) & 1) != 0) {
    hFile = (HANDLE)FUN_1400d4a00(uVar1);
    BVar2 = FlushFileBuffers(hFile);
    uVar5 = 0;
    if (BVar2 != 0) goto LAB_1400c8f0b;
    DVar3 = GetLastError();
    p_Var4 = FUN_1400c3a1c();
    *(DWORD *)p_Var4 = DVar3;
  }
  p_Var4 = FUN_1400c3a40();
  *(undefined4 *)p_Var4 = 9;
  uVar5 = 0xffffffff;
LAB_1400c8f0b:
  __acrt_lowio_unlock_fh(*param_4);
  return uVar5;
}


