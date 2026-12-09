// FUN_1400b8ac8 @ 1400b8ac8  size=0x211

ulonglong FUN_1400b8ac8(WCHAR *param_1,ulonglong param_2,ulonglong param_3,FILE *param_4,
                       longlong *param_5)

{
  uint *puVar1;
  uint uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    if ((param_4 != (FILE *)0x0) &&
       ((param_1 != (WCHAR *)0x0 && (param_3 <= 0xffffffffffffffff / param_2)))) {
      if (((ulonglong)param_4->_base & 0x4c000000000) == 0) {
        uVar8 = 0x1000;
      }
      else {
        uVar8 = param_4->_charbuf;
      }
      uVar6 = param_2 * param_3;
      do {
        if (uVar6 == 0) {
          return param_3;
        }
        if ((((ulonglong)param_4->_base & 0xc000000000) == 0) || (*(int *)&param_4->_base == 0)) {
          if (uVar8 <= uVar6) {
            if ((((ulonglong)param_4->_base & 0xc000000000) != 0) &&
               (uVar3 = FUN_1400b7cc0(param_4,param_5), (int)uVar3 != 0)) goto LAB_1400b8c7f;
            uVar4 = uVar6;
            if (uVar8 != 0) {
              uVar4 = uVar6 - uVar6 % (ulonglong)uVar8;
            }
            uVar7 = 0xfffffffe;
            if (uVar4 < 0xfffffffe) {
              uVar7 = (uint)uVar4;
            }
            uVar2 = _fileno(param_4);
            uVar2 = FUN_1400c9878(uVar2,param_1,uVar7,param_5);
            if (uVar2 != 0xffffffff) {
              uVar5 = uVar2;
              if (uVar7 < uVar2) {
                uVar5 = uVar7;
              }
              uVar4 = (ulonglong)uVar5;
              uVar6 = uVar6 - uVar4;
              if (uVar7 <= uVar2) goto LAB_1400b8cc6;
            }
LAB_1400b8c7a:
            LOCK();
            puVar1 = (uint *)((longlong)&param_4->_base + 4);
            *puVar1 = *puVar1 | 0x10;
            UNLOCK();
LAB_1400b8c7f:
            return (param_2 * param_3 - uVar6) / param_2;
          }
          uVar4 = FUN_1400c9fb4((byte)*param_1,param_4,param_5);
          if ((int)uVar4 == -1) goto LAB_1400b8c7f;
          uVar8 = param_4->_charbuf;
          uVar6 = uVar6 - 1;
          if ((int)uVar8 < 1) {
            uVar8 = 1;
            uVar4 = 1;
          }
          else {
            uVar4 = 1;
          }
        }
        else {
          if (*(int *)&param_4->_base < 0) goto LAB_1400b8c7a;
          if (((ulonglong)param_4->_base & 0x100000000) != 0) goto LAB_1400b8c7f;
          uVar4 = uVar6;
          if ((ulonglong)(longlong)*(int *)&param_4->_base <= uVar6) {
            uVar4 = (longlong)*(int *)&param_4->_base;
          }
          FUN_1400d9b40((undefined8 *)param_4->_ptr,(undefined8 *)param_1,uVar4);
          *(int *)&param_4->_base = *(int *)&param_4->_base - (int)uVar4;
          uVar6 = uVar6 - uVar4;
          param_4->_ptr = param_4->_ptr + uVar4;
        }
LAB_1400b8cc6:
        param_1 = (WCHAR *)((longlong)param_1 + uVar4);
      } while( true );
    }
    *(undefined1 *)(param_5 + 6) = 1;
    *(undefined4 *)((longlong)param_5 + 0x2c) = 0x16;
    FUN_1400c5dcc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,param_5);
  }
  return 0;
}


