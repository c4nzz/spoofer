// FUN_140001938 @ 140001938  size=0x184

uint FUN_140001938(void)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  longlong local_res8;
  longlong local_res10;
  undefined8 local_res18 [2];
  undefined1 local_b8 [16];
  wchar_t local_a8 [64];
  
  iVar6 = 0;
  uVar5 = 0;
  do {
    local_res18[0] = 0;
    local_res10 = 0;
    FUN_1400010a8(local_a8,0x40,L"\\??\\PhysicalDrive%lu",(ulonglong)uVar5);
    RtlInitUnicodeString(local_b8,local_a8);
    iVar3 = IoGetDeviceObjectPointer(local_b8,0x80,local_res18,&local_res10);
    lVar4 = local_res10;
    if (-1 < iVar3) {
      local_res8 = 0;
      iVar3 = IoCreateDevice(DAT_140005020,0x20,0,7,0x100,0,&local_res8);
      if (-1 < iVar3) {
        plVar1 = *(longlong **)(local_res8 + 0x40);
        *plVar1 = 0;
        plVar1[1] = 0;
        plVar1[2] = 0;
        plVar1[3] = 0;
        *plVar1 = local_res8;
        plVar1[1] = lVar4;
        *(undefined4 *)(plVar1 + 3) = 1;
        *(uint *)((longlong)plVar1 + 0x1c) = uVar5;
        *(uint *)(local_res8 + 0x30) = *(uint *)(local_res8 + 0x30) | *(uint *)(lVar4 + 0x30) & 0x14
        ;
        *(uint *)(local_res8 + 0x30) = *(uint *)(local_res8 + 0x30) & 0xffffff7f;
        *(undefined4 *)(local_res8 + 0x98) = *(undefined4 *)(lVar4 + 0x98);
        lVar4 = IoAttachDeviceToDeviceStack(local_res8,lVar4);
        plVar1[2] = lVar4;
        if (lVar4 == 0) {
          IoDeleteDevice(local_res8);
          iVar3 = -0x3ffffff2;
        }
        else {
          if (DAT_140005310 < 0x20) {
            (&DAT_140005210)[DAT_140005310] = local_res8;
            DAT_140005310 = DAT_140005310 + 1;
          }
          iVar3 = 0;
        }
      }
      ObfDereferenceObject(local_res18[0]);
      iVar2 = iVar6 + 1;
      if (iVar3 < 0) {
        iVar2 = iVar6;
      }
      iVar6 = iVar2;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x10);
  return ~-(uint)(iVar6 != 0) & 0xc000000e;
}


