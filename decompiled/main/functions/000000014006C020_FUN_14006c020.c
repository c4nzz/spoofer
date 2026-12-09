// FUN_14006c020 @ 14006c020  size=0x43

void FUN_14006c020(undefined8 *param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  
  lVar2 = DAT_14014c000;
  *(undefined1 *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0xce) = 1;
  lVar2 = *(longlong *)(lVar2 + 0x14c0);
  uVar1 = *param_1;
  *(undefined1 *)(lVar2 + 0x159) = 1;
  *(ulonglong *)(lVar2 + 0x118) =
       CONCAT44((float)((ulonglong)uVar1 >> 0x20) +
                ((float)((ulonglong)*(undefined8 *)(lVar2 + 0x28) >> 0x20) -
                (float)((ulonglong)*(undefined8 *)(lVar2 + 0x98) >> 0x20)),
                (float)uVar1 +
                ((float)*(undefined8 *)(lVar2 + 0x28) - (float)*(undefined8 *)(lVar2 + 0x98)));
  return;
}


