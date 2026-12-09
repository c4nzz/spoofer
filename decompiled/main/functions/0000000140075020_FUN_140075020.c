// FUN_140075020 @ 140075020  size=0x113

ulonglong FUN_140075020(longlong param_1,uint param_2,uint param_3,undefined2 *param_4)

{
  longlong lVar1;
  uint uVar2;
  undefined4 extraout_var;
  uint *puVar3;
  undefined4 in_register_00000014;
  longlong lVar4;
  undefined4 in_register_00000084;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar5 = (ulonglong)param_3;
  if (*(longlong *)(param_1 + 0xa0) == 0) {
    FUN_140078eb0((byte *)param_1,CONCAT44(in_register_00000014,param_2),
                  CONCAT44(in_register_00000084,param_3),(ulonglong)param_4);
  }
  uVar6 = 0;
  uVar2 = FUN_14007b370((uint *)param_1,param_2,param_3,(uint *)0x0);
  if (uVar2 == 0xffffffff) {
    return CONCAT44(extraout_var,uVar2);
  }
  if (param_4 != (undefined2 *)0x0) {
    puVar3 = (uint *)FUN_14007b750((byte *)param_1,(ulonglong)uVar2,uVar5,uVar6);
    if (puVar3 != (uint *)0x0) {
      *param_4 = (short)*puVar3;
      param_4[1] = *(undefined2 *)((longlong)puVar3 + 2);
      param_4[2] = (short)puVar3[1];
      param_4[3] = *(undefined2 *)((longlong)puVar3 + 6);
      *(ulonglong *)(param_4 + 4) =
           CONCAT44((float)((ulonglong)*(undefined8 *)(param_1 + 0x54) >> 0x20) *
                    (float)(*puVar3 >> 0x10),
                    (float)*(undefined8 *)(param_1 + 0x54) * (float)(*puVar3 & 0xffff));
      *(ulonglong *)(param_4 + 8) =
           CONCAT44((float)((ulonglong)*(undefined8 *)(param_1 + 0x54) >> 0x20) *
                    (float)((puVar3[1] >> 0x10) + (*puVar3 >> 0x10)),
                    (float)*(undefined8 *)(param_1 + 0x54) *
                    (float)((puVar3[1] & 0xffff) + (*puVar3 & 0xffff)));
    }
  }
  if (*(char *)(param_1 + 0x51) != '\0') {
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0xa0) + 0x68);
    lVar4 = (longlong)
            (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0xa0) + 0x78) +
                     (ulonglong)(uVar2 & 0x7ffff) * 4) << 0xc) >> 0xc;
    FUN_14007e590(*(longlong *)(param_1 + 0x38),*(ushort *)(lVar1 + lVar4 * 8),
                  *(ushort *)(lVar1 + 2 + lVar4 * 8),*(ushort *)(lVar1 + 4 + lVar4 * 8),
                  *(ushort *)(lVar1 + 6 + lVar4 * 8));
    *(undefined1 *)(param_1 + 0x52) = 0;
  }
  return (ulonglong)uVar2;
}


