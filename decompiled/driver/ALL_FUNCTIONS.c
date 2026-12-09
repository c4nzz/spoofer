// HwidSpoofer.sys - decompiled by Ghidra 12.2
// image base: 140000000

// FUN_140001000 @ 140001000  size=0x44

undefined8 FUN_140001000(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  if (param_1 == DAT_140005028) {
    *(undefined4 *)(param_2 + 0x30) = 0;
    *(ulonglong *)(param_2 + 0x38) = (ulonglong)(**(char **)(param_2 + 0xb8) == '\0');
    IofCompleteRequest(param_2,0);
    return 0;
  }
  uVar1 = FUN_1400018e0(param_1,param_2);
  return uVar1;
}



// FUN_140001044 @ 140001044  size=0x63

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140001044(longlong param_1)

{
  undefined1 local_98 [16];
  wchar_t local_88 [68];
  
  if (param_1 == 0) {
    FUN_1400010a8(local_88,0x40,L"\\Driver\\Nyxoria_%08X",_DAT_fffff78000000320);
    RtlInitUnicodeString(local_98,local_88);
    IoCreateDriver(local_98,FUN_1400012c0);
    return;
  }
  FUN_1400012c0(param_1);
  return;
}



// FUN_1400010a8 @ 1400010a8  size=0x6b

undefined8 FUN_1400010a8(wchar_t *param_1,longlong param_2,wchar_t *param_3,undefined8 param_4)

{
  size_t _Count;
  int iVar1;
  undefined8 uVar2;
  undefined8 local_res20;
  
  if (param_2 - 1U < 0x7fffffff) {
    _Count = param_2 - 1;
    uVar2 = 0;
    local_res20 = param_4;
    iVar1 = _vsnwprintf(param_1,_Count,param_3,(va_list)&local_res20);
    if ((iVar1 < 0) || (_Count < (ulonglong)(longlong)iVar1)) {
      uVar2 = 0x80000005;
    }
    else if ((longlong)iVar1 != _Count) {
      return 0;
    }
    param_1[_Count] = L'\0';
  }
  else {
    uVar2 = 0xc000000d;
    if (param_2 != 0) {
      *param_1 = L'\0';
    }
  }
  return uVar2;
}



// FUN_140001114 @ 140001114  size=0x55

void FUN_140001114(char *param_1)

{
  char *pcVar1;
  uint uVar2;
  
  uVar2 = 0;
  pcVar1 = param_1;
  do {
    if (*pcVar1 == '\0') break;
    if (0x5e < (byte)(*pcVar1 - 0x20U)) {
      *pcVar1 = '0';
    }
    uVar2 = uVar2 + 1;
    pcVar1 = pcVar1 + 1;
  } while (uVar2 < 0x3f);
  param_1[0x3f] = '\0';
  param_1[0x7f] = '\0';
  param_1[0xbf] = '\0';
  param_1[0xff] = '\0';
  param_1[0x14e] = '\0';
  param_1[0x14f] = '\0';
  param_1[0x19e] = '\0';
  param_1[0x19f] = '\0';
  param_1[0x1be] = '\0';
  param_1[0x1bf] = '\0';
  return;
}



// FUN_14000116c @ 14000116c  size=0x1b

void FUN_14000116c(void)

{
  char cVar1;
  
  cVar1 = FUN_14000126c();
  DAT_140005038 = 0;
  FUN_14000129c(cVar1);
  return;
}



// FUN_140001188 @ 140001188  size=0x20

undefined1 FUN_140001188(void)

{
  undefined1 uVar1;
  char cVar2;
  
  cVar2 = FUN_14000126c();
  uVar1 = DAT_140005038;
  FUN_14000129c(cVar2);
  return uVar1;
}



// FUN_1400011a8 @ 1400011a8  size=0xc2

void FUN_1400011a8(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  char cVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  bool bVar8;
  
  cVar4 = FUN_14000126c();
  lVar5 = 3;
  puVar2 = param_1;
  puVar3 = (undefined8 *)&DAT_140005040;
  do {
    puVar7 = puVar3;
    puVar6 = puVar2;
    uVar1 = puVar7[1];
    *puVar6 = *puVar7;
    puVar6[1] = uVar1;
    uVar1 = puVar7[3];
    puVar6[2] = puVar7[2];
    puVar6[3] = uVar1;
    uVar1 = puVar7[5];
    puVar6[4] = puVar7[4];
    puVar6[5] = uVar1;
    uVar1 = puVar7[7];
    puVar6[6] = puVar7[6];
    puVar6[7] = uVar1;
    uVar1 = puVar7[9];
    puVar6[8] = puVar7[8];
    puVar6[9] = uVar1;
    uVar1 = puVar7[0xb];
    puVar6[10] = puVar7[10];
    puVar6[0xb] = uVar1;
    uVar1 = puVar7[0xd];
    puVar6[0xc] = puVar7[0xc];
    puVar6[0xd] = uVar1;
    uVar1 = puVar7[0xf];
    puVar6[0xe] = puVar7[0xe];
    puVar6[0xf] = uVar1;
    lVar5 = lVar5 + -1;
    puVar2 = puVar6 + 0x10;
    puVar3 = puVar7 + 0x10;
  } while (lVar5 != 0);
  uVar1 = puVar7[0x11];
  bVar8 = DAT_140005038 != '\0';
  puVar6[0x10] = puVar7[0x10];
  puVar6[0x11] = uVar1;
  uVar1 = puVar7[0x13];
  puVar6[0x12] = puVar7[0x12];
  puVar6[0x13] = uVar1;
  uVar1 = puVar7[0x15];
  puVar6[0x14] = puVar7[0x14];
  puVar6[0x15] = uVar1;
  uVar1 = puVar7[0x17];
  puVar6[0x16] = puVar7[0x16];
  puVar6[0x17] = uVar1;
  puVar6[0x18] = puVar7[0x18];
  *(undefined4 *)(puVar6 + 0x19) = *(undefined4 *)(puVar7 + 0x19);
  *(bool *)((longlong)param_1 + 0x1c7) = bVar8;
  FUN_14000129c(cVar4);
  return;
}



// FUN_14000126c @ 14000126c  size=0x2d

undefined1 FUN_14000126c(void)

