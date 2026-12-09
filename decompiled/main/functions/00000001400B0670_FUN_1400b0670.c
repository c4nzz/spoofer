// FUN_1400b0670 @ 1400b0670  size=0x1ce

void FUN_1400b0670(longlong param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  ulonglong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 0x10);
  FUN_1400afa70(param_1);
  do {
    if (param_2 == 0) {
      return;
    }
    *(undefined1 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x1c) = 0;
    *(undefined8 *)(param_1 + 0x24) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
    bVar1 = **(byte **)(param_1 + 8);
    pbVar7 = *(byte **)(param_1 + 8) + 1;
    *(byte *)(param_1 + 0x18) = bVar1;
    *(byte **)(param_1 + 8) = pbVar7;
    if ((bVar1 & 1) != 0) {
      bVar5 = *pbVar7;
      pbVar7 = pbVar7 + -(longlong)(char)(&DAT_140106b38)[bVar5 & 0xf];
      *(uint *)(param_1 + 0x1c) = *(uint *)(pbVar7 + -4) >> ((&DAT_140106b48)[bVar5 & 0xf] & 0x1f);
      *(byte **)(param_1 + 8) = pbVar7;
    }
    if ((bVar1 & 2) != 0) {
      uVar2 = *(undefined4 *)pbVar7;
      pbVar7 = pbVar7 + 4;
      *(byte **)(param_1 + 8) = pbVar7;
      *(undefined4 *)(param_1 + 0x20) = uVar2;
    }
    if ((bVar1 & 4) != 0) {
      bVar5 = *pbVar7;
      pbVar7 = pbVar7 + -(longlong)(char)(&DAT_140106b38)[bVar5 & 0xf];
      *(uint *)(param_1 + 0x24) = *(uint *)(pbVar7 + -4) >> ((&DAT_140106b48)[bVar5 & 0xf] & 0x1f);
      *(byte **)(param_1 + 8) = pbVar7;
    }
    pbVar8 = pbVar7 + 4;
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)pbVar7;
    bVar5 = bVar1 & 0x30;
    *(byte **)(param_1 + 8) = pbVar8;
    if ((bVar1 & 8) == 0) {
      if (bVar5 == 0x10) {
        bVar1 = (&DAT_140106b48)[*pbVar8 & 0xf];
        uVar4 = *(uint *)(((longlong)pbVar8 - (longlong)(char)(&DAT_140106b38)[*pbVar8 & 0xf]) + -4)
        ;
        *(longlong *)(param_1 + 8) =
             (longlong)pbVar8 - (longlong)(char)(&DAT_140106b38)[*pbVar8 & 0xf];
        *(ulonglong *)(param_1 + 0x30) =
             (ulonglong)(*(int *)(param_1 + 0x48) + (uVar4 >> (bVar1 & 0x1f)));
      }
      else if (bVar5 == 0x20) {
        bVar1 = (&DAT_140106b48)[*pbVar8 & 0xf];
        pbVar8 = pbVar8 + -(longlong)(char)(&DAT_140106b38)[*pbVar8 & 0xf];
        uVar4 = *(uint *)(pbVar8 + -4);
        *(byte **)(param_1 + 8) = pbVar8;
        *(ulonglong *)(param_1 + 0x30) =
             (ulonglong)(*(int *)(param_1 + 0x48) + (uVar4 >> (bVar1 & 0x1f)));
        bVar1 = (&DAT_140106b48)[*pbVar8 & 0xf];
        uVar4 = *(uint *)(((longlong)pbVar8 - (longlong)(char)(&DAT_140106b38)[*pbVar8 & 0xf]) + -4)
        ;
        *(longlong *)(param_1 + 8) =
             (longlong)pbVar8 - (longlong)(char)(&DAT_140106b38)[*pbVar8 & 0xf];
        uVar6 = (ulonglong)(*(int *)(param_1 + 0x48) + (uVar4 >> (bVar1 & 0x1f)));
        goto LAB_1400b0826;
      }
    }
    else if (bVar5 == 0x10) {
      iVar3 = *(int *)pbVar8;
      *(byte **)(param_1 + 8) = pbVar7 + 8;
      *(longlong *)(param_1 + 0x30) = (longlong)iVar3;
    }
    else if (bVar5 == 0x20) {
      iVar3 = *(int *)pbVar8;
      *(byte **)(param_1 + 8) = pbVar7 + 8;
      *(longlong *)(param_1 + 0x30) = (longlong)iVar3;
      uVar6 = (ulonglong)*(int *)(pbVar7 + 8);
      *(byte **)(param_1 + 8) = pbVar7 + 0xc;
LAB_1400b0826:
      *(ulonglong *)(param_1 + 0x38) = uVar6;
    }
    param_2 = param_2 + -1;
  } while( true );
}


