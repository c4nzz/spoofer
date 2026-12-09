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


