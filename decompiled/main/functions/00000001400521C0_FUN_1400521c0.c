// FUN_1400521c0 @ 1400521c0  size=0x22d

undefined1 (*) [32] FUN_1400521c0(undefined1 (*param_1) [32])

{
  longlong lVar1;
  longlong lVar2;
  
  *(undefined8 *)(param_1[6] + 0x14) = 0;
  *(undefined8 *)(param_1[0x56] + 8) = 0;
  *(undefined8 *)(param_1[0x56] + 0x10) = 0;
  *(undefined8 *)(param_1[0x56] + 0x18) = 0;
  *(undefined8 *)param_1[0x57] = 0;
  *(undefined8 *)(param_1[0x57] + 8) = 0;
  *(undefined8 *)(param_1[0x5d] + 0x18) = 0;
  *(undefined8 *)param_1[0x5e] = 0;
  FUN_1400da1f0(param_1,0,0xbd0);
  *(undefined4 *)(*param_1 + 8) = 0xbf800000;
  *(undefined4 *)(*param_1 + 0xc) = 0xbf800000;
  *(undefined4 *)(*param_1 + 0x10) = 0x3f800000;
  *(undefined4 *)(*param_1 + 0x14) = 0x3f800000;
  *(char **)param_1[1] = "imgui.ini";
  *(undefined4 *)(param_1[7] + 8) = 0xff7fffff;
  *(undefined4 *)(param_1[7] + 0xc) = 0xff7fffff;
  *(undefined4 *)param_1[0x56] = 0xff7fffff;
  *(undefined4 *)(param_1[0x56] + 4) = 0xff7fffff;
  *(undefined8 *)*param_1 = 0;
  *(undefined4 *)(*param_1 + 0x18) = 0x3c888889;
  *(undefined4 *)(*param_1 + 0x1c) = 0x40a00000;
  *(char **)(param_1[1] + 8) = "imgui_log.txt";
  *(undefined8 *)(param_1[1] + 0x10) = 0;
  *(undefined8 *)(param_1[1] + 0x18) = 0;
  *(undefined8 *)param_1[2] = 0;
  *(undefined4 *)(param_1[2] + 8) = 0x1000000;
  *(undefined4 *)(param_1[0x5e] + 8) = 0x3f800000;
  *(undefined4 *)(param_1[2] + 0xc) = 0x10001;
  *(undefined4 *)(param_1[2] + 0x10) = 0x10100;
  *(undefined4 *)(param_1[2] + 0x18) = 0x100;
  *(undefined4 *)(param_1[2] + 0x14) = 0x12900000;
  *(undefined2 *)(param_1[2] + 0x1c) = 0x101;
  *(undefined4 *)param_1[3] = 0;
  *(undefined2 *)(param_1[3] + 4) = 0;
  *(undefined4 *)(param_1[3] + 8) = 0x42700000;
  *(undefined4 *)(param_1[4] + 8) = 0x10100;
  param_1[4][0xc] = 0;
  *(undefined4 *)(param_1[4] + 4) = 0x1010101;
  *(undefined4 *)(param_1[3] + 0xc) = 0x3e99999a;
  *(undefined4 *)(param_1[3] + 0x10) = 0x40c00000;
  *(undefined4 *)(param_1[3] + 0x14) = 0x3f000000;
  *(undefined4 *)(param_1[3] + 0x18) = 0x40c00000;
  *(undefined4 *)(param_1[3] + 0x1c) = 0x3e8ccccd;
  *(undefined4 *)param_1[4] = 0x3d4ccccd;
  *(undefined8 *)(param_1[4] + 0x18) = 0;
  *(undefined8 *)(param_1[4] + 0x10) = 0;
  *(undefined8 *)(param_1[5] + 0x10) = 0;
  *(undefined8 *)(param_1[5] + 8) = 0;
  *(undefined8 *)param_1[5] = 0;
  *(undefined4 *)param_1[8] = 0;
  *(undefined4 *)(param_1[0x5c] + 8) = 0xbf800000;
  *(undefined4 *)(param_1[0x5b] + 0x14) = 0xbf800000;
  *(undefined4 *)(param_1[0x5c] + 0xc) = 0xbf800000;
  *(undefined4 *)(param_1[0x5b] + 0x18) = 0xbf800000;
  *(undefined4 *)(param_1[0x5c] + 0x10) = 0xbf800000;
  *(undefined4 *)(param_1[0x5b] + 0x1c) = 0xbf800000;
  *(undefined4 *)(param_1[0x5c] + 0x14) = 0xbf800000;
  *(undefined4 *)param_1[0x5c] = 0xbf800000;
  *(undefined4 *)(param_1[0x5c] + 0x18) = 0xbf800000;
  *(undefined4 *)(param_1[0x5c] + 4) = 0xbf800000;
  lVar1 = 0;
  do {
    lVar2 = lVar1 + 1;
    *(undefined4 *)(param_1[8] + lVar1 * 0x10 + 0x14) = 0xbf800000;
    *(undefined4 *)(param_1[8] + lVar1 * 0x10 + 0x10) = 0xbf800000;
    lVar1 = lVar2;
  } while (lVar2 != 0x9b);
  param_1[0x5d][0x15] = 1;
  return param_1;
}


