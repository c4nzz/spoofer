// FUN_1400c860c @ 1400c860c  size=0xc7

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1400c860c(FILE *param_1)

{
  uint *puVar1;
  uint uVar2;
  FILE *pFVar3;
  LPVOID pvVar4;
  longlong *plVar5;
  
  pFVar3 = (FILE *)FUN_1400c85c0(param_1);
  if ((char)pFVar3 != '\0') {
    pFVar3 = (FILE *)FUN_1400b7814(1);
    if (param_1 == pFVar3) {
      plVar5 = &DAT_14014cf60;
    }
    else {
      pFVar3 = (FILE *)FUN_1400b7814(2);
      if (param_1 != pFVar3) goto LAB_1400c86c6;
      plVar5 = &DAT_14014cf68;
    }
    _DAT_14014c948 = _DAT_14014c948 + 1;
    uVar2 = *(uint *)((longlong)&param_1->_base + 4);
    pFVar3 = (FILE *)(ulonglong)uVar2;
    if ((uVar2 & 0x4c0) == 0) {
      LOCK();
      puVar1 = (uint *)((longlong)&param_1->_base + 4);
      *puVar1 = *puVar1 | 0x282;
      UNLOCK();
      if (*plVar5 == 0) {
        pvVar4 = _malloc_base(0x1000);
        *plVar5 = (longlong)pvVar4;
        pFVar3 = (FILE *)FUN_1400c5f70((LPVOID)0x0);
      }
      if (*plVar5 == 0) {
        *(undefined4 *)&param_1->_base = 2;
        *(int **)&param_1->_cnt = &param_1->_file;
        param_1->_ptr = (char *)&param_1->_file;
        param_1->_charbuf = 2;
      }
      else {
        *(longlong *)&param_1->_cnt = *plVar5;
        pFVar3 = (FILE *)*plVar5;
        param_1->_ptr = (char *)pFVar3;
        *(undefined4 *)&param_1->_base = 0x1000;
        param_1->_charbuf = 0x1000;
      }
      return CONCAT71((int7)((ulonglong)pFVar3 >> 8),1);
    }
  }
LAB_1400c86c6:
  return (ulonglong)pFVar3 & 0xffffffffffffff00;
}


