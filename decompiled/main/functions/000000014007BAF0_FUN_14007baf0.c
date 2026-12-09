// FUN_14007baf0 @ 14007baf0  size=0xaf

void FUN_14007baf0(longlong param_1,int param_2,int param_3,longlong param_4,int param_5,int param_6
                  ,int param_7,int param_8)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_8) {
    do {
      FUN_1400d9b40((undefined8 *)
                    ((longlong)
                     (((iVar1 + param_6) * *(int *)(param_4 + 0x24) + param_5) *
                     *(int *)(param_4 + 0x2c)) + *(longlong *)(param_4 + 0x30)),
                    (undefined8 *)
                    ((longlong)
                     (((iVar1 + param_3) * *(int *)(param_1 + 0x24) + param_2) *
                     *(int *)(param_1 + 0x2c)) + *(longlong *)(param_1 + 0x30)),
                    (longlong)(*(int *)(param_4 + 0x2c) * param_7));
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_8);
  }
  return;
}


