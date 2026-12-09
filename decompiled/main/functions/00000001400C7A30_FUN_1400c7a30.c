// FUN_1400c7a30 @ 1400c7a30  size=0x2e4

undefined8
FUN_1400c7a30(double *param_1,undefined1 (*param_2) [16],ulonglong param_3,char *param_4,
             longlong param_5,int param_6,uint param_7,ulonglong param_8,
             __acrt_rounding_mode param_9,longlong *param_10)

{
  double dVar1;
  longlong lVar2;
  uint uVar3;
  __acrt_rounding_mode _Var4;
  byte bVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    *(undefined1 *)(param_10 + 6) = 1;
    *(undefined4 *)((longlong)param_10 + 0x2c) = 0x16;
  }
  else {
    if (((param_3 != 0) && (param_4 != (char *)0x0)) && (param_5 != 0)) {
      if ((param_6 == 0x41) || (param_6 - 0x45U < 3)) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
      bVar5 = (byte)uVar3;
      if (((param_8 & 8) == 0) &&
         (dVar1 = *param_1, ((uint)((ulonglong)dVar1 >> 0x34) & 0x7ff) == 0x7ff)) {
        uVar6 = 0xc;
        if (((ulonglong)dVar1 & 0xfffffffffffff) == 0) {
          lVar2 = 0;
        }
        else if (((longlong)dVar1 < 0) && (((ulonglong)dVar1 & 0xfffffffffffff) == 0x8000000000000))
        {
          lVar2 = 0xc;
        }
        else {
          lVar2 = (-(ulonglong)(((ulonglong)dVar1 & 0x8000000000000) != 0) & 0xfffffffffffffffc) + 8
          ;
        }
        if (param_3 < -((longlong)dVar1 >> 0x3f) + 4U) {
          (*param_2)[0] = 0;
        }
        else {
          uVar7 = 0xffffffffffffffff;
          if ((char)-((longlong)dVar1 >> 0x3f) != '\0') {
            (*param_2)[0] = 0x2d;
            param_2 = (undefined1 (*) [16])(*param_2 + 1);
            (*param_2)[0] = 0;
            if (param_3 != 0xffffffffffffffff) {
              param_3 = param_3 - 1;
            }
          }
          uVar3 = (uVar3 ^ 1) * 2;
          do {
            uVar7 = uVar7 + 1;
          } while ((&PTR_DAT_14010b500)[(ulonglong)uVar3 + lVar2][uVar7] != '\0');
          uVar6 = FUN_1400c53e0((char *)param_2,param_3,
                                (longlong)
                                (&PTR_DAT_14010b500)
                                [(ulonglong)(uVar3 + (param_3 <= uVar7)) + lVar2]);
          if ((int)uVar6 != 0) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          uVar6 = 0;
        }
        return uVar6;
      }
      uVar3 = (uint)(param_8 >> 4);
      _Var4 = -(uint)((param_8 & 0x20) != 0) & param_9;
      if (param_6 == 0x41) {
LAB_1400c7cb7:
        uVar6 = FUN_1400c6f20(param_1,param_2,param_3,param_4,param_5,param_7,bVar5,uVar3 & 1 | 2,
                              _Var4,param_10);
        return uVar6;
      }
      if (param_6 == 0x45) {
LAB_1400c7c7d:
        uVar6 = FUN_1400c72b4((ulonglong *)param_1,*param_2,param_3,param_4,param_5,param_7,bVar5,
                              uVar3 & 1 | 2,_Var4,param_10);
        return uVar6;
      }
      if (param_6 == 0x46) {
LAB_1400c7c4c:
        uVar6 = FUN_1400c759c((ulonglong *)param_1,(undefined8 *)param_2,param_3,param_4,param_5,
                              param_7,_Var4,param_10);
        return uVar6;
      }
      if (param_6 != 0x47) {
        if (param_6 == 0x61) goto LAB_1400c7cb7;
        if (param_6 == 0x65) goto LAB_1400c7c7d;
        if (param_6 == 0x66) goto LAB_1400c7c4c;
      }
      uVar6 = FUN_1400c77c4((ulonglong *)param_1,(undefined8 *)param_2,param_3,param_4,param_5,
                            param_7,bVar5,uVar3 & 1 | 2,_Var4,param_10);
      return uVar6;
    }
    *(undefined1 *)(param_10 + 6) = 1;
    *(undefined4 *)((longlong)param_10 + 0x2c) = 0x16;
  }
  FUN_1400c5dcc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,param_10);
  return 0x16;
}


