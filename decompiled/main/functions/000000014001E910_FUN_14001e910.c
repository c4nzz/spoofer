// FUN_14001e910 @ 14001e910  size=0x21

void FUN_14001e910(undefined8 *param_1)

{
  undefined1 *puVar1;
  longlong lVar2;
  undefined1 *puVar3;
  
  puVar1 = (undefined1 *)((undefined8 *)*param_1)[1];
  puVar3 = *(undefined1 **)*param_1;
  if (puVar3 != puVar1) {
    lVar2 = (longlong)puVar1 - (longlong)puVar3;
    for (; lVar2 != 0; lVar2 = lVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}


