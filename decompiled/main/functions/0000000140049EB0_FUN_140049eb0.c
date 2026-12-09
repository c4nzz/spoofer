// FUN_140049eb0 @ 140049eb0  size=0x111

ulonglong FUN_140049eb0(ulonglong param_1,undefined8 *param_2,ulonglong param_3)

{
  ulonglong *in_RAX;
  longlong *plVar1;
  ulonglong *puVar2;
  ulonglong *puVar3;
  
  while( true ) {
    if ((ulonglong *)param_3 == (ulonglong *)0x0) {
      return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
    }
    puVar3 = DAT_14014a258;
    if (DAT_14014a2f0 <= param_1) break;
    while (in_RAX = puVar3, in_RAX != DAT_14014a260) {
      if ((*in_RAX <= param_1) && (param_1 <= in_RAX[1])) {
        in_RAX = (ulonglong *)((in_RAX[1] - param_1) + 1);
        puVar3 = (ulonglong *)param_3;
        if (in_RAX < param_3) {
          puVar3 = in_RAX;
        }
        goto LAB_140049f2e;
      }
      puVar3 = in_RAX + 2;
    }
    puVar3 = (ulonglong *)0x0;
LAB_140049f2e:
    if (puVar3 == (ulonglong *)0x0) {
      puVar3 = (ulonglong *)param_3;
      if ((ulonglong *)(DAT_14014a2f0 - param_1) < param_3) {
        puVar3 = (ulonglong *)(DAT_14014a2f0 - param_1);
      }
      if (puVar3 == (ulonglong *)0x0) break;
    }
    puVar2 = (ulonglong *)(0x10000 - (param_1 & 0xffff));
    if (puVar2 < puVar3) {
      puVar3 = puVar2;
    }
    FUN_1400483c0();
    plVar1 = (longlong *)FUN_1400479b0(param_1);
    in_RAX = (ulonglong *)0x0;
    if (plVar1 == (longlong *)0x0) break;
    in_RAX = (ulonglong *)
             FUN_1400d9b40((undefined8 *)((plVar1[1] - *plVar1) + param_1),param_2,(ulonglong)puVar3
                          );
    param_1 = param_1 + (longlong)puVar3;
    param_2 = (undefined8 *)((longlong)param_2 + (longlong)puVar3);
    param_3 = param_3 - (longlong)puVar3;
  }
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}


