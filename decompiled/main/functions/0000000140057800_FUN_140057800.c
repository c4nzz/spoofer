// FUN_140057800 @ 140057800  size=0x151

void FUN_140057800(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  float fVar5;
  
  lVar3 = DAT_14014c000;
  lVar1 = *(longlong *)(DAT_14014c000 + 0x14c0);
  FUN_140072f50((int *)(DAT_14014c000 + 0x1fd8),*(int *)(DAT_14014c000 + 0x1fd8) + 1);
  lVar2 = *(longlong *)(lVar3 + 0x1fe0);
  lVar4 = (longlong)*(int *)(lVar3 + 0x1fd8) * 0x3c;
  *(undefined4 *)(lVar4 + -0x3c + lVar2) = *(undefined4 *)(lVar1 + 0x10);
  *(undefined8 *)(lVar4 + -0x38 + lVar2) = *(undefined8 *)(lVar1 + 0x118);
  *(undefined8 *)(lVar4 + -0x28 + lVar2) = *(undefined8 *)(lVar1 + 0x120);
  *(undefined8 *)(lVar4 + -0x30 + lVar2) = *(undefined8 *)(lVar1 + 0x130);
  *(undefined4 *)(lVar4 + -0x20 + lVar2) = *(undefined4 *)(lVar1 + 0x15c);
  *(undefined4 *)(lVar4 + -0x1c + lVar2) = *(undefined4 *)(lVar1 + 0x164);
  *(undefined8 *)(lVar4 + -0x18 + lVar2) = *(undefined8 *)(lVar1 + 0x140);
  *(undefined4 *)(lVar4 + -0x10 + lVar2) = *(undefined4 *)(lVar1 + 0x150);
  *(undefined4 *)(lVar4 + -0xc + lVar2) = *(undefined4 *)(lVar3 + 0x1544);
  *(bool *)(lVar4 + -6 + lVar2) = *(int *)(lVar3 + 0x1528) != 0;
  *(undefined1 *)(lVar4 + -5 + lVar2) = *(undefined1 *)(lVar1 + 0x158);
  *(undefined1 *)(lVar4 + -8 + lVar2) = *(undefined1 *)(lVar3 + 0x153f);
  *(undefined1 *)(lVar4 + -7 + lVar2) = *(undefined1 *)(lVar3 + 0x157d);
  *(undefined1 *)(lVar4 + -4 + lVar2) = 1;
  *(undefined4 *)(lVar1 + 0x140) = 0;
  *(undefined4 *)(lVar1 + 0x144) = 0;
  fVar5 = (*(float *)(lVar1 + 0x118) - *(float *)(lVar1 + 0x28)) - *(float *)(lVar1 + 0x160);
  *(float *)(lVar1 + 0x164) = fVar5;
  *(float *)(lVar1 + 0x15c) = fVar5;
  *(undefined8 *)(lVar1 + 0x130) = *(undefined8 *)(lVar1 + 0x118);
  if (*(char *)(lVar3 + 0x2830) != '\0') {
    *(undefined4 *)(lVar3 + 0x2868) = 0xff7fffff;
  }
  return;
}


