// FUN_1400d1340 @ 1400d1340  size=0x2f1

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_1400d1340(wchar_t *param_1)

{
  longlong *plVar1;
  short sVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  short *psVar8;
  longlong lVar9;
  longlong lVar10;
  undefined1 auStackY_c8 [32];
  WCHAR local_98 [64];
  ulonglong local_18;
  
  local_18 = DAT_14013bd80 ^ (ulonglong)auStackY_c8;
  lVar6 = FUN_1400c5940();
  plVar1 = (longlong *)(lVar6 + 0x98);
  iVar4 = FUN_1400c64bc((ushort *)param_1,
                        (-(uint)(*(int *)(lVar6 + 0xb4) != 0) & 0xfffff005) + 0x1002,local_98,0x40);
  if (iVar4 == 0) {
LAB_1400d13a6:
    *(undefined4 *)(lVar6 + 0xa8) = 0;
    uVar5 = 1;
  }
  else {
    iVar4 = FUN_1400b9780(*(WCHAR **)(lVar6 + 0xa0),local_98);
    lVar9 = -1;
    if (iVar4 != 0) goto LAB_1400d149a;
    iVar4 = FUN_1400c64bc((ushort *)param_1,
                          (-(uint)(*(int *)(lVar6 + 0xb0) != 0) & 0xfffff002) + 0x1001,local_98,0x40
                         );
    if (iVar4 == 0) goto LAB_1400d13a6;
    iVar4 = FUN_1400b9780((WCHAR *)*plVar1,local_98);
    if (iVar4 == 0) {
      lVar10 = -1;
      *(uint *)(lVar6 + 0xa8) = *(uint *)(lVar6 + 0xa8) | 0x304;
      do {
        lVar10 = lVar10 + 1;
      } while (param_1[lVar10] != L'\0');
LAB_1400d147b:
      iVar4 = FUN_1400b9210((short *)(lVar6 + 0x2f0),0x55,(longlong)param_1,lVar10 + 1);
      if (iVar4 != 0) goto LAB_1400d161d;
    }
    else if ((*(uint *)(lVar6 + 0xa8) & 2) == 0) {
      if ((*(int *)(lVar6 + 0xac) == 0) ||
         (uVar7 = FUN_1400b9400((WCHAR *)*plVar1,local_98,(longlong)*(int *)(lVar6 + 0xac)),
         (int)uVar7 != 0)) {
        if (((*(byte *)(lVar6 + 0xa8) & 1) != 0) ||
           (bVar3 = FUN_1400d17e0(param_1), (int)CONCAT71(extraout_var,bVar3) == 0))
        goto LAB_1400d149a;
        *(uint *)(lVar6 + 0xa8) = *(uint *)(lVar6 + 0xa8) | 1;
        lVar10 = -1;
        do {
          lVar10 = lVar10 + 1;
        } while (param_1[lVar10] != L'\0');
      }
      else {
        *(uint *)(lVar6 + 0xa8) = *(uint *)(lVar6 + 0xa8) | 2;
        lVar10 = -1;
        do {
          lVar10 = lVar10 + 1;
        } while (param_1[lVar10] != L'\0');
      }
      goto LAB_1400d147b;
    }
LAB_1400d149a:
    if ((*(uint *)(lVar6 + 0xa8) & 0x300) != 0x300) {
      iVar4 = FUN_1400c64bc((ushort *)param_1,
                            (-(uint)(*(int *)(lVar6 + 0xb0) != 0) & 0xfffff002) + 0x1001,local_98,
                            0x40);
      if (iVar4 == 0) goto LAB_1400d13a6;
      iVar4 = FUN_1400b9780((WCHAR *)*plVar1,local_98);
      if (iVar4 == 0) {
        uVar5 = *(uint *)(lVar6 + 0xa8);
        *(uint *)(lVar6 + 0xa8) = uVar5 | 0x200;
        if (*(int *)(lVar6 + 0xb0) == 0) {
          if (*(int *)(lVar6 + 0xac) != 0) {
            lVar10 = -1;
            do {
              lVar10 = lVar10 + 1;
            } while (*(short *)(*plVar1 + lVar10 * 2) != 0);
            if ((int)lVar10 == *(int *)(lVar6 + 0xac)) {
              bVar3 = FUN_1400d17e0(param_1);
              if ((int)CONCAT71(extraout_var_00,bVar3) == 0) {
                psVar8 = (short *)*plVar1;
                iVar4 = 0;
                if (psVar8 != (short *)0x0) {
                  while( true ) {
                    sVar2 = *psVar8;
                    psVar8 = psVar8 + 1;
                    if ((0x19 < (ushort)(sVar2 - 0x41U)) && (0x19 < (ushort)(sVar2 - 0x61U))) break;
                    iVar4 = iVar4 + 1;
                  }
                }
                lVar10 = -1;
                do {
                  lVar10 = lVar10 + 1;
                } while (*(short *)(*plVar1 + lVar10 * 2) != 0);
                if (iVar4 == (int)lVar10) goto LAB_1400d15c7;
              }
              *(uint *)(lVar6 + 0xa8) = *(uint *)(lVar6 + 0xa8) | 0x100;
              if (*(short *)(lVar6 + 0x2f0) == 0) {
                do {
                  lVar9 = lVar9 + 1;
                } while (param_1[lVar9] != L'\0');
                goto LAB_1400d15b2;
              }
              goto LAB_1400d15c7;
            }
          }
          *(uint *)(lVar6 + 0xa8) = uVar5 | 0x300;
          if (*(short *)(lVar6 + 0x2f0) == 0) {
            do {
              lVar9 = lVar9 + 1;
            } while (param_1[lVar9] != L'\0');
            goto LAB_1400d15b2;
          }
        }
        else {
          *(uint *)(lVar6 + 0xa8) = uVar5 | 0x300;
          if (*(short *)(lVar6 + 0x2f0) == 0) {
            do {
              lVar9 = lVar9 + 1;
            } while (param_1[lVar9] != L'\0');
LAB_1400d15b2:
            iVar4 = FUN_1400b9210((short *)(lVar6 + 0x2f0),0x55,(longlong)param_1,lVar9 + 1);
            if (iVar4 != 0) {
LAB_1400d161d:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
          }
        }
      }
    }
LAB_1400d15c7:
    uVar5 = ~(*(uint *)(lVar6 + 0xa8) >> 2) & 1;
  }
  return uVar5;
}


