// FUN_14008fd20 @ 14008fd20  size=0x95

void FUN_14008fd20(longlong param_1,undefined4 *param_2,byte param_3)

{
  byte bVar1;
  char cVar2;
  longlong lVar3;
  
  *(byte *)(param_1 + 0x71) = *(byte *)(param_1 + 0x71) | 4;
  bVar1 = *(byte *)((longlong)param_2 + 0xe);
  *(byte *)((longlong)param_2 + 0xe) = bVar1 | 0x20;
  if ((param_3 & 1) != 0) {
    if ((bVar1 & 0x10) == 0) {
      *(undefined4 *)(param_1 + 0x10) = *param_2;
    }
    else {
      *(undefined4 *)(param_1 + 0x1c) = *param_2;
    }
    *(byte *)(param_1 + 0x73) = *(byte *)(param_1 + 0x73) & 0xf0;
  }
  lVar3 = 10;
  if ((param_3 & 2) == 0) {
    lVar3 = 8;
  }
  *(undefined2 *)(param_1 + 0x5a) = *(undefined2 *)(lVar3 + (longlong)param_2);
  if (((param_3 & 4) != 0) &&
     (cVar2 = (char)(*(char *)((longlong)param_2 + 0xe) << 4) >> 6, cVar2 != -1)) {
    *(bool *)(param_1 + 0x6c) = cVar2 == '\x01';
    *(bool *)(param_1 + 0x6b) = cVar2 == '\x01';
  }
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_2 + 3);
  *(byte *)(param_1 + 0x74) =
       (*(byte *)(param_1 + 0x74) ^ *(byte *)((longlong)param_2 + 0xe)) & 3 ^
       *(byte *)(param_1 + 0x74);
  return;
}


