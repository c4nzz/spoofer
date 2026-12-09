// FUN_1400a4eb0 @ 1400a4eb0  size=0x3b

undefined1 FUN_1400a4eb0(void)

{
  ulonglong uVar1;
  
  uVar1 = GetMessageExtraInfo();
  if ((uVar1 & 0xffffff80) == 0xff515700) {
    return 2;
  }
  return (uVar1 & 0xffffff80) == 0xff515780;
}


