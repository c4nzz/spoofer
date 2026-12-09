// FUN_1400ad8c0 @ 1400ad8c0  size=0x1f8

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

char FUN_1400ad8c0(longlong param_1,longlong *param_2,longlong param_3,byte *param_4)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  
  iVar1 = *(int *)(param_3 + 8);
  if (iVar1 == 0) {
    lVar4 = 0;
  }
  else {
    lVar4 = FUN_1400ac6f0();
    lVar4 = lVar4 + iVar1;
  }
  if (lVar4 != 0) {
    iVar1 = *(int *)(param_3 + 8);
    if (iVar1 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = FUN_1400ac6f0();
      lVar4 = lVar4 + iVar1;
    }
    if ((*(char *)(lVar4 + 0x10) != '\0') &&
       ((*(uint *)(param_3 + 0xc) != 0 || (*(int *)(param_3 + 4) < 0)))) {
      uVar2 = *(uint *)(param_3 + 4);
      if (-1 < (int)uVar2) {
        param_2 = (longlong *)((ulonglong)*(uint *)(param_3 + 0xc) + *param_2);
      }
      if ((((char)uVar2 < '\0') && ((*param_4 & 0x10) != 0)) && (DAT_14014c870 != 0)) {
        lVar4 = (*(code *)DAT_14014c870)();
        if ((lVar4 == 0) || (param_2 == (longlong *)0x0)) {
                    /* WARNING: Subroutine does not return */
          FUN_1400c11b8();
        }
        *param_2 = lVar4;
        lVar4 = FUN_1400ac970(lVar4,(int *)(param_4 + 8));
        *param_2 = lVar4;
      }
      else if ((uVar2 & 8) == 0) {
        if ((*param_4 & 1) == 0) {
          iVar1 = *(int *)(param_4 + 0x18);
          if (iVar1 == 0) {
            lVar4 = 0;
          }
          else {
            lVar4 = FUN_1400ac710();
            lVar4 = lVar4 + iVar1;
          }
          lVar3 = *(longlong *)(param_1 + 0x28);
          if (lVar4 != 0) {
            if ((lVar3 != 0) && (param_2 != (longlong *)0x0)) {
              iVar1 = *(int *)(param_4 + 0x18);
              if (iVar1 == 0) {
                lVar4 = 0;
              }
              else {
                lVar4 = FUN_1400ac710();
                lVar4 = lVar4 + iVar1;
              }
              if (lVar4 != 0) {
                return ((*param_4 & 4) != 0) + '\x01';
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_1400c11b8();
          }
          if ((lVar3 == 0) || (param_2 == (longlong *)0x0)) {
                    /* WARNING: Subroutine does not return */
            FUN_1400c11b8();
          }
          iVar1 = *(int *)(param_4 + 0x14);
          puVar5 = (undefined8 *)FUN_1400ac970(lVar3,(int *)(param_4 + 8));
          FUN_1400d9b40(param_2,puVar5,(longlong)iVar1);
        }
        else {
          if ((*(undefined8 **)(param_1 + 0x28) == (undefined8 *)0x0) ||
             (param_2 == (longlong *)0x0)) {
                    /* WARNING: Subroutine does not return */
            FUN_1400c11b8();
          }
          FUN_1400d9b40(param_2,*(undefined8 **)(param_1 + 0x28),(longlong)*(int *)(param_4 + 0x14))
          ;
          if ((*(int *)(param_4 + 0x14) == 8) && (*param_2 != 0)) {
            lVar4 = FUN_1400ac970(*param_2,(int *)(param_4 + 8));
            *param_2 = lVar4;
          }
        }
      }
      else {
        lVar4 = *(longlong *)(param_1 + 0x28);
        if ((lVar4 == 0) || (param_2 == (longlong *)0x0)) {
                    /* WARNING: Subroutine does not return */
          FUN_1400c11b8();
        }
        *param_2 = lVar4;
        lVar4 = FUN_1400ac970(lVar4,(int *)(param_4 + 8));
        *param_2 = lVar4;
      }
      return '\0';
    }
  }
  return '\0';
}