{
  char cVar1;
  undefined1 uVar2;
  
  cVar1 = KeGetCurrentIrql();
  if (cVar1 == '\x02') {
    KeAcquireSpinLockAtDpcLevel();
    return 2;
  }
                    /* WARNING: Could not recover jumptable at 0x000140001292. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = KeAcquireSpinLockRaiseToDpc(&DAT_140005030);
  return uVar2;
}



// FUN_14000129c @ 14000129c  size=0x23

void FUN_14000129c(char param_1)

{
  if (param_1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x0001400012a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    KeReleaseSpinLockFromDpcLevel(&DAT_140005030);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400012b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  KeReleaseSpinLock(&DAT_140005030,param_1);
  return;
}



// FUN_1400012c0 @ 1400012c0  size=0x157

ulonglong FUN_1400012c0(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined1 local_28 [16];
  undefined1 local_18 [16];
  
  DAT_140005020 = param_1;
  KeInitializeSpinLock(&DAT_140005030);
  FUN_140002d40((longlong *)&DAT_140005040,0,(undefined1 *)0x1cc);
  RtlInitUnicodeString(local_28,L"\\Device\\NyxoriaFilter");
  uVar2 = IoCreateDevice(param_1,0,local_28,0x8a21,0x100,0,&DAT_140005028);
  if (-1 < (int)uVar2) {
    *(uint *)(DAT_140005028 + 0x30) = *(uint *)(DAT_140005028 + 0x30) & 0xffffff7f;
    RtlInitUnicodeString(local_18,L"\\DosDevices\\NyxoriaFilter");
    uVar1 = IoCreateSymbolicLink(local_18,local_28);
    if (uVar1 == 0xc0000035) {
      IoDeleteSymbolicLink(local_18);
      uVar1 = IoCreateSymbolicLink(local_18,local_28);
    }
    if ((int)uVar1 < 0) {
      IoDeleteDevice(DAT_140005028);
      uVar2 = (ulonglong)uVar1;
      DAT_140005028 = 0;
    }
    else {
      puVar4 = (undefined8 *)(param_1 + 0x70);
      for (lVar3 = 0x1c; lVar3 != 0; lVar3 = lVar3 + -1) {
        *puVar4 = FUN_1400018e0;
        puVar4 = puVar4 + 1;
      }
      *(code **)(param_1 + 0x70) = FUN_140001000;
      *(code **)(param_1 + 0x80) = FUN_140001000;
      *(code **)(param_1 + 0x100) = FUN_140001000;
      *(code **)(param_1 + 0xe0) = FUN_140001720;
      *(code **)(param_1 + 0x68) = FUN_1400014d0;
      FUN_140001938();
      uVar2 = 0;
      DAT_140005039 = 1;
    }
  }
  return uVar2;
}



// FUN_140001418 @ 140001418  size=0xaf

void FUN_140001418(char *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  char cVar3;
  undefined8 *puVar4;
  longlong lVar5;
  char *pcVar6;
  
  FUN_140001114(param_1);
  cVar3 = FUN_14000126c();
  lVar5 = 3;
  puVar2 = (undefined8 *)&DAT_140005040;
  do {
    pcVar6 = param_1;
    puVar4 = puVar2;
    uVar1 = *(undefined8 *)(pcVar6 + 8);
    *puVar4 = *(undefined8 *)pcVar6;
    puVar4[1] = uVar1;
    uVar1 = *(undefined8 *)(pcVar6 + 0x18);
    puVar4[2] = *(undefined8 *)(pcVar6 + 0x10);
    puVar4[3] = uVar1;
    uVar1 = *(undefined8 *)(pcVar6 + 0x28);
    puVar4[4] = *(undefined8 *)(pcVar6 + 0x20);
    puVar4[5] = uVar1;
    uVar1 = *(undefined8 *)(pcVar6 + 0x38);
    puVar4[6] = *(undefined8 *)(pcVar6 + 0x30);
    puVar4[7] = uVar1;
    uVar1 = *(undefined8 *)(pcVar6 + 0x48);
    puVar4[8] = *(undefined8 *)(pcVar6 + 0x40);
    puVar4[9] = uVar1;
    uVar1 = *(undefined8 *)(pcVar6 + 0x58);
    puVar4[10] = *(undefined8 *)(pcVar6 + 0x50);
    puVar4[0xb] = uVar1;
    uVar1 = *(undefined8 *)(pcVar6 + 0x68);
    puVar4[0xc] = *(undefined8 *)(pcVar6 + 0x60);
    puVar4[0xd] = uVar1;
    uVar1 = *(undefined8 *)(pcVar6 + 0x78);
    puVar4[0xe] = *(undefined8 *)(pcVar6 + 0x70);
    puVar4[0xf] = uVar1;
    lVar5 = lVar5 + -1;
    puVar2 = puVar4 + 0x10;
    param_1 = pcVar6 + 0x80;
  } while (lVar5 != 0);
  uVar1 = *(undefined8 *)(pcVar6 + 0x88);
  DAT_140005038 = 1;
  puVar4[0x10] = *(undefined8 *)(pcVar6 + 0x80);
  puVar4[0x11] = uVar1;
  uVar1 = *(undefined8 *)(pcVar6 + 0x98);
  puVar4[0x12] = *(undefined8 *)(pcVar6 + 0x90);
  puVar4[0x13] = uVar1;
  uVar1 = *(undefined8 *)(pcVar6 + 0xa8);
  puVar4[0x14] = *(undefined8 *)(pcVar6 + 0xa0);
  puVar4[0x15] = uVar1;
  uVar1 = *(undefined8 *)(pcVar6 + 0xb8);
  puVar4[0x16] = *(undefined8 *)(pcVar6 + 0xb0);
  puVar4[0x17] = uVar1;
  puVar4[0x18] = *(undefined8 *)(pcVar6 + 0xc0);
  *(undefined4 *)(puVar4 + 0x19) = *(undefined4 *)(pcVar6 + 200);
  FUN_14000129c(cVar3);
  return;
}



// FUN_1400014d0 @ 1400014d0  size=0x48

void FUN_1400014d0(void)

{
  undefined1 local_18 [24];
  
  FUN_140001abc();
  RtlInitUnicodeString(local_18,L"\\DosDevices\\NyxoriaFilter");
  IoDeleteSymbolicLink(local_18);
  if (DAT_140005028 != 0) {
    IoDeleteDevice();
    DAT_140005028 = 0;
  }
  return;
}



// FUN_140001520 @ 140001520  size=0x1f8

undefined8 FUN_140001520(undefined8 param_1,longlong param_2,longlong *param_3)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  longlong lVar10;
  ulonglong uVar11;
  uint uVar12;
  char local_1d8 [455];
  char local_11;
  
  if (*(char *)(param_2 + 0x41) != '\0') {
    pbVar1 = (byte *)(*(longlong *)(param_2 + 0xb8) + 3);
    *pbVar1 = *pbVar1 | 1;
  }
  if (param_3 == (longlong *)0x0) {
    return 0;
  }
  lVar10 = *param_3;
  if (((lVar10 == 0) || (*(int *)(param_2 + 0x30) < 0)) ||
     (uVar11 = *(ulonglong *)(param_2 + 0x38), uVar11 < 0x28)) goto LAB_1400016ee;
  uVar4 = *(uint *)(param_3 + 1);
  if (uVar11 < uVar4) {
    uVar4 = (uint)uVar11;
  }
  uVar8 = *(uint *)(lVar10 + 0x18);
  if ((uVar8 == 0) || (uVar4 <= uVar8)) goto LAB_1400016ee;
  pcVar2 = (char *)(lVar10 + (ulonglong)uVar8);
  uVar12 = 0;
  if (uVar4 != uVar8) {
    pcVar9 = pcVar2;
    do {
      if (*pcVar9 == '\0') break;
      uVar12 = uVar12 + 1;
      pcVar9 = pcVar9 + 1;
    } while (uVar12 < uVar4 - uVar8);
  }
  FUN_1400011a8((undefined8 *)local_1d8);
  if ((local_11 == '\0') || (uVar12 == 0)) goto LAB_1400016ee;
  pcVar9 = local_1d8;
  lVar10 = 0x40;
  do {
    if (*pcVar9 == '\0') break;
    pcVar9 = pcVar9 + 1;
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  uVar11 = -(ulonglong)(lVar10 != 0) & 0x40U - lVar10;
  if ((lVar10 == 0) || (uVar11 == 0)) goto LAB_1400016ee;
  uVar8 = (uint)uVar11;
  uVar4 = uVar12;
  if (uVar8 < uVar12) {
    uVar4 = uVar8;
  }
  FUN_140002f40((undefined8 *)pcVar2,(undefined8 *)local_1d8,(ulonglong)uVar4);
  uVar8 = *(uint *)((longlong)param_3 + 0xc);
  if ((uVar8 != 0) && (uVar4 != 0)) {
    uVar5 = uVar4 - 1;
    bVar3 = pcVar2[uVar5];
    uVar7 = (uint)bVar3;
    if ((byte)(bVar3 - 0x30) < 10) {
      uVar8 = (uVar7 - 0x30) + uVar8;
      cVar6 = (char)uVar8 + (char)(uVar8 / 10) * -10 + '0';
    }
    else if ((byte)(bVar3 + 0xbf) < 0x1a) {
      uVar8 = (uVar7 - 0x41) + uVar8;
      cVar6 = (char)uVar8 + (char)(uVar8 / 0x1a) * -0x1a + 'A';
    }
    else {
      if (0x19 < (byte)(bVar3 + 0x9f)) {
        pcVar2[uVar5] = (char)uVar8 + (char)((ulonglong)uVar8 / 10) * -10 + '0';
        goto LAB_1400016d7;
      }
      uVar8 = (uVar7 - 0x61) + uVar8;
      cVar6 = (char)uVar8 + (char)(uVar8 / 0x1a) * -0x1a + 'a';
    }
    pcVar2[uVar5] = cVar6;
  }
LAB_1400016d7:
  if (uVar4 < uVar12) {
    FUN_140002d40((longlong *)(pcVar2 + uVar4),0x20,(undefined1 *)(ulonglong)(uVar12 - uVar4));
  }
LAB_1400016ee:
  ExFreePoolWithTag(param_3,0x6f78794e);
  return 0;
}



// FUN_140001720 @ 140001720  size=0x1bb

ulonglong FUN_140001720(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  char cVar5;
  uint uVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  
  lVar2 = *(longlong *)(param_1 + 0x40);
  if (param_1 != DAT_140005028) {
    if ((lVar2 == 0) || (*(longlong *)(lVar2 + 0x10) == 0)) {
      uVar8 = FUN_1400018e0(param_1,param_2);
      return uVar8;
    }
    if ((((*(int *)(lVar2 + 0x18) == 1) &&
         (lVar3 = *(longlong *)(param_2 + 0xb8), *(int *)(lVar3 + 0x18) == 0x2d1400)) &&
        (0x27 < *(uint *)(lVar3 + 8))) &&
       (((*(int **)(param_2 + 0x18) != (int *)0x0 && (**(int **)(param_2 + 0x18) == 0)) &&
        ((cVar5 = FUN_140001188(), cVar5 != '\0' &&
         (puVar7 = (undefined8 *)ExAllocatePoolWithTag(0x200,0x10,0x6f78794e),
         puVar7 != (undefined8 *)0x0)))))) {
      *puVar7 = *(undefined8 *)(param_2 + 0x18);
      *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(lVar3 + 8);
      *(undefined4 *)((longlong)puVar7 + 0xc) = *(undefined4 *)(lVar2 + 0x1c);
      puVar4 = *(undefined8 **)(param_2 + 0xb8);
      puVar4[-9] = *puVar4;
      puVar4[-8] = puVar4[1];
      puVar4[-7] = puVar4[2];
      puVar4[-6] = puVar4[3];
      puVar4[-5] = puVar4[4];
      puVar4[-4] = puVar4[5];
      puVar4[-3] = puVar4[6];
      *(undefined1 *)((longlong)puVar4 + -0x45) = 0;
      lVar3 = *(longlong *)(param_2 + 0xb8);
      *(code **)(lVar3 + -0x10) = FUN_140001520;
      *(undefined8 **)(lVar3 + -8) = puVar7;
      *(undefined1 *)(lVar3 + -0x45) = 0xe0;
    }
    else {
      *(char *)(param_2 + 0x43) = *(char *)(param_2 + 0x43) + '\x01';
      *(longlong *)(param_2 + 0xb8) = *(longlong *)(param_2 + 0xb8) + 0x48;
    }
    uVar8 = IofCallDriver(*(undefined8 *)(lVar2 + 0x10),param_2);
    return uVar8;
  }
  lVar2 = *(longlong *)(param_2 + 0xb8);
  uVar9 = 0;
  uVar6 = 0xc0000010;
  iVar1 = *(int *)(lVar2 + 0x18);
  if (iVar1 == -0x75dee000) {
    if (0x1cb < *(uint *)(lVar2 + 0x10)) {
      FUN_140001418(*(char **)(param_2 + 0x18));
      uVar6 = FUN_140001db8(*(longlong *)(param_2 + 0x18));
      FUN_140001b44(*(longlong *)(param_2 + 0x18));
      goto LAB_1400017bb;
    }
LAB_140001797:
    uVar6 = 0xc0000023;
  }
  else {
    if (iVar1 == -0x75dedffc) {
      FUN_14000116c();
    }
    else {
      if (iVar1 != -0x75dedff8) goto LAB_1400017bb;
      if (*(uint *)(lVar2 + 8) < 0x1cc) goto LAB_140001797;
      FUN_1400011a8(*(undefined8 **)(param_2 + 0x18));
      uVar9 = 0x1cc;
    }
    uVar6 = 0;
  }
LAB_1400017bb:
  *(uint *)(param_2 + 0x30) = uVar6;
  *(undefined8 *)(param_2 + 0x38) = uVar9;
  IofCompleteRequest(param_2,0);
  return (ulonglong)uVar6;
}



// FUN_1400018e0 @ 1400018e0  size=0x55

undefined8 FUN_1400018e0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x40);
  if ((lVar1 == 0) || (*(longlong *)(lVar1 + 0x10) == 0)) {
    *(undefined4 *)(param_2 + 0x30) = 0xc0000010;
    *(undefined8 *)(param_2 + 0x38) = 0;
    IofCompleteRequest(param_2,0);
    return 0xc0000010;
  }
  *(char *)(param_2 + 0x43) = *(char *)(param_2 + 0x43) + '\x01';
  *(longlong *)(param_2 + 0xb8) = *(longlong *)(param_2 + 0xb8) + 0x48;
                    /* WARNING: Could not recover jumptable at 0x00014000190a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = IofCallDriver(*(undefined8 *)(lVar1 + 0x10));
  return uVar2;
}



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



// FUN_140001abc @ 140001abc  size=0x86

void FUN_140001abc(void)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar3 = 0;
  if (DAT_140005310 != 0) {
    do {
      lVar1 = *(longlong *)((&DAT_140005210)[uVar3] + 0x40);
      if ((lVar1 != 0) && (*(longlong *)(lVar1 + 0x10) != 0)) {
        IoDetachDevice();
        *(undefined8 *)(lVar1 + 0x10) = 0;
      }
      IoDeleteDevice((&DAT_140005210)[uVar3]);
      (&DAT_140005210)[uVar3] = 0;
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while (uVar2 < DAT_140005310);
  }
  DAT_140005310 = 0;
  return;
}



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



// FUN_140001ca0 @ 140001ca0  size=0x117

ulonglong FUN_140001ca0(undefined8 param_1,undefined8 param_2,short *param_3)

{
  ulonglong uVar1;
  short *psVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 local_res20;
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined4 local_58 [2];
  undefined8 local_50;
  undefined1 *local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  local_res20 = 0;
  RtlInitUnicodeString(local_78,param_1);
  local_48 = local_78;
  local_58[0] = 0x30;
  local_50 = 0;
  local_40 = 0x240;
  local_38 = 0;
  uStack_30 = 0;
  uVar1 = ZwOpenKey(&local_res20,2,local_58);
  if (-1 < (int)uVar1) {
    if (param_3 == (short *)0x0) {
      uVar3 = 0xc000000d;
    }
    else {
      lVar4 = 0x200;
      psVar2 = param_3;
      do {
        if (*psVar2 == 0) break;
        psVar2 = psVar2 + 1;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
      uVar3 = ~-(uint)(lVar4 != 0) & 0xc000000d;
      if (lVar4 != 0) {
        RtlInitUnicodeString(local_68,param_2);
        uVar3 = ZwSetValueKey(local_res20,local_68,0,1,param_3,
                              (-(uint)(lVar4 != 0) & (0x200 - (int)lVar4) * 2) + 2);
      }
    }
    ZwClose(local_res20);
    uVar1 = (ulonglong)uVar3;
  }
  return uVar1;
}



// FUN_140001db8 @ 140001db8  size=0x12c

int FUN_140001db8(longlong param_1)

{
  short *psVar1;
  ulonglong uVar2;
  int iVar3;
  undefined1 local_108 [256];
  
  iVar3 = 0;
  if (*(char *)(param_1 + 0x40) != '\0') {
    psVar1 = (short *)FUN_140001ee4((char *)(param_1 + 0x40),(longlong)local_108,0x80);
    uVar2 = FUN_140001ca0(L"\\Registry\\Machine\\HARDWARE\\DESCRIPTION\\System\\BIOS",
                          L"SystemSerialNumber",psVar1);
    iVar3 = 0;
    if ((int)uVar2 < 0) {
      iVar3 = (int)uVar2;
    }
  }
  if (*(char *)(param_1 + 0x80) != '\0') {
    psVar1 = (short *)FUN_140001ee4((char *)(param_1 + 0x80),(longlong)local_108,0x80);
    uVar2 = FUN_140001ca0(L"\\Registry\\Machine\\HARDWARE\\DESCRIPTION\\System\\BIOS",
                          L"BaseBoardSerialNumber",psVar1);
    if (((int)uVar2 < 0) && (-1 < iVar3)) {
      iVar3 = (int)uVar2;
    }
  }
  if (*(char *)(param_1 + 0xc0) != '\0') {
    psVar1 = (short *)FUN_140001ee4((char *)(param_1 + 0xc0),(longlong)local_108,0x80);
    uVar2 = FUN_140001ca0(L"\\Registry\\Machine\\HARDWARE\\DESCRIPTION\\System\\BIOS",
                          L"ChassisSerialNumber",psVar1);
    if (((int)uVar2 < 0) && (-1 < iVar3)) {
      iVar3 = (int)uVar2;
    }
  }
  if (*(short *)(param_1 + 0x100) != 0) {
    uVar2 = FUN_140001ca0(L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Cryptography",L"MachineGuid",
                          (short *)(param_1 + 0x100));
    if (((int)uVar2 < 0) && (-1 < iVar3)) {
      iVar3 = (int)uVar2;
    }
  }
  if (*(short *)(param_1 + 0x150) != 0) {
    uVar2 = FUN_140001ca0(L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                          L"ProductId",(short *)(param_1 + 0x150));
    if (((int)uVar2 < 0) && (-1 < iVar3)) {
      iVar3 = (int)uVar2;
    }
  }
  return iVar3;
}



// FUN_140001ee4 @ 140001ee4  size=0x47

longlong FUN_140001ee4(char *param_1,longlong param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_3 != 0) {
    cVar1 = *param_1;
    uVar2 = 0;
    while (cVar1 != '\0') {
      uVar3 = uVar2 + 1;
      if (param_3 <= uVar3) break;
      *(ushort *)(param_2 + (ulonglong)uVar2 * 2) = (ushort)(byte)param_1[uVar2];
      uVar2 = uVar3;
      cVar1 = param_1[uVar3];
    }
    *(undefined2 *)(param_2 + (ulonglong)uVar2 * 2) = 0;
  }
  return param_2;
}



// _vsnwprintf @ 140001f2c  size=0x16

/* Library Function - Single Match
    _vsnwprintf
   
   Library: Visual Studio 2019 Release */

int __cdecl _vsnwprintf(wchar_t *_Dest,size_t _Count,wchar_t *_Format,va_list _Args)

{
  int iVar1;
  
  iVar1 = _vsnwprintf_l(_Dest,_Count,_Format,(_locale_t)0x0,_Args);
  return iVar1;
}



// _vsnwprintf_l @ 140001f44  size=0xee

/* Library Function - Single Match
    _vsnwprintf_l
   
   Library: Visual Studio 2019 Release */

int __cdecl
_vsnwprintf_l(wchar_t *_DstBuf,size_t _MaxCount,wchar_t *_Format,_locale_t _Locale,va_list _ArgList)

{
  int iVar1;
  FILE local_38;
  
  local_38._12_4_ = 0;
  local_38._tmpfname._4_4_ = 0;
  local_38._file = 0;
  local_38._charbuf = 0;
  local_38._36_8_ = 0;
  if ((_Format == (wchar_t *)0x0) || ((_MaxCount != 0 && (_DstBuf == (wchar_t *)0x0)))) {
    _guard_check_icall();
    iVar1 = -1;
  }
  else {
    local_38._flag = 0x42;
    if (_MaxCount < 0x40000000) {
      local_38._cnt = (int)_MaxCount * 2;
    }
    else {
      local_38._cnt = 0x7fffffff;
    }
    local_38._ptr = (char *)_DstBuf;
    local_38._base = (char *)_DstBuf;
    iVar1 = FUN_14000204c(&local_38,_Format,_Locale,(wchar_t *)_ArgList);
    if (_DstBuf != (wchar_t *)0x0) {
      local_38._cnt = local_38._cnt + -1;
      if (local_38._cnt < 0) {
        FUN_140002040(0,(longlong)&local_38);
      }
      else {
        *local_38._ptr = 0;
        local_38._ptr = (char *)((longlong)local_38._ptr + 1);
      }
      local_38._cnt = local_38._cnt + -1;
      if (local_38._cnt < 0) {
        FUN_140002040(0,(longlong)&local_38);
      }
      else {
        *local_38._ptr = 0;
      }
    }
  }
  return iVar1;
}



// FUN_140002040 @ 140002040  size=0x8

undefined8 FUN_140002040(undefined8 param_1,longlong param_2)

{
  *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) | 0x20;
  return 0xffffffff;
}



