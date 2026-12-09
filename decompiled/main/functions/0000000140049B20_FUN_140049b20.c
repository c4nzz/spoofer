// FUN_140049b20 @ 140049b20  size=0x1b7

ulonglong FUN_140049b20(ulonglong param_1,ulonglong param_2)

{
  undefined8 uVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong local_res8;
  
  if ((param_1 != 0) && ((param_1 & 0xfff) == 0)) {
    local_res8 = 0;
    uVar1 = FUN_1400496d0(param_1 + (ulonglong)((uint)(param_2 >> 0x27) & 0x1ff) * 8,&local_res8,8);
    uVar3 = 0;
    if ((char)uVar1 != '\0') {
      uVar3 = local_res8;
    }
    if ((uVar3 & 1) != 0) {
      uVar3 = uVar3 & 0xffffffffff000;
      for (puVar2 = DAT_14014a258; puVar2 != DAT_14014a260; puVar2 = puVar2 + 2) {
        if ((*puVar2 <= uVar3) && (uVar3 <= puVar2[1])) {
          uVar3 = FUN_1400495d0(uVar3,(ulonglong)((uint)(param_2 >> 0x1e) & 0x1ff));
          if ((uVar3 & 1) == 0) {
            return 0;
          }
          uVar4 = (uint)param_2;
          if ((char)uVar3 < '\0') {
            return uVar3 & 0xfffffc0000000 | (ulonglong)(uVar4 & 0x3fffffff);
          }
          uVar3 = uVar3 & 0xffffffffff000;
          puVar2 = DAT_14014a258;
          if (DAT_14014a258 == DAT_14014a260) {
            return 0;
          }
          while ((uVar3 < *puVar2 || (puVar2[1] < uVar3))) {
            puVar2 = puVar2 + 2;
            if (puVar2 == DAT_14014a260) {
              return 0;
            }
          }
          uVar3 = FUN_1400495d0(uVar3,(ulonglong)((uint)(param_2 >> 0x15) & 0x1ff));
          if ((uVar3 & 1) == 0) {
            return 0;
          }
          if ((char)uVar3 < '\0') {
            return uVar3 & 0xfffffffe00000 | (ulonglong)(uVar4 & 0x1fffff);
          }
          uVar3 = uVar3 & 0xffffffffff000;
          puVar2 = DAT_14014a258;
          if (DAT_14014a258 == DAT_14014a260) {
            return 0;
          }
          while ((uVar3 < *puVar2 || (puVar2[1] < uVar3))) {
            puVar2 = puVar2 + 2;
            if (puVar2 == DAT_14014a260) {
              return 0;
            }
          }
          uVar3 = FUN_1400495d0(uVar3,(ulonglong)((uint)(param_2 >> 0xc) & 0x1ff));
          if ((uVar3 & 1) == 0) {
            return 0;
          }
          return uVar3 & 0xffffffffff000 | (ulonglong)(uVar4 & 0xfff);
        }
      }
    }
  }
  return 0;
}


