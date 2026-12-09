// FUN_1400584a0 @ 1400584a0  size=0xe1

undefined8 *
FUN_1400584a0(undefined8 *param_1,byte *param_2,byte *param_3,byte *param_4,float param_5)

{
  float local_res10;
  undefined4 uStackX_14;
  
  if ((char)param_4 == '\0') {
  }
  else {
    param_4 = (byte *)0xffffffffffffffff;
    if (param_3 != (byte *)0x0) {
      param_4 = param_3;
    }
    param_3 = param_2;
    if (param_2 < param_4) {
      while (*param_3 != 0) {
        if (((*param_3 == 0x23) && (param_3[1] == 0x23)) ||
           (param_3 = param_3 + 1, param_4 <= param_3)) break;
      }
    }
  }
  if (param_2 == param_3) {
    *(float *)((longlong)param_1 + 4) = *(float *)(DAT_14014c000 + 0x11d0);
    *(undefined4 *)param_1 = 0;
    return param_1;
  }
  FUN_1400776b0(*(longlong **)(DAT_14014c000 + 0x11c0),&local_res10,
                *(float *)(DAT_14014c000 + 0x11d0),(ulonglong)param_4,param_5,param_2,param_3,
                (longlong *)0x0);
  *param_1 = CONCAT44(uStackX_14,
                      (float)(int)((uint)((float)(int)local_res10 < local_res10) + (int)local_res10)
                     );
  return param_1;
}