// FUN_14000204c @ 14000204c  size=0x948

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_14000204c(FILE *param_1,wchar_t *param_2,undefined8 param_3,wchar_t *param_4)

{
  char *pcVar1;
  ushort uVar2;
  ushort *puVar3;
  int *piVar4;
  bool bVar5;
  int iVar6;
  wchar_t *pwVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined7 extraout_var;
  wchar_t *pwVar10;
  uint uVar11;
  wchar_t *pwVar12;
  FILE *pFVar13;
  uint uVar14;
  char cVar15;
  uint uVar16;
  wchar_t wVar17;
  ulonglong uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  wchar_t *pwVar23;
  undefined1 auStack_4d8 [32];
  undefined8 local_4b8;
  int local_4a8;
  uint local_4a4;
  uint local_4a0;
  wchar_t local_49c [2];
  int local_498;
  int local_494;
  char local_490 [4];
  wchar_t local_48c;
  short local_48a;
  uint local_488;
  wchar_t *local_480;
  int local_478;
  FILE *local_470;
  undefined4 local_468;
  uint local_464;
  wchar_t *local_460;
  wchar_t *local_458;
  wchar_t local_448 [255];
  undefined2 local_249;
  ulonglong local_48;
  
  local_48 = DAT_140005010 ^ (ulonglong)auStack_4d8;
  local_468 = 0;
  uVar14 = 0;
  local_488 = 0;
  uVar16 = 0;
  uVar19 = 0;
  local_4a0 = 0;
  pwVar12 = (wchar_t *)0x0;
  local_4a4 = 0;
  local_478 = 0;
  local_480 = param_4;
  local_470 = param_1;
  FUN_140002d40((longlong *)local_448,0,(undefined1 *)0x400);
  local_49c[0] = L'\0';
  local_498 = 0;
  if ((param_1 == (FILE *)0x0) || (param_2 == (wchar_t *)0x0)) {
LAB_140002953:
    local_4b8 = 0;
    _guard_check_icall();
    iVar20 = -1;
  }
  else {
    wVar17 = *param_2;
    iVar20 = 0;
    local_4a8 = 0;
    uVar18 = 0;
    local_494 = 0;
    if (wVar17 != L'\0') {
      do {
        pwVar23 = param_2 + 1;
        if (iVar20 < 0) break;
        uVar22 = 0;
        if ((ushort)(wVar17 + L'￠') < 0x5b) {
          uVar21 = (int)(char)(&DAT_140004140)[(ushort)wVar17] & 0xf;
        }
        else {
          uVar21 = uVar22;
        }
        uVar11 = (uint)(ushort)wVar17;
        local_494 = (int)(char)(&DAT_140004160)[(int)(local_494 + uVar21 * 8)] >> 4;
        local_460 = pwVar23;
        if (local_494 == 0) {
LAB_140002812:
          local_498 = 1;
          write_char(wVar17,local_470,&local_4a8);
LAB_1400026c4:
          iVar20 = local_4a8;
LAB_1400026cc:
        }
        else if (local_494 == 1) {
          uVar16 = 0xffffffff;
          uVar19 = 0xffffffff;
          local_478 = 0;
          local_4a0 = 0xffffffff;
          local_488 = 0;
          local_4a4 = 0;
          local_498 = 0;
          uVar14 = uVar22;
        }
        else if (local_494 == 2) {
          if (uVar11 == 0x20) {
            uVar14 = uVar14 | 2;
          }
          else if (uVar11 == 0x23) {
            uVar14 = uVar14 | 0x80;
          }
          else if (uVar11 == 0x2b) {
            uVar14 = uVar14 | 1;
          }
          else if (uVar11 == 0x2d) {
            uVar14 = uVar14 | 4;
          }
          else if (uVar11 == 0x30) {
            uVar14 = uVar14 | 8;
          }
        }
        else if (local_494 == 3) {
          if (wVar17 == L'*') {
            uVar22 = *(uint *)param_4;
            local_480 = param_4 + 4;
            if ((int)uVar22 < 0) {
              uVar14 = uVar14 | 4;
            }
            local_488 = -uVar22;
            if (-1 < (int)uVar22) {
              local_488 = uVar22;
            }
          }
          else {
            local_488 = uVar11 + (local_488 * 5 + -0x18) * 2;
          }
        }
        else if (local_494 == 4) {
          local_4a0 = 0;
          uVar19 = uVar22;
          uVar16 = uVar22;
        }
        else if (local_494 == 5) {
          if (wVar17 == L'*') {
            local_4a0 = *(uint *)param_4;
            local_480 = param_4 + 4;
            uVar19 = local_4a0;
            uVar16 = local_4a0;
            if ((int)local_4a0 < 0) {
              local_4a0 = 0xffffffff;
              uVar19 = 0xffffffff;
              uVar16 = 0xffffffff;
            }
          }
          else {
            local_4a0 = uVar11 + (uVar19 * 5 + -0x18) * 2;
            uVar19 = local_4a0;
            uVar16 = local_4a0;
          }
        }
        else if (local_494 == 6) {
          if (uVar11 == 0x49) {
LAB_140002762:
            uVar22 = uVar14 | 0x8000;
            if (wVar17 == L'I') {
              if ((*pwVar23 == L'6') && (param_2[2] == L'4')) {
                pwVar23 = param_2 + 3;
                uVar14 = uVar22;
              }
              else {
                if ((*pwVar23 != L'3') || (param_2[2] != L'2')) goto LAB_1400027e7;
                pwVar23 = param_2 + 3;
                uVar14 = uVar14 & 0xffff7fff;
              }
            }
            else {
              uVar14 = uVar22;
              if (wVar17 != L'j') {
LAB_1400027e7:
                if ((ushort)(*pwVar23 + L'ﾨ') < 0x21) {
                  uVar14 = uVar22;
                  if ((0x120821001U >> ((ulonglong)(ushort)(*pwVar23 + L'ﾨ') & 0x3f) & 1) != 0)
                  goto LAB_1400026d6;
                }
                local_494 = 0;
                uVar14 = uVar22;
                goto LAB_140002812;
              }
            }
          }
          else if (uVar11 == 0x68) {
            uVar14 = uVar14 | 0x20;
          }
          else {
            if (uVar11 == 0x6a) goto LAB_140002762;
            if (uVar11 == 0x6c) {
              wVar17 = *pwVar23;
              if (wVar17 == L'l') {
                pwVar23 = param_2 + 2;
              }
              uVar22 = 0x1000;
              if (wVar17 != L'l') {
                uVar22 = 0x10;
              }
              uVar14 = uVar14 | uVar22;
            }
            else {
              if (uVar11 == 0x74) goto LAB_140002762;
              if (uVar11 == 0x77) {
                uVar14 = uVar14 | 0x800;
              }
              else if (uVar11 == 0x7a) goto LAB_140002762;
            }
          }
        }
        else if (local_494 == 7) {
          if ((ushort)wVar17 < 0x6a) {
            if (wVar17 == L'i') {
LAB_1400021dd:
              uVar14 = uVar14 | 0x40;
LAB_1400021e0:
              uVar18 = 10;
              goto LAB_1400021eb;
            }
            if (uVar11 == 0x43) {
              if ((uVar14 & 0x830) == 0) {
                uVar14 = uVar14 | 0x20;
              }
LAB_14000231a:
              local_49c[0] = *param_4;
              local_480 = param_4 + 4;
              local_498 = 1;
              if ((uVar14 & 0x20) == 0) {
                local_448[0] = local_49c[0];
              }
              else {
                local_490[0] = (char)local_49c[0];
                local_490[1] = 0;
                iVar6 = mbtowc(local_448,local_490,(longlong)DAT_140005004);
                if (iVar6 < 0) {
                  local_478 = 1;
                }
              }
              pwVar12 = local_448;
              uVar18 = 1;
            }
            else if (uVar11 == 0x53) {
              if ((uVar14 & 0x830) == 0) {
                uVar14 = uVar14 | 0x20;
              }
LAB_1400022a1:
              pwVar12 = *(wchar_t **)param_4;
              uVar22 = uVar19;
              if (uVar19 == 0xffffffff) {
                uVar22 = 0x7fffffff;
              }
              local_480 = param_4 + 4;
              if ((uVar14 & 0x20) == 0) {
                local_498 = 1;
                pwVar10 = L"(null)";
                pwVar7 = L"(null)";
                if (pwVar12 != (wchar_t *)0x0) {
                  pwVar10 = pwVar12;
                  pwVar7 = pwVar12;
                }
                for (; (uVar22 != 0 && (uVar22 = uVar22 - 1, *pwVar10 != L'\0'));
                    pwVar10 = pwVar10 + 1) {
                }
                uVar18 = (longlong)pwVar10 - (longlong)pwVar7 >> 1 & 0xffffffff;
                pwVar12 = pwVar7;
              }
              else {
                if (pwVar12 == (wchar_t *)0x0) {
                  pwVar12 = L"渨汵⥬";
                }
                pwVar10 = pwVar12;
                uVar18 = 0;
                if (0 < (int)uVar22) {
                  do {
                    if ((char)*pwVar10 == '\0') break;
                    pwVar10 = (wchar_t *)((longlong)pwVar10 + 1);
                    uVar21 = (int)uVar18 + 1;
                    uVar18 = (ulonglong)uVar21;
                  } while ((int)uVar21 < (int)uVar22);
                }
              }
            }
            else {
              if (uVar11 == 0x58) goto LAB_1400023f5;
              if (uVar11 == 0x5a) {
                puVar3 = *(ushort **)param_4;
                local_480 = param_4 + 4;
                if ((puVar3 == (ushort *)0x0) ||
                   (pwVar12 = *(wchar_t **)(puVar3 + 4), pwVar12 == (wchar_t *)0x0)) {
                  pwVar12 = L"渨汵⥬";
                  uVar8 = 0xffffffffffffffff;
                  do {
                    uVar18 = uVar8 + 1;
                    pcVar1 = "null)" + uVar8;
                    uVar8 = uVar18;
                  } while (*pcVar1 != '\0');
                }
                else {
                  uVar2 = *puVar3;
                  if (puVar3[1] < uVar2) goto LAB_140002953;
                  uVar18 = (ulonglong)(uint)uVar2;
                  if ((uVar14 >> 0xb & 1) == 0) {
                    local_498 = 0;
                  }
                  else {
                    if (((~(uint)uVar2 & 1) == 0) || ((~(uint)pwVar12 & 1) == 0))
                    goto LAB_140002953;
                    uVar18 = (ulonglong)(uVar2 >> 1);
                    local_498 = 1;
                  }
                }
              }
              else {
                if (uVar11 == 99) goto LAB_14000231a;
                if (uVar11 == 100) goto LAB_1400021dd;
              }
            }
LAB_140002556:
            if (local_478 != 0) goto LAB_1400026cc;
            if ((uVar14 & 0x40) != 0) {
              if ((uVar14 >> 8 & 1) == 0) {
                if ((uVar14 & 1) == 0) {
                  if ((uVar14 & 2) == 0) goto LAB_1400025a4;
                  local_48c = L' ';
                }
                else {
                  local_48c = L'+';
                }
              }
              else {
                local_48c = L'-';
              }
              local_4a4 = 1;
            }
LAB_1400025a4:
            uVar19 = local_4a4;
            iVar6 = (int)uVar18;
            iVar20 = (local_488 - iVar6) - local_4a4;
            if ((uVar14 & 0xc) == 0) {
              write_multi_char(L' ',iVar20,local_470,&local_4a8);
            }
            FUN_140002a38(&local_48c,uVar19,local_470,&local_4a8);
            pFVar13 = local_470;
            if ((uVar14 & 0xc) == 8) {
              write_multi_char(L'0',iVar20,local_470,&local_4a8);
            }
            if ((local_498 == 0) && (0 < iVar6)) {
              uVar8 = uVar18 & 0xffffffff;
              pwVar23 = pwVar12;
              do {
                uVar19 = (int)uVar8 - 1;
                iVar6 = mbtowc(local_49c,(char *)pwVar23,(longlong)DAT_140005004);
                if (iVar6 == 2) {
                  uVar19 = (int)uVar8 - 2;
                }
                else if (iVar6 < 1) {
                  local_4a8 = -1;
                  pFVar13 = local_470;
                  pwVar23 = local_460;
                  goto LAB_140002697;
                }
                uVar8 = (ulonglong)uVar19;
                write_char(local_49c[0],local_470,&local_4a8);
                pwVar23 = (wchar_t *)((longlong)pwVar23 + (longlong)iVar6);
              } while (0 < (int)uVar19);
              pFVar13 = local_470;
              pwVar23 = local_460;
            }
            else {
              FUN_140002a38(pwVar12,iVar6,pFVar13,&local_4a8);
            }
LAB_140002697:
            if ((-1 < local_4a8) && ((uVar14 & 4) != 0)) {
              write_multi_char(L' ',iVar20,pFVar13,&local_4a8);
              uVar19 = local_4a0;
              uVar16 = local_4a0;
              goto LAB_1400026c4;
            }
            iVar20 = local_4a8;
            uVar19 = local_4a0;
            uVar16 = local_4a0;
          }
          else {
            if (wVar17 != L'n') {
              if (wVar17 == L'o') {
                uVar18 = 8;
                if ((char)uVar14 < '\0') {
                  uVar14 = uVar14 | 0x200;
                }
              }
              else {
                if (wVar17 == L'p') {
                  uVar16 = 0x10;
                  uVar19 = 0x10;
                  uVar14 = uVar14 | 0x8000;
LAB_1400023f5:
                  local_468 = 7;
                }
                else {
                  if (wVar17 == L's') goto LAB_1400022a1;
                  if (wVar17 == L'u') goto LAB_1400021e0;
                  if (wVar17 != L'x') goto LAB_140002556;
                  local_468 = 0x27;
                }
                if ((char)uVar14 < '\0') {
                  local_4a4 = 2;
                  local_48a = (short)local_468 + 0x51;
                  local_48c = L'0';
                }
                uVar18 = 0x10;
              }
LAB_1400021eb:
              local_480 = param_4 + 4;
              if ((uVar14 >> 0xf == 0) && ((uVar14 >> 0xc & 1) == 0)) {
                if ((uVar14 & 0x20) == 0) {
                  if ((uVar14 & 0x40) != 0) {
                    uVar8 = (ulonglong)(int)*(uint *)param_4;
                    goto LAB_14000246c;
                  }
                  uVar8 = (ulonglong)*(uint *)param_4;
                }
                else if ((uVar14 & 0x40) == 0) {
                  uVar8 = (ulonglong)(ushort)*param_4;
                }
                else {
                  uVar8 = (ulonglong)*param_4;
LAB_14000246c:
                  if ((longlong)uVar8 < 0) {
                    uVar8 = -uVar8;
                    uVar14 = uVar14 | 0x100;
                  }
                }
              }
              else {
                uVar8 = *(ulonglong *)param_4;
                if ((uVar14 & 0x40) != 0) goto LAB_14000246c;
              }
              uVar9 = uVar8 & 0xffffffff;
              if ((uVar14 & 0x9000) != 0) {
                uVar9 = uVar8;
              }
              if ((int)uVar19 < 0) {
                uVar16 = 1;
              }
              else {
                uVar14 = uVar14 & 0xfffffff7;
                if (0x200 < (int)uVar19) {
                  uVar16 = 0x200;
                }
              }
              local_4a4 = -(uint)(uVar9 != 0) & local_4a4;
              pwVar10 = &local_249;
              while ((uVar19 = uVar16 - 1, 0 < (int)uVar16 || (uVar9 != 0))) {
                uVar16 = (int)(uVar9 % uVar18) + 0x30;
                cVar15 = (char)uVar16;
                uVar9 = uVar9 / uVar18;
                if (0x39 < uVar16) {
                  cVar15 = cVar15 + (char)local_468;
                }
                *(char *)pwVar10 = cVar15;
                pwVar10 = (wchar_t *)((longlong)pwVar10 + -1);
                uVar16 = uVar19;
              }
              pwVar12 = (wchar_t *)((longlong)pwVar10 + 1);
              uVar22 = (int)&local_249 - (int)pwVar10;
              uVar18 = (ulonglong)uVar22;
              local_4a0 = uVar19;
              local_464 = local_4a4;
              local_458 = local_480;
              if ((uVar14 >> 9 & 1) == 0) {
                uVar16 = uVar19;
              }
              else {
                if (uVar22 != 0) {
                  uVar16 = uVar19;
                  if (*(char *)pwVar12 == '0') goto LAB_140002556;
                }
                uVar18 = (ulonglong)(uVar22 + 1);
                *(undefined1 *)pwVar10 = 0x30;
                pwVar12 = pwVar10;
                uVar16 = uVar19;
              }
              goto LAB_140002556;
            }
            local_480 = param_4 + 4;
            piVar4 = *(int **)param_4;
            bVar5 = FUN_140002b5c();
            if ((int)CONCAT71(extraout_var,bVar5) == 0) goto LAB_140002953;
            if ((uVar14 & 0x20) == 0) {
              *piVar4 = iVar20;
            }
            else {
              *(short *)piVar4 = (short)iVar20;
            }
            local_478 = 1;
          }
        }
LAB_1400026d6:
        wVar17 = *pwVar23;
        param_4 = local_480;
        param_2 = pwVar23;
      } while (wVar17 != L'\0');
    }
  }
  return iVar20;
}



