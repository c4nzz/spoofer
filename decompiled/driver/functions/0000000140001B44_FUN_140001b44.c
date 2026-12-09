// FUN_140001b44 @ 140001b44  size=0x15a

void FUN_140001b44(longlong param_1)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  longlong local_res8;
  undefined8 local_res10;
  undefined8 in_stack_ffffffffffffff88;
  undefined4 uVar9;
  undefined8 in_stack_ffffffffffffff90;
  undefined4 uVar10;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined4 local_48 [2];
  undefined8 local_40;
  undefined1 *local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffff88 >> 0x20);
  uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffff90 >> 0x20);
  if (param_1 != 0) {
    puVar6 = (ushort *)(param_1 + 0x1a0);
    uVar7 = 0;
    local_res10 = 0;
    bVar2 = false;
    uVar8 = 0;
    do {
      uVar1 = *puVar6;
      if (uVar1 == 0) break;
      if ((uVar1 < 0x30) || (0x39 < uVar1)) {
        if ((ushort)(uVar1 - 0x41) < 6) {
          uVar3 = uVar1 - 0x37;
          goto LAB_140001ba9;
        }
        if ((ushort)(uVar1 - 0x61) < 6) {
          uVar3 = uVar1 - 0x57;
          goto LAB_140001ba9;
        }
      }
      else {
        uVar3 = uVar1 - 0x30;
LAB_140001ba9:
        bVar2 = true;
        uVar7 = uVar7 << 4 | uVar3;
      }
      uVar8 = uVar8 + 1;
      puVar6 = puVar6 + 1;
    } while (uVar8 < 0xf);
    if (bVar2) {
      RtlInitUnicodeString(local_68,L"\\??\\C:\\");
      local_38 = local_68;
      local_48[0] = 0x30;
      local_40 = 0;
      local_30 = 0x240;
      local_28 = 0;
      uStack_20 = 0;
      iVar4 = ZwOpenFile(&local_res10,0x100080,local_48,local_58,CONCAT44(uVar9,7),
                         CONCAT44(uVar10,0x20));
      if (-1 < iVar4) {
        local_res8 = 0;
        iVar4 = ObReferenceObjectByHandle
                          (local_res10,0,*(undefined8 *)IoFileObjectType_exref,0,&local_res8,0);
        if ((-1 < iVar4) && (local_res8 != 0)) {
          lVar5 = *(longlong *)(local_res8 + 0x10);
          if ((lVar5 != 0) ||
             ((*(longlong *)(local_res8 + 8) != 0 &&
              (lVar5 = *(longlong *)(*(longlong *)(local_res8 + 8) + 0x38), lVar5 != 0)))) {
            *(uint *)(lVar5 + 0x18) = uVar7;
          }
          ObfDereferenceObject(local_res8);
        }
        ZwClose(local_res10);
      }
    }
  }
  return;
}


