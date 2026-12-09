// FUN_1400b8248 @ 1400b8248  size=0x26a

ulonglong FUN_1400b8248(undefined1 (*param_1) [32],ulonglong param_2,ulonglong param_3,
                       ulonglong param_4,FILE *param_5)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  __acrt_ptd *p_Var4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  undefined1 (*pauVar9) [32];
  
  if ((param_3 != 0) && (param_4 != 0)) {
    if (param_1 != (undefined1 (*) [32])0x0) {
      if ((param_5 != (FILE *)0x0) && (param_4 <= 0xffffffffffffffff / param_3)) {
LAB_1400b82e3:
        if (((ulonglong)param_5->_base & 0x4c000000000) == 0) {
          uVar8 = 0x1000;
        }
        else {
          uVar8 = param_5->_charbuf;
        }
        uVar7 = param_3 * param_4;
        pauVar9 = param_1;
        uVar6 = param_2;
        do {
          while( true ) {
            if (uVar7 == 0) {
              return param_4;
            }
            if (((ulonglong)param_5->_base & 0x4c000000000) != 0) break;
LAB_1400b83c1:
            if (uVar8 <= uVar7) {
              uVar5 = uVar7 & 0xffffffff;
              if (0x7fffffff < uVar7) {
                uVar5 = 0x7fffffff;
              }
              if (uVar8 != 0) {
                uVar5 = (ulonglong)(uint)((int)uVar5 - (int)(uVar5 % (ulonglong)uVar8));
              }
              if (uVar5 <= uVar6) {
                *(undefined4 *)&param_5->_base = 0;
                param_5->_ptr = *(char **)&param_5->_cnt;
                uVar2 = _fileno(param_5);
                iVar3 = FUN_1400ca6cc(uVar2,(LPWSTR)pauVar9,(uint)uVar5);
                if (iVar3 == 0) {
                  LOCK();
                  puVar1 = (uint *)((longlong)&param_5->_base + 4);
                  *puVar1 = *puVar1 | 8;
                  UNLOCK();
                  goto LAB_1400b84a2;
                }
                if (-1 < iVar3) {
                  uVar5 = (ulonglong)iVar3;
                  goto LAB_1400b83b1;
                }
                goto LAB_1400b8496;
              }
              goto LAB_1400b8473;
            }
            uVar5 = FUN_1400c9cc8(param_5);
            if ((int)uVar5 == -1) goto LAB_1400b84a2;
            if (uVar6 == 0) goto LAB_1400b8473;
            (*pauVar9)[0] = (char)uVar5;
            uVar7 = uVar7 - 1;
            uVar8 = param_5->_charbuf;
            pauVar9 = (undefined1 (*) [32])(*pauVar9 + 1);
            uVar6 = uVar6 - 1;
          }
          uVar2 = *(uint *)&param_5->_base;
          if (uVar2 == 0) goto LAB_1400b83c1;
          if ((int)uVar2 < 0) {
LAB_1400b8496:
            LOCK();
            puVar1 = (uint *)((longlong)&param_5->_base + 4);
            *puVar1 = *puVar1 | 0x10;
            UNLOCK();
LAB_1400b84a2:
            return (param_3 * param_4 - uVar7) / param_3;
          }
          if (uVar7 < (ulonglong)(longlong)(int)uVar2) {
            uVar2 = (uint)uVar7;
          }
          if (uVar6 < uVar2) {
LAB_1400b8473:
            if (param_2 != 0xffffffffffffffff) {
              FUN_1400da1f0(param_1,0,param_2);
            }
            p_Var4 = FUN_1400c3a40();
            *(undefined4 *)p_Var4 = 0x22;
            goto LAB_1400b828c;
          }
          if (uVar2 != 0) {
            if (pauVar9 != (undefined1 (*) [32])0x0) {
              if (param_5->_ptr != (char *)0x0) {
                FUN_1400d9b40((undefined8 *)pauVar9,(undefined8 *)param_5->_ptr,(ulonglong)uVar2);
                goto LAB_1400b8398;
              }
              FUN_1400da1f0(pauVar9,0,uVar6);
            }
            p_Var4 = FUN_1400c3a40();
            *(undefined4 *)p_Var4 = 0x16;
            FUN_1400c5e84();
          }
LAB_1400b8398:
          *(uint *)&param_5->_base = *(int *)&param_5->_base - uVar2;
          uVar5 = (ulonglong)uVar2;
          param_5->_ptr = param_5->_ptr + uVar2;
LAB_1400b83b1:
          uVar7 = uVar7 - uVar5;
          pauVar9 = (undefined1 (*) [32])(*pauVar9 + uVar5);
          uVar6 = uVar6 - uVar5;
        } while( true );
      }
      if (param_2 != 0xffffffffffffffff) {
        FUN_1400da1f0(param_1,0,param_2);
      }
      if ((param_5 != (FILE *)0x0) && (param_4 <= 0xffffffffffffffff / param_3)) goto LAB_1400b82e3;
    }
    p_Var4 = FUN_1400c3a40();
    *(undefined4 *)p_Var4 = 0x16;
LAB_1400b828c:
    FUN_1400c5e84();
  }
  return 0;
}