// write_char @ 140002998  size=0x4b

/* Library Function - Single Match
    write_char
   
   Library: Visual Studio 2019 Release */

void write_char(wchar_t param_1,FILE *param_2,int *param_3)

{
  wint_t wVar1;
  
  if (((param_2->_flag & 0x40U) == 0) || (param_2->_base != (char *)0x0)) {
    wVar1 = _fputwc_nolock(param_1,param_2);
    if ((wVar1 == 0xffff) && ((param_2->_flag & 0x20U) != 0)) {
      *param_3 = -1;
    }
    else {
      *param_3 = *param_3 + 1;
    }
  }
  else {
    *param_3 = *param_3 + 1;
  }
  return;
}



// write_multi_char @ 1400029e4  size=0x51

/* Library Function - Single Match
    write_multi_char
   
   Library: Visual Studio 2019 Release */

void write_multi_char(wchar_t param_1,int param_2,FILE *param_3,int *param_4)

{
  if (0 < param_2) {
    do {
      param_2 = param_2 + -1;
      write_char(param_1,param_3,param_4);
      if (*param_4 == -1) {
        return;
      }
    } while (0 < param_2);
  }
  return;
}



// FUN_140002a38 @ 140002a38  size=0x6c

void FUN_140002a38(wchar_t *param_1,int param_2,FILE *param_3,int *param_4)

