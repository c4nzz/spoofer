// FUN_14004a440 @ 14004a440  size=0x280

longlong * FUN_14004a440(longlong param_1,longlong *param_2,longlong *param_3)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  ulonglong uVar9;
  
  if (param_2 != param_3) {
    lVar1 = *(longlong *)(param_1 + 0x18);
    plVar2 = *(longlong **)(param_1 + 8);
    plVar3 = (longlong *)param_2[1];
    plVar6 = (longlong *)
             ((*(ulonglong *)(param_1 + 0x30) &
              (((((((((ulonglong)*(byte *)(param_2 + 2) ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                    (ulonglong)*(byte *)((longlong)param_2 + 0x11)) * 0x100000001b3 ^
                   (ulonglong)*(byte *)((longlong)param_2 + 0x12)) * 0x100000001b3 ^
                  (ulonglong)*(byte *)((longlong)param_2 + 0x13)) * 0x100000001b3 ^
                 (ulonglong)*(byte *)((longlong)param_2 + 0x14)) * 0x100000001b3 ^
                (ulonglong)*(byte *)((longlong)param_2 + 0x15)) * 0x100000001b3 ^
               (ulonglong)*(byte *)((longlong)param_2 + 0x16)) * 0x100000001b3 ^
              (ulonglong)*(byte *)((longlong)param_2 + 0x17)) * 0x100000001b3) * 0x10 + lVar1);
    plVar7 = (longlong *)*plVar6;
    plVar4 = (longlong *)plVar6[1];
    plVar8 = param_2;
    do {
      plVar5 = (longlong *)*plVar8;
      FUN_1400aa6c0();
      *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
      if (plVar8 == plVar4) {
        if (plVar7 == param_2) {
          *plVar6 = (longlong)plVar2;
          plVar7 = plVar2;
        }
        else {
          plVar7 = plVar3;
        }
        plVar6[1] = (longlong)plVar7;
        do {
          if (plVar5 == param_3) {
            *plVar3 = (longlong)plVar5;
            plVar5[1] = (longlong)plVar3;
            return param_3;
          }
          uVar9 = *(ulonglong *)(param_1 + 0x30) &
                  (((((((((ulonglong)*(byte *)(plVar5 + 2) ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                        (ulonglong)*(byte *)((longlong)plVar5 + 0x11)) * 0x100000001b3 ^
                       (ulonglong)*(byte *)((longlong)plVar5 + 0x12)) * 0x100000001b3 ^
                      (ulonglong)*(byte *)((longlong)plVar5 + 0x13)) * 0x100000001b3 ^
                     (ulonglong)*(byte *)((longlong)plVar5 + 0x14)) * 0x100000001b3 ^
                    (ulonglong)*(byte *)((longlong)plVar5 + 0x15)) * 0x100000001b3 ^
                   (ulonglong)*(byte *)((longlong)plVar5 + 0x16)) * 0x100000001b3 ^
                  (ulonglong)*(byte *)((longlong)plVar5 + 0x17)) * 0x100000001b3;
          plVar7 = (longlong *)*plVar5;
          plVar4 = *(longlong **)(lVar1 + 8 + uVar9 * 0x10);
          FUN_1400aa6c0();
          *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
          plVar8 = plVar5;
          while (plVar5 = plVar7, plVar8 != plVar4) {
            if (plVar5 == param_3) {
              *(longlong **)(lVar1 + uVar9 * 0x10) = plVar5;
              *plVar3 = (longlong)plVar5;
              plVar5[1] = (longlong)plVar3;
              return param_3;
            }
            plVar7 = (longlong *)*plVar5;
            FUN_1400aa6c0();
            *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
            plVar8 = plVar5;
          }
          *(longlong **)(lVar1 + uVar9 * 0x10) = plVar2;
          *(longlong **)(lVar1 + 8 + uVar9 * 0x10) = plVar2;
        } while( true );
      }
      plVar8 = plVar5;
    } while (plVar5 != param_3);
    if (plVar7 == param_2) {
      *plVar6 = (longlong)plVar5;
    }
    *plVar3 = (longlong)plVar5;
    plVar5[1] = (longlong)plVar3;
  }
  return param_3;
}


