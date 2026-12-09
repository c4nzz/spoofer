// FUN_14009f3a0 @ 14009f3a0  size=0x49

void FUN_14009f3a0(void)

{
  longlong lVar1;
  float local_res8 [8];
  
  lVar1 = DAT_14014c000;
  *(undefined1 *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0xce) = 1;
  if (*(char *)(*(longlong *)(lVar1 + 0x14c0) + 0xd1) == '\0') {
    local_res8[0] = 0.0;
    local_res8[1] = 0.0;
    FUN_140060860(local_res8,-1.0);
  }
  return;
}