{
  if (((param_3->_flag & 0x40U) == 0) || (param_3->_base != (char *)0x0)) {
    do {
      if (param_2 < 1) {
        return;
      }
      param_2 = param_2 + -1;
      write_char(*param_1,param_3,param_4);
      param_1 = param_1 + 1;
    } while (*param_4 != -1);
  }
  else {
    *param_4 = *param_4 + param_2;
  }
  return;
}



// _guard_check_icall @ 140002ab0  size=0x3

void _guard_check_icall(void)

{
  return;
}



// FUN_140002ac0 @ 140002ac0  size=0x9b

/* WARNING: Removing unreachable block (ram,0x000140002afd) */
/* WARNING: Removing unreachable block (ram,0x000140002ad9) */
/* WARNING: Removing unreachable block (ram,0x000140002aca) */

undefined8 FUN_140002ac0(void)

{
  int *piVar1;
  longlong lVar2;
  uint uVar3;
  undefined8 uVar4;
  byte bVar5;
  byte in_XCR0;
  
  piVar1 = (int *)cpuid_basic_info(0);
  bVar5 = 0;
  lVar2 = cpuid_Version_info(1);
  uVar3 = *(uint *)(lVar2 + 0xc);
  if (6 < *piVar1) {
    bVar5 = 0;
    lVar2 = cpuid_Extended_Feature_Enumeration_info(7);
    if ((*(uint *)(lVar2 + 4) >> 9 & 1) != 0) {
      bVar5 = 2;
    }
  }
  if (((((uVar3 >> 0x14 & 1) != 0) && ((uVar3 >> 0x1b & 1) != 0)) && ((uVar3 >> 0x1c & 1) != 0)) &&
     (uVar4 = xinuse(0), (in_XCR0 & (byte)uVar4 & 6) == 6)) {
    bVar5 = bVar5 | 4;
  }
  DAT_140005000 = bVar5 | 1;
  return 0;
}



