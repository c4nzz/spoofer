// FUN_1400cb30c @ 1400cb30c  size=0xf0

undefined8 FUN_1400cb30c(undefined8 *param_1,ulonglong *param_2,byte *param_3)

{
  ulonglong uVar1;
  __acrt_ptd *p_Var2;
  longlong lVar3;
  longlong lVar5;
  longlong lVar4;
  char *pcVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  __acrt_lock(0xb);
  uVar8 = 0;
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = 0;
    if (param_2 != (ulonglong *)0x0) {
      *param_2 = 0;
    }
    if (param_3 != (byte *)0x0) {
      lVar3 = FUN_1400cb400(param_3);
      if (lVar3 != 0) {
        lVar4 = -1;
        do {
          lVar5 = lVar4;
          lVar4 = lVar5 + 1;
        } while (*(char *)(lVar3 + lVar4) != '\0');
        uVar1 = lVar5 + 2;
        pcVar6 = _calloc_base(uVar1,1);
        *param_1 = pcVar6;
        if (pcVar6 == (char *)0x0) {
          p_Var2 = FUN_1400c3a40();
          uVar8 = 0xc;
          *(undefined4 *)p_Var2 = 0xc;
        }
        else {
          uVar7 = FUN_1400c53e0(pcVar6,uVar1,lVar3);
          if ((int)uVar7 != 0) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          if (param_2 != (ulonglong *)0x0) {
            *param_2 = uVar1;
          }
        }
      }
      goto LAB_1400cb3c1;
    }
  }
  p_Var2 = FUN_1400c3a40();
  uVar8 = 0x16;
  *(undefined4 *)p_Var2 = 0x16;
  FUN_1400c5e84();
LAB_1400cb3c1:
  __acrt_unlock(0xb);
  return uVar8;
}


