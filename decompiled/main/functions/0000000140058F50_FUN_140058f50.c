// FUN_140058f50 @ 140058f50  size=0x6c

void FUN_140058f50(undefined1 (*param_1) [32])

{
  longlong lVar1;
  
  FUN_1400da1f0(param_1,0xff,0x136);
  lVar1 = *(longlong *)param_1[10];
  if (lVar1 != 0) {
    *(undefined8 *)(param_1[9] + 0x18) = 0;
    FUN_1400611d0(lVar1);
    *(undefined8 *)param_1[10] = 0;
  }
  lVar1 = *(longlong *)(param_1[10] + 0x10);
  if (lVar1 != 0) {
    *(undefined8 *)(param_1[10] + 8) = 0;
    FUN_1400611d0(lVar1);
    *(undefined8 *)(param_1[10] + 0x10) = 0;
  }
  return;
}