// FUN_140002b5c @ 140002b5c  size=0x18

bool FUN_140002b5c(void)

{
  return DAT_140005318 == (DAT_140005010 | 1);
}



// _fputwc_nolock @ 140002b78  size=0x44

/* Library Function - Single Match
    _fputwc_nolock
   
   Library: Visual Studio 2019 Release */

wint_t __cdecl _fputwc_nolock(wchar_t _Ch,FILE *_File)

{
  int *piVar1;
  undefined8 uVar2;
  
  if (_File == (FILE *)0x0) {
    _guard_check_icall();
    _Ch = L'\xffff';
  }
  else {
    piVar1 = &_File->_cnt;
    *piVar1 = *piVar1 + -2;
    if (*piVar1 < 0) {
      uVar2 = FUN_140002c90((ulonglong)(ushort)_Ch,(longlong)_File);
      _Ch = (wchar_t)uVar2;
    }
    else {
      *(wchar_t *)_File->_ptr = _Ch;
      _File->_ptr = _File->_ptr + 2;
    }
  }
  return _Ch;
}



// mbtowc @ 140002bc0  size=0x4d

/* Library Function - Single Match
    mbtowc
   
   Library: Visual Studio 2019 Release */

int __cdecl mbtowc(wchar_t *_DstCh,char *_SrcCh,size_t _SrcSizeInBytes)

{
  wchar_t wVar1;
  char *local_res10 [3];
  
  local_res10[0]._0_4_ = 0;
  if ((_SrcCh != (char *)0x0) && (_SrcSizeInBytes != 0)) {
    if (*_SrcCh == '\0') {
      if (_DstCh != (wchar_t *)0x0) {
        *_DstCh = L'\0';
      }
    }
    else {
      local_res10[0] = _SrcCh;
      wVar1 = RtlAnsiCharToUnicodeChar(local_res10);
      *_DstCh = wVar1;
      local_res10[0]._0_4_ = (int)local_res10[0] - (int)_SrcCh;
    }
  }
  return (int)local_res10[0];
}



// __GSHandlerCheck @ 140002c10  size=0x1d

/* Library Function - Single Match
    __GSHandlerCheck
   
   Library: Visual Studio 2019 Release */

undefined8
__GSHandlerCheck(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  __GSHandlerCheckCommon(param_2,param_4);
  return 1;
}



// __GSHandlerCheckCommon @ 140002c30  size=0x5f

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    __GSHandlerCheckCommon
   
   Library: Visual Studio 2019 Release */

ulonglong __GSHandlerCheckCommon(undefined8 param_1,longlong param_2)

{
  byte bVar1;
  ulonglong uVar2;
  
  uVar2 = *(ulonglong *)(param_2 + 8);
  bVar1 = *(byte *)((ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 8) + 3 + uVar2);
  if ((bVar1 & 0xf) != 0) {
    uVar2 = (ulonglong)(bVar1 & 0xfffffff0);
  }
  return uVar2;
}



// FUN_140002c90 @ 140002c90  size=0xa

undefined8 FUN_140002c90(undefined8 param_1,longlong param_2)

{
  *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) | 0x20;
  return 0xffff;
}



// RtlAnsiCharToUnicodeChar @ 140002c9b  size=0x6

void RtlAnsiCharToUnicodeChar(void)

