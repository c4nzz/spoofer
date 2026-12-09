// thunk_FUN_1400cb524 @ 1400cb63c  size=0x5

undefined8
thunk_FUN_1400cb524(ulonglong *param_1,short *param_2,ulonglong param_3,undefined1 (*param_4) [32])

{
  bool bVar1;
  __acrt_ptd *p_Var2;
  longlong lVar3;
  longlong lVar5;
  longlong lVar4;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  __acrt_lock(0xb);
  uVar8 = 0;
  if (param_1 != (ulonglong *)0x0) {
    *param_1 = 0;
    if (param_2 == (short *)0x0) {
LAB_1400cb580:
      if (param_3 == 0) goto LAB_1400cb585;
LAB_1400cb58c:
      bVar1 = false;
    }
    else {
      if (param_3 == 0) {
        if (param_2 == (short *)0x0) goto LAB_1400cb580;
        goto LAB_1400cb58c;
      }
LAB_1400cb585:
      bVar1 = true;
    }
    if (bVar1) {
      if (param_2 != (short *)0x0) {
        *param_2 = 0;
      }
      lVar3 = FUN_1400cb48c(param_4);
      if (lVar3 != 0) {
        lVar4 = -1;
        do {
          lVar5 = lVar4;
          lVar4 = lVar5 + 1;
        } while (*(short *)(lVar3 + lVar4 * 2) != 0);
        uVar6 = lVar5 + 2;
        *param_1 = uVar6;
        if (param_3 != 0) {
          if (param_3 < uVar6) {
            uVar8 = 0x22;
          }
          else {
            uVar7 = FUN_1400b9980(param_2,param_3,lVar3);
            if ((int)uVar7 != 0) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
          }
        }
      }
      goto LAB_1400cb5de;
    }
  }
  p_Var2 = FUN_1400c3a40();
  uVar8 = 0x16;
  *(undefined4 *)p_Var2 = 0x16;
  FUN_1400c5e84();
LAB_1400cb5de:
  __acrt_unlock(0xb);
  return uVar8;
}


