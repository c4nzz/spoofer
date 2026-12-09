// FUN_140091ae0 @ 140091ae0  size=0x313

void FUN_140091ae0(undefined8 param_1,undefined8 param_2,longlong param_3,undefined1 (*param_4) [32]
                  )

{
  byte *pbVar1;
  int iVar2;
  undefined1 (*pauVar3) [32];
  short sVar4;
  longlong lVar5;
  short sVar6;
  char local_res18 [8];
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  
  local_10 = 0;
  local_c = 0;
  local_18 = 0;
  local_14 = 0;
  pauVar3 = param_4;
  iVar2 = FUN_140073150(param_4,0x1401024a8,&local_10,param_4);
  if (iVar2 == 1) {
    *(undefined4 *)(param_3 + 8) = local_10;
    return;
  }
  iVar2 = FUN_140073150(param_4,0x1400fac70,&local_14,pauVar3);
  if (iVar2 == 1) {
    sVar6 = (short)(local_14 / 100);
    sVar4 = (short)(local_14 / 10000);
    *(ushort *)(param_3 + 0x10) =
         ((short)local_14 + sVar6 * -4) * 0x800 | sVar4 + 0x30U & 0x7f |
         (sVar6 + sVar4 * -100 & 0xfU) << 7;
    return;
  }
  iVar2 = FUN_140073150(param_4,0x1401024b8,&local_c,&local_18);
  if (((iVar2 == 1) && (-1 < local_c)) && (local_c < *(short *)(param_3 + 0xc))) {
    pauVar3 = (undefined1 (*) [32])FUN_14005e880(*param_4 + local_18);
    local_res18[0] = '\0';
    lVar5 = (longlong)local_c * 0x10;
    *(short *)(lVar5 + 0x1c + param_3) = (short)local_c;
    iVar2 = FUN_140073150(pauVar3,0x1401024c8,&local_14,&local_18);
    if (iVar2 == 1) {
      pauVar3 = (undefined1 (*) [32])FUN_14005e880(*pauVar3 + local_18);
    }
    iVar2 = FUN_140073150(pauVar3,0x1401024d8,&local_14,&local_18);
    if (iVar2 == 1) {
      pauVar3 = (undefined1 (*) [32])FUN_14005e880(*pauVar3 + local_18);
      pbVar1 = (byte *)(lVar5 + 0x22 + param_3);
      *pbVar1 = *pbVar1 & 0xef;
      *(float *)(lVar5 + 0x14 + param_3) = (float)local_14;
      *(uint *)(param_3 + 4) = *(uint *)(param_3 + 4) | 1;
    }
    iVar2 = FUN_140073150(pauVar3,0x1401024e8,&local_10,&local_18);
    if (iVar2 == 1) {
      pauVar3 = (undefined1 (*) [32])FUN_14005e880(*pauVar3 + local_18);
      pbVar1 = (byte *)(lVar5 + 0x22 + param_3);
      *pbVar1 = *pbVar1 | 0x10;
      *(undefined4 *)(lVar5 + 0x14 + param_3) = local_10;
      *(uint *)(param_3 + 4) = *(uint *)(param_3 + 4) | 1;
    }
    iVar2 = FUN_140073150(pauVar3,0x1401024f8,&local_14,&local_18);
    if (iVar2 == 1) {
      pauVar3 = (undefined1 (*) [32])FUN_14005e880(*pauVar3 + local_18);
      *(byte *)(lVar5 + 0x22 + param_3) =
           ((byte)local_14 & 3) << 2 | *(byte *)(lVar5 + 0x22 + param_3) & 0xf3;
      *(uint *)(param_3 + 4) = *(uint *)(param_3 + 4) | 4;
    }
    iVar2 = FUN_140073150(pauVar3,0x140102508,&local_14,&local_18);
    if (iVar2 == 1) {
      pauVar3 = (undefined1 (*) [32])FUN_14005e880(*pauVar3 + local_18);
      *(undefined2 *)(lVar5 + 0x1e + param_3) = (undefined2)local_14;
      *(uint *)(param_3 + 4) = *(uint *)(param_3 + 4) | 2;
    }
    iVar2 = FUN_140073150(pauVar3,0x140102518,&local_14,local_res18);
    if (iVar2 == 2) {
      pauVar3 = (undefined1 (*) [32])FUN_14005e880(*pauVar3 + local_18);
      *(undefined2 *)(lVar5 + 0x20 + param_3) = (undefined2)local_14;
      *(byte *)(lVar5 + 0x22 + param_3) =
           (local_res18[0] == '^') + 1U | *(byte *)(lVar5 + 0x22 + param_3) & 0xfc;
      *(uint *)(param_3 + 4) = *(uint *)(param_3 + 4) | 8;
    }
    iVar2 = FUN_140073150(pauVar3,0x140102528,&local_14,&local_18);
    if (iVar2 == 1) {
      FUN_14005e880(*pauVar3 + local_18);
      *(int *)(lVar5 + 0x18 + param_3) = local_14;
    }
  }
  return;
}