{
                    /* WARNING: Could not recover jumptable at 0x000140002c9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlAnsiCharToUnicodeChar();
  return;
}



// __security_check_cookie @ 140002cc0  size=0x1e

/* WARNING: This is an inlined function */

void __cdecl __security_check_cookie(uintptr_t _StackCookie)

{
  if ((_StackCookie == DAT_140005010) && ((short)(_StackCookie >> 0x30) == 0)) {
    return;
  }
  FUN_140002ce0();
  return;
}



// FUN_140002ce0 @ 140002ce0  size=0x8

void FUN_140002ce0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// _guard_dispatch_icall @ 140002d00  size=0x2

/* WARNING: This is an inlined function */

void _guard_dispatch_icall(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* WARNING: Could not recover jumptable at 0x000140002d00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// _guard_dispatch_icall @ 140002d20  size=0x6

/* WARNING: This is an inlined function */
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void _guard_dispatch_icall(void)

{
  code *in_RAX;
  
  (*in_RAX)();
  return;
}



// FUN_140002d40 @ 140002d40  size=0xec

longlong * FUN_140002d40(longlong *param_1,byte param_2,undefined1 *param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined1 *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong extraout_XMM0_Qa;
  longlong extraout_XMM0_Qb;
  
  plVar1 = param_1;
  lVar4 = (ulonglong)param_2 * 0x101010101010101;
  if (param_3 < (undefined1 *)0x40) {
    if (param_3 < (undefined1 *)0x10) {
      if ((undefined1 *)0x3 < param_3) {
        uVar3 = (undefined4)lVar4;
        *(undefined4 *)param_1 = uVar3;
        uVar6 = ((ulonglong)param_3 & 8) >> 1;
        *(undefined4 *)(param_3 + -4 + (longlong)param_1) = uVar3;
        *(undefined4 *)((longlong)param_1 + uVar6) = uVar3;
        *(undefined4 *)((longlong)(param_3 + -4 + (longlong)param_1) - uVar6) = uVar3;
        return plVar1;
      }
      if (param_3 != (undefined1 *)0x0) {
        *(char *)param_1 = (char)lVar4;
        if (param_3 != (undefined1 *)0x1) {
          *(short *)(param_3 + (longlong)param_1 + -2) = (short)lVar4;
        }
      }
      return plVar1;
    }
  }
  else {
    if (((DAT_140005000 & 2) != 0) && ((undefined1 *)0x31f < param_3)) {
      lVar7 = lVar4;
      if ((DAT_140005000 & 1) == 0) {
        param_1 = (longlong *)FUN_140002f00();
        lVar4 = extraout_XMM0_Qa;
        lVar7 = extraout_XMM0_Qb;
      }
      *plVar1 = lVar4;
      plVar1[1] = lVar7;
      plVar1[2] = lVar4;
      plVar1[3] = lVar7;
      plVar1[4] = lVar4;
      plVar1[5] = lVar7;
      plVar1[6] = lVar4;
      plVar1[7] = lVar7;
      puVar5 = (undefined1 *)((ulonglong)(plVar1 + 8) & 0xffffffffffffffc0);
      for (lVar7 = (longlong)(param_3 + (longlong)plVar1) -
                   (longlong)((ulonglong)(plVar1 + 8) & 0xffffffffffffffc0); lVar7 != 0;
          lVar7 = lVar7 + -1) {
        *puVar5 = (char)lVar4;
        puVar5 = puVar5 + 1;
      }
      return param_1;
    }
    *param_1 = lVar4;
    param_1[1] = lVar4;
    puVar5 = param_3 + (longlong)param_1;
    param_1 = (longlong *)((ulonglong)(param_1 + 2) & 0xfffffffffffffff0);
    param_3 = puVar5 + -(longlong)param_1;
    if ((undefined1 *)0x3f < param_3) {
      plVar8 = (longlong *)
               ((ulonglong)((longlong)(param_1 + -6) + (longlong)param_3) & 0xfffffffffffffff0);
      uVar6 = (ulonglong)param_3 >> 6;
      plVar2 = param_1;
      do {
        *plVar2 = lVar4;
        plVar2[1] = lVar4;
        plVar2[2] = lVar4;
        plVar2[3] = lVar4;
        uVar6 = uVar6 - 1;
        plVar2[4] = lVar4;
        plVar2[5] = lVar4;
        plVar2[6] = lVar4;
        plVar2[7] = lVar4;
        plVar2 = plVar2 + 8;
      } while (uVar6 != 0);
      *plVar8 = lVar4;
      plVar8[1] = lVar4;
      plVar8[2] = lVar4;
      plVar8[3] = lVar4;
      plVar8[4] = lVar4;
      plVar8[5] = lVar4;
      *(longlong *)((longlong)(param_1 + -2) + (longlong)param_3) = lVar4;
      ((longlong *)((longlong)(param_1 + -2) + (longlong)param_3))[1] = lVar4;
      return plVar1;
    }
  }
  plVar8 = (longlong *)(param_3 + -0x10 + (longlong)param_1);
  *param_1 = lVar4;
  param_1[1] = lVar4;
  uVar6 = ((ulonglong)param_3 & 0x20) >> 1;
  *plVar8 = lVar4;
  plVar8[1] = lVar4;
  plVar2 = (longlong *)((longlong)param_1 + uVar6);
  *plVar2 = lVar4;
  plVar2[1] = lVar4;
  plVar8 = (longlong *)((longlong)plVar8 - uVar6);
  *plVar8 = lVar4;
  plVar8[1] = lVar4;
  return plVar1;
}



// FUN_140002e80 @ 140002e80  size=0x43

undefined8 FUN_140002e80(undefined1 *param_1,undefined8 param_2,longlong param_3)

{
  undefined8 in_RAX;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 in_XMM0_Ba;
  undefined1 extraout_XMM0_Ba;
  undefined1 in_XMM0_Bb;
  undefined1 extraout_XMM0_Bb;
  undefined1 in_XMM0_Bc;
  undefined1 extraout_XMM0_Bc;
  undefined1 in_XMM0_Bd;
  undefined1 extraout_XMM0_Bd;
  undefined1 in_XMM0_Be;
  undefined1 extraout_XMM0_Be;
  undefined1 in_XMM0_Bf;
  undefined1 extraout_XMM0_Bf;
  undefined1 in_XMM0_Bg;
  undefined1 extraout_XMM0_Bg;
  undefined1 in_XMM0_Bh;
  undefined1 extraout_XMM0_Bh;
  undefined1 in_XMM0_Bi;
  undefined1 extraout_XMM0_Bi;
  undefined1 in_XMM0_Bj;
  undefined1 extraout_XMM0_Bj;
  undefined1 in_XMM0_Bk;
  undefined1 extraout_XMM0_Bk;
  undefined1 in_XMM0_Bl;
  undefined1 extraout_XMM0_Bl;
  undefined1 in_XMM0_Bm;
  undefined1 extraout_XMM0_Bm;
  undefined1 in_XMM0_Bn;
  undefined1 extraout_XMM0_Bn;
  undefined1 in_XMM0_Bo;
  undefined1 extraout_XMM0_Bo;
  undefined1 in_XMM0_Bp;
  undefined1 extraout_XMM0_Bp;
  
  if ((DAT_140005000 & 1) == 0) {
    in_RAX = FUN_140002f00();
    in_XMM0_Ba = extraout_XMM0_Ba;
    in_XMM0_Bb = extraout_XMM0_Bb;
    in_XMM0_Bc = extraout_XMM0_Bc;
    in_XMM0_Bd = extraout_XMM0_Bd;
    in_XMM0_Be = extraout_XMM0_Be;
    in_XMM0_Bf = extraout_XMM0_Bf;
    in_XMM0_Bg = extraout_XMM0_Bg;
    in_XMM0_Bh = extraout_XMM0_Bh;
    in_XMM0_Bi = extraout_XMM0_Bi;
    in_XMM0_Bj = extraout_XMM0_Bj;
    in_XMM0_Bk = extraout_XMM0_Bk;
    in_XMM0_Bl = extraout_XMM0_Bl;
    in_XMM0_Bm = extraout_XMM0_Bm;
    in_XMM0_Bn = extraout_XMM0_Bn;
    in_XMM0_Bo = extraout_XMM0_Bo;
    in_XMM0_Bp = extraout_XMM0_Bp;
  }
  *param_1 = in_XMM0_Ba;
  param_1[1] = in_XMM0_Bb;
  param_1[2] = in_XMM0_Bc;
  param_1[3] = in_XMM0_Bd;
  param_1[4] = in_XMM0_Be;
  param_1[5] = in_XMM0_Bf;
  param_1[6] = in_XMM0_Bg;
  param_1[7] = in_XMM0_Bh;
  param_1[8] = in_XMM0_Bi;
  param_1[9] = in_XMM0_Bj;
  param_1[10] = in_XMM0_Bk;
  param_1[0xb] = in_XMM0_Bl;
  param_1[0xc] = in_XMM0_Bm;
  param_1[0xd] = in_XMM0_Bn;
  param_1[0xe] = in_XMM0_Bo;
  param_1[0xf] = in_XMM0_Bp;
  param_1[0x10] = in_XMM0_Ba;
  param_1[0x11] = in_XMM0_Bb;
  param_1[0x12] = in_XMM0_Bc;
  param_1[0x13] = in_XMM0_Bd;
  param_1[0x14] = in_XMM0_Be;
  param_1[0x15] = in_XMM0_Bf;
  param_1[0x16] = in_XMM0_Bg;
  param_1[0x17] = in_XMM0_Bh;
  param_1[0x18] = in_XMM0_Bi;
  param_1[0x19] = in_XMM0_Bj;
  param_1[0x1a] = in_XMM0_Bk;
  param_1[0x1b] = in_XMM0_Bl;
  param_1[0x1c] = in_XMM0_Bm;
  param_1[0x1d] = in_XMM0_Bn;
  param_1[0x1e] = in_XMM0_Bo;
  param_1[0x1f] = in_XMM0_Bp;
  param_1[0x20] = in_XMM0_Ba;
  param_1[0x21] = in_XMM0_Bb;
  param_1[0x22] = in_XMM0_Bc;
  param_1[0x23] = in_XMM0_Bd;
  param_1[0x24] = in_XMM0_Be;
  param_1[0x25] = in_XMM0_Bf;
  param_1[0x26] = in_XMM0_Bg;
  param_1[0x27] = in_XMM0_Bh;
  param_1[0x28] = in_XMM0_Bi;
  param_1[0x29] = in_XMM0_Bj;
  param_1[0x2a] = in_XMM0_Bk;
  param_1[0x2b] = in_XMM0_Bl;
  param_1[0x2c] = in_XMM0_Bm;
  param_1[0x2d] = in_XMM0_Bn;
  param_1[0x2e] = in_XMM0_Bo;
  param_1[0x2f] = in_XMM0_Bp;
  param_1[0x30] = in_XMM0_Ba;
  param_1[0x31] = in_XMM0_Bb;
  param_1[0x32] = in_XMM0_Bc;
  param_1[0x33] = in_XMM0_Bd;
  param_1[0x34] = in_XMM0_Be;
  param_1[0x35] = in_XMM0_Bf;
  param_1[0x36] = in_XMM0_Bg;
  param_1[0x37] = in_XMM0_Bh;
  param_1[0x38] = in_XMM0_Bi;
  param_1[0x39] = in_XMM0_Bj;
  param_1[0x3a] = in_XMM0_Bk;
  param_1[0x3b] = in_XMM0_Bl;
  param_1[0x3c] = in_XMM0_Bm;
  param_1[0x3d] = in_XMM0_Bn;
  param_1[0x3e] = in_XMM0_Bo;
  param_1[0x3f] = in_XMM0_Bp;
  puVar1 = (undefined1 *)((ulonglong)(param_1 + 0x40) & 0xffffffffffffffc0);
  for (puVar2 = param_1 + (param_3 - (longlong)((ulonglong)(param_1 + 0x40) & 0xffffffffffffffc0));
      puVar2 != (undefined1 *)0x0; puVar2 = puVar2 + -1) {
    *puVar1 = in_XMM0_Ba;
    puVar1 = puVar1 + 1;
  }
  return in_RAX;
}



// FUN_140002f00 @ 140002f00  size=0x26

undefined8 FUN_140002f00(void)

{
  undefined8 in_RAX;
  
  FUN_140002ac0();
  return in_RAX;
}



// FUN_140002f40 @ 140002f40  size=0x219

void FUN_140002f40(undefined8 *param_1,undefined8 *param_2,ulonglong param_3)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  longlong lVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  
  if (param_3 < 8) {
    if (param_3 != 0) {
      puVar10 = param_1;
      if (param_2 < param_1) {
        puVar9 = (undefined1 *)((longlong)param_1 + param_3);
        do {
          puVar2 = puVar9 + ((longlong)param_2 - (longlong)param_1) + -1;
          puVar9 = puVar9 + -1;
          param_3 = param_3 - 1;
          *puVar9 = *puVar2;
        } while (param_3 != 0);
        return;
      }
      do {
        param_3 = param_3 - 1;
        *(undefined1 *)puVar10 =
             *(undefined1 *)((longlong)puVar10 + ((longlong)param_2 - (longlong)param_1));
        puVar10 = (undefined8 *)((longlong)puVar10 + 1);
      } while (param_3 != 0);
    }
    return;
  }
  if (param_3 < 0x11) {
    uVar3 = *(undefined8 *)((longlong)param_2 + (param_3 - 8));
    *param_1 = *param_2;
    *(undefined8 *)((longlong)param_1 + (param_3 - 8)) = uVar3;
    return;
  }
  if (param_3 < 0x21) {
    uVar3 = param_2[1];
    puVar10 = (undefined8 *)((longlong)param_2 + (param_3 - 0x10));
    uVar4 = *puVar10;
    uVar5 = puVar10[1];
    *param_1 = *param_2;
    param_1[1] = uVar3;
    puVar10 = (undefined8 *)((longlong)param_1 + (param_3 - 0x10));
    *puVar10 = uVar4;
    puVar10[1] = uVar5;
    return;
  }
  lVar15 = (longlong)param_2 - (longlong)param_1;
  if ((param_2 < param_1) && (param_1 < (undefined8 *)((longlong)param_2 + param_3))) {
    puVar14 = (undefined4 *)((longlong)param_1 + lVar15 + (param_3 - 0x10));
    uVar18 = puVar14[1];
    uVar20 = puVar14[2];
    uVar22 = puVar14[3];
    puVar12 = (undefined4 *)((longlong)param_1 + (param_3 - 0x10));
    uVar16 = param_3 - 0x10;
    puVar13 = puVar12;
    uVar19 = *puVar14;
    uVar21 = uVar18;
    uVar23 = uVar20;
    uVar25 = uVar22;
    if (((ulonglong)puVar12 & 0xf) != 0) {
      puVar13 = (undefined4 *)((ulonglong)puVar12 & 0xfffffffffffffff0);
      puVar1 = (undefined4 *)((longlong)puVar13 + lVar15);
      uVar19 = *puVar1;
      uVar21 = puVar1[1];
      uVar23 = puVar1[2];
      uVar25 = puVar1[3];
      *puVar12 = *puVar14;
      *(undefined4 *)((longlong)param_1 + (param_3 - 0xc)) = uVar18;
      *(undefined4 *)((longlong)param_1 + (param_3 - 8)) = uVar20;
      *(undefined4 *)((longlong)param_1 + (param_3 - 4)) = uVar22;
      uVar16 = (longlong)puVar13 - (longlong)param_1;
    }
    uVar17 = uVar16 >> 6;
    if (uVar17 != 0) {
      uVar16 = uVar16 & 0x3f;
      puVar14 = puVar13;
      uVar18 = uVar19;
      uVar20 = uVar21;
      uVar22 = uVar23;
      uVar24 = uVar25;
      do {
        puVar10 = (undefined8 *)((longlong)puVar14 + lVar15 + -0x10);
        uVar3 = *puVar10;
        uVar4 = puVar10[1];
        puVar10 = (undefined8 *)((longlong)puVar14 + lVar15 + -0x20);
        uVar5 = *puVar10;
        uVar6 = puVar10[1];
        puVar10 = (undefined8 *)((longlong)puVar14 + lVar15 + -0x30);
        uVar7 = *puVar10;
        uVar8 = puVar10[1];
        puVar13 = (undefined4 *)((longlong)puVar14 + lVar15 + -0x40);
        uVar19 = *puVar13;
        uVar21 = puVar13[1];
        uVar23 = puVar13[2];
        uVar25 = puVar13[3];
        *puVar14 = uVar18;
        puVar14[1] = uVar20;
        puVar14[2] = uVar22;
        puVar14[3] = uVar24;
        puVar13 = puVar14 + -0x10;
        uVar17 = uVar17 - 1;
        *(undefined8 *)(puVar14 + -4) = uVar3;
        *(undefined8 *)(puVar14 + -2) = uVar4;
        *(undefined8 *)(puVar14 + -8) = uVar5;
        *(undefined8 *)(puVar14 + -6) = uVar6;
        *(undefined8 *)(puVar14 + -0xc) = uVar7;
        *(undefined8 *)(puVar14 + -10) = uVar8;
        puVar14 = puVar13;
        uVar18 = uVar19;
        uVar20 = uVar21;
        uVar22 = uVar23;
        uVar24 = uVar25;
      } while (uVar17 != 0);
    }
    for (uVar17 = uVar16 >> 4; uVar17 != 0; uVar17 = uVar17 - 1) {
      *puVar13 = uVar19;
      puVar13[1] = uVar21;
      puVar13[2] = uVar23;
      puVar13[3] = uVar25;
      puVar14 = (undefined4 *)((longlong)puVar13 + lVar15 + -0x10);
      uVar19 = *puVar14;
      uVar21 = puVar14[1];
      uVar23 = puVar14[2];
      uVar25 = puVar14[3];
      puVar13 = puVar13 + -4;
    }
    if ((uVar16 & 0xf) != 0) {
      puVar10 = (undefined8 *)((longlong)puVar13 - (uVar16 & 0xf));
      uVar3 = ((undefined8 *)((longlong)puVar10 + lVar15))[1];
      *puVar10 = *(undefined8 *)((longlong)puVar10 + lVar15);
      puVar10[1] = uVar3;
    }
    *puVar13 = uVar19;
    puVar13[1] = uVar21;
    puVar13[2] = uVar23;
    puVar13[3] = uVar25;
    return;
  }
  puVar14 = (undefined4 *)((longlong)param_1 + lVar15);
  uVar18 = puVar14[1];
  uVar20 = puVar14[2];
  uVar22 = puVar14[3];
  puVar10 = param_1 + 2;
  uVar19 = *puVar14;
  uVar21 = uVar18;
  uVar23 = uVar20;
  uVar25 = uVar22;
  if (((ulonglong)puVar10 & 0xf) != 0) {
    puVar13 = (undefined4 *)(((ulonglong)puVar10 & 0xfffffffffffffff0) + lVar15);
    uVar19 = *puVar13;
    uVar21 = puVar13[1];
    uVar23 = puVar13[2];
    uVar25 = puVar13[3];
    *(undefined4 *)param_1 = *puVar14;
    *(undefined4 *)((longlong)param_1 + 4) = uVar18;
    *(undefined4 *)(param_1 + 1) = uVar20;
    *(undefined4 *)((longlong)param_1 + 0xc) = uVar22;
    puVar10 = (undefined8 *)(((ulonglong)puVar10 & 0xfffffffffffffff0) + 0x10);
  }
  uVar16 = (longlong)param_1 + (param_3 - (longlong)puVar10);
  uVar17 = uVar16 >> 6;
  if (uVar17 != 0) {
    if (uVar17 < 0x1001) {
      uVar16 = uVar16 & 0x3f;
      puVar11 = puVar10;
      uVar18 = uVar19;
      uVar20 = uVar21;
      uVar22 = uVar23;
      uVar24 = uVar25;
      do {
        uVar3 = *(undefined8 *)((longlong)puVar11 + lVar15);
        uVar4 = ((undefined8 *)((longlong)puVar11 + lVar15))[1];
        puVar10 = (undefined8 *)((longlong)puVar11 + lVar15 + 0x10);
        uVar5 = *puVar10;
        uVar6 = puVar10[1];
        puVar10 = (undefined8 *)((longlong)puVar11 + lVar15 + 0x20);
        uVar7 = *puVar10;
        uVar8 = puVar10[1];
        puVar14 = (undefined4 *)((longlong)puVar11 + lVar15 + 0x30);
        uVar19 = *puVar14;
        uVar21 = puVar14[1];
        uVar23 = puVar14[2];
        uVar25 = puVar14[3];
        *(undefined4 *)(puVar11 + -2) = uVar18;
        *(undefined4 *)((longlong)puVar11 + -0xc) = uVar20;
        *(undefined4 *)(puVar11 + -1) = uVar22;
        *(undefined4 *)((longlong)puVar11 + -4) = uVar24;
        puVar10 = puVar11 + 8;
        uVar17 = uVar17 - 1;
        *puVar11 = uVar3;
        puVar11[1] = uVar4;
        puVar11[2] = uVar5;
        puVar11[3] = uVar6;
        puVar11[4] = uVar7;
        puVar11[5] = uVar8;
        puVar11 = puVar10;
        uVar18 = uVar19;
        uVar20 = uVar21;
        uVar22 = uVar23;
        uVar24 = uVar25;
      } while (uVar17 != 0);
    }
    else {
      uVar17 = uVar16 >> 6;
      uVar16 = uVar16 & 0x3f;
      puVar11 = puVar10;
      uVar18 = uVar19;
      uVar20 = uVar21;
      uVar22 = uVar23;
      uVar24 = uVar25;
      do {
        uVar3 = *(undefined8 *)((longlong)puVar11 + lVar15);
        uVar4 = ((undefined8 *)((longlong)puVar11 + lVar15))[1];
        puVar10 = (undefined8 *)((longlong)puVar11 + lVar15 + 0x10);
        uVar5 = *puVar10;
        uVar6 = puVar10[1];
        puVar10 = (undefined8 *)((longlong)puVar11 + lVar15 + 0x20);
        uVar7 = *puVar10;
        uVar8 = puVar10[1];
        puVar14 = (undefined4 *)((longlong)puVar11 + lVar15 + 0x30);
        uVar19 = *puVar14;
        uVar21 = puVar14[1];
        uVar23 = puVar14[2];
        uVar25 = puVar14[3];
        *(undefined4 *)(puVar11 + -2) = uVar18;
        *(undefined4 *)((longlong)puVar11 + -0xc) = uVar20;
        *(undefined4 *)(puVar11 + -1) = uVar22;
        *(undefined4 *)((longlong)puVar11 + -4) = uVar24;
        puVar10 = puVar11 + 8;
        uVar17 = uVar17 - 1;
        *puVar11 = uVar3;
        puVar11[1] = uVar4;
        puVar11[2] = uVar5;
        puVar11[3] = uVar6;
        puVar11[4] = uVar7;
        puVar11[5] = uVar8;
        puVar11 = puVar10;
        uVar18 = uVar19;
        uVar20 = uVar21;
        uVar22 = uVar23;
        uVar24 = uVar25;
      } while (uVar17 != 0);
    }
  }
  for (uVar17 = uVar16 >> 4; uVar17 != 0; uVar17 = uVar17 - 1) {
    *(undefined4 *)(puVar10 + -2) = uVar19;
    *(undefined4 *)((longlong)puVar10 + -0xc) = uVar21;
    *(undefined4 *)(puVar10 + -1) = uVar23;
    *(undefined4 *)((longlong)puVar10 + -4) = uVar25;
    puVar14 = (undefined4 *)((longlong)puVar10 + lVar15);
    uVar19 = *puVar14;
    uVar21 = puVar14[1];
    uVar23 = puVar14[2];
    uVar25 = puVar14[3];
    puVar10 = puVar10 + 2;
  }
  if ((uVar16 & 0xf) != 0) {
    puVar11 = (undefined8 *)((longlong)puVar10 + ((uVar16 & 0xf) - 0x10));
    uVar3 = ((undefined8 *)((longlong)puVar11 + lVar15))[1];
    *puVar11 = *(undefined8 *)((longlong)puVar11 + lVar15);
    puVar11[1] = uVar3;
  }
  *(undefined4 *)(puVar10 + -2) = uVar19;
  *(undefined4 *)((longlong)puVar10 + -0xc) = uVar21;
  *(undefined4 *)(puVar10 + -1) = uVar23;
  *(undefined4 *)((longlong)puVar10 + -4) = uVar25;
  return;
}



// entry @ 140007000  size=0x2b

void entry(longlong param_1)

{
  FUN_14000702c();
  FUN_140001044(param_1);
  return;
}



// FUN_14000702c @ 14000702c  size=0x2e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14000702c(void)

{
  code *pcVar1;
  
  if ((DAT_140005010 == 0) || (DAT_140005010 == 0x2b992ddfa232)) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(6);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  _DAT_140005018 = ~DAT_140005010;
  return;
}



