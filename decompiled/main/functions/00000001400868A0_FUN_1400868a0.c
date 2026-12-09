// FUN_1400868a0 @ 1400868a0  size=0x277

byte * FUN_1400868a0(byte *param_1)

{
  byte bVar1;
  
  bVar1 = *param_1;
  if (0x1f < bVar1) {
    if (0x7f < bVar1) {
      FUN_140086560((undefined1 *)((DAT_14014c0c0 - (ulonglong)param_1[1]) + -1),bVar1 - 0x7f);
      return param_1 + 2;
    }
    if (bVar1 < 0x40) {
      FUN_140086500((undefined8 *)(param_1 + 1),bVar1 - 0x1f);
      return param_1 + ((ulonglong)*param_1 - 0x1e);
    }
    FUN_140086560((undefined1 *)
                  (((ulonglong)bVar1 * -0x100 - (ulonglong)param_1[1]) + DAT_14014c0c0 + 0x3fff),
                  param_1[2] + 1);
    return param_1 + 3;
  }
  if (0x17 < bVar1) {
    FUN_140086560((undefined1 *)
                  (((DAT_14014c0c0 + (ulonglong)CONCAT11(bVar1,param_1[1]) * -0x100) -
                   (ulonglong)param_1[2]) + 0x17ffff),param_1[3] + 1);
    return param_1 + 4;
  }
  if (0xf < bVar1) {
    FUN_140086560((undefined1 *)
                  (((DAT_14014c0c0 + (ulonglong)CONCAT11(bVar1,param_1[1]) * -0x100) -
                   (ulonglong)param_1[2]) + 0xfffff),CONCAT11(param_1[3],param_1[4]) + 1);
    return param_1 + 5;
  }
  if (7 < bVar1) {
    FUN_140086500((undefined8 *)(param_1 + 2),CONCAT11(bVar1,param_1[1]) - 0x7ff);
    return param_1 + ((ulonglong)CONCAT11(*param_1,param_1[1]) - 0x7fd);
  }
  if (bVar1 == 7) {
    FUN_140086500((undefined8 *)(param_1 + 3),CONCAT11(param_1[1],param_1[2]) + 1);
    return param_1 + (ulonglong)param_1[2] + ((ulonglong)param_1[1] << 8 | 4);
  }
  if (bVar1 == 6) {
    FUN_140086560((undefined1 *)
                  (((DAT_14014c0c0 + (ulonglong)CONCAT11(param_1[1],param_1[2]) * -0x100) -
                   (ulonglong)param_1[3]) + -1),param_1[4] + 1);
    return param_1 + 5;
  }
  if (bVar1 == 4) {
    FUN_140086560((undefined1 *)
                  (((DAT_14014c0c0 + (ulonglong)CONCAT11(param_1[1],param_1[2]) * -0x100) -
                   (ulonglong)param_1[3]) + -1),CONCAT11(param_1[4],param_1[5]) + 1);
    param_1 = param_1 + 6;
  }
  return param_1;
}


