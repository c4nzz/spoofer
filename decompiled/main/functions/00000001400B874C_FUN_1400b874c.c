// FUN_1400b874c @ 1400b874c  size=0xea

int FUN_1400b874c(FILE *param_1,LARGE_INTEGER param_2,DWORD param_3,longlong *param_4)

{
  uint *puVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  if ((*(uint *)((longlong)&param_1->_base + 4) >> 0xd & 1) == 0) {
    *(undefined1 *)(param_4 + 6) = 1;
    iVar2 = -1;
    *(undefined4 *)((longlong)param_4 + 0x2c) = 0x16;
  }
  else {
    LOCK();
    puVar1 = (uint *)((longlong)&param_1->_base + 4);
    *puVar1 = *puVar1 & 0xfffffff7;
    UNLOCK();
    uVar3 = FUN_1400b8650((longlong *)param_1,param_2.QuadPart,param_3);
    if ((char)uVar3 == '\0') {
      if (param_3 == 1) {
        uVar3 = thunk_FUN_1400ba03c(param_1,param_4);
        param_2.QuadPart = param_2.QuadPart + uVar3;
        param_3 = 0;
      }
      FUN_1400b7cc0(param_1,param_4);
      param_1->_ptr = *(char **)&param_1->_cnt;
      *(undefined4 *)&param_1->_base = 0;
      if ((*(uint *)((longlong)&param_1->_base + 4) >> 2 & 1) == 0) {
        if ((((byte)*(undefined4 *)((longlong)&param_1->_base + 4) & 0x41) == 0x41) &&
           ((*(uint *)((longlong)&param_1->_base + 4) >> 8 & 1) == 0)) {
          param_1->_charbuf = 0x200;
        }
      }
      else {
        LOCK();
        puVar1 = (uint *)((longlong)&param_1->_base + 4);
        *puVar1 = *puVar1 & 0xfffffffc;
        UNLOCK();
      }
      lVar4 = thunk_FUN_1400cac4c(param_1->_flag,param_2,param_3,(longlong)param_4);
      iVar2 = (lVar4 != -1) - 1;
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}


