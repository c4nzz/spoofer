// FUN_140049940 @ 140049940  size=0x1dc

longlong *
FUN_140049940(longlong *param_1,undefined *param_2,undefined8 param_3,ulonglong param_4,
             ulonglong param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  ulonglong *puVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  char local_78 [4];
  undefined4 local_74;
  ulonglong local_70;
  longlong local_68;
  ulonglong *local_60;
  ulonglong local_58;
  ulonglong *local_50;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_74 = 1;
  local_50 = DAT_14014a260;
  local_60 = DAT_14014a258;
  puVar4 = DAT_14014a260;
  if (DAT_14014a258 != DAT_14014a260) {
    do {
      uVar5 = *local_60;
      if (*local_60 < param_4) {
        uVar5 = param_4;
      }
      uVar7 = local_60[1];
      if (param_5 < local_60[1]) {
        uVar7 = param_5;
      }
      local_58 = uVar7;
      if (uVar5 <= uVar7) {
        do {
          lVar6 = 0;
          if (uVar7 < uVar5 + 0xfff) break;
          uVar1 = (uVar7 + 1) - uVar5;
          uVar8 = 0x400000;
          if (uVar1 < 0x400000) {
            uVar8 = uVar1;
          }
          local_70 = 0;
          local_68 = 0;
          uVar2 = FUN_1400492d0(uVar5,uVar8,&local_70,&local_68);
          uVar1 = local_70;
          if ((char)uVar2 != '\0') {
            if (0xfff < uVar8) {
              do {
                local_78[0] = '\0';
                uVar3 = FUN_140049480(param_2,lVar6 + (uVar5 & 0xffff) + uVar1,param_3,local_78);
                if (((char)uVar3 != '\0') && (local_78[0] != '\0')) {
                  local_70 = lVar6 + uVar5;
                  puVar4 = (ulonglong *)param_1[1];
                  if (puVar4 == (ulonglong *)param_1[2]) {
                    FUN_140046e60(param_1,puVar4,&local_70);
                  }
                  else {
                    *puVar4 = local_70;
                    param_1[1] = param_1[1] + 8;
                  }
                }
                uVar7 = lVar6 + 0x2000;
                lVar6 = lVar6 + 0x1000;
              } while (uVar7 <= uVar8);
              uVar7 = local_58;
            }
            FUN_140049ce0(uVar1,local_68);
          }
          uVar5 = uVar5 + uVar8;
        } while (uVar5 <= uVar7);
        puVar4 = local_50;
      }
      local_60 = local_60 + 2;
    } while (local_60 != puVar4);
  }
  return param_1;
}


