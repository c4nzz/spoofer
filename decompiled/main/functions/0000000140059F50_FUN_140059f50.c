// FUN_140059f50 @ 140059f50  size=0x245

void FUN_140059f50(uint param_1,int param_2,char *param_3,longlong param_4)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  size_t sVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  longlong lVar11;
  longlong in_stack_ffffffffffffffb8;
  longlong local_38;
  char *local_30 [3];
  
  lVar3 = DAT_14014c000;
  if (*(char *)(DAT_14014c000 + 0x293c) == '\0') {
    return;
  }
  cVar1 = *(char *)(DAT_14014c000 + 0x293e);
  lVar11 = (longlong)cVar1;
  lVar2 = *(longlong *)(DAT_14014c000 + 0x14c0);
  if (cVar1 == -1) {
    iVar4 = *(int *)(DAT_14014c000 + 0x2944);
    *(undefined1 *)(DAT_14014c000 + 0x293e) = 0;
    iVar8 = *(int *)(lVar2 + 0x108) + 1;
    local_30[0] = (char *)0xff000000000000;
    if (iVar4 < iVar8) {
      if (iVar4 == 0) {
        iVar4 = 8;
      }
      else {
        iVar4 = iVar4 / 2 + iVar4;
      }
      iVar6 = iVar8;
      if (iVar8 < iVar4) {
        iVar6 = iVar4;
      }
      FUN_140072b20((int *)(lVar3 + 0x2940),iVar6);
    }
    for (iVar4 = *(int *)(lVar3 + 0x2940); iVar4 < iVar8; iVar4 = iVar4 + 1) {
      lVar11 = *(longlong *)(lVar3 + 0x2948);
      *(char **)(lVar11 + (longlong)iVar4 * 0xc) = local_30[0];
      *(undefined4 *)(lVar11 + 8 + (longlong)iVar4 * 0xc) = 0xffffffff;
    }
    *(int *)(lVar3 + 0x2940) = iVar8;
    iVar8 = 0;
    iVar4 = *(int *)(lVar2 + 0x108);
    if (iVar4 + 1 < 1) {
      return;
    }
    do {
      if (iVar8 < iVar4) {
        uVar7 = *(uint *)(*(longlong *)(lVar2 + 0x110) + (longlong)iVar8 * 4);
      }
      else {
        uVar7 = param_1;
      }
      lVar11 = (longlong)iVar8;
      iVar8 = iVar8 + 1;
      *(uint *)(*(longlong *)(lVar3 + 0x2948) + lVar11 * 0xc) = uVar7;
      iVar4 = *(int *)(lVar2 + 0x108);
    } while (iVar8 < iVar4 + 1);
    return;
  }
  if ((int)cVar1 != *(int *)(lVar2 + 0x108)) {
    return;
  }
  lVar2 = *(longlong *)(DAT_14014c000 + 0x2948);
  if (*(int *)(lVar2 + 8 + lVar11 * 0xc) != -1) goto LAB_14005a15f;
  local_30[0] = (char *)0x0;
  local_38 = 0;
  if (param_2 == 4) {
    pcVar10 = (char *)((ulonglong)param_3 & 0xffffffff);
    pcVar9 = "%d";
LAB_14005a129:
    FUN_14005e3d0((longlong *)local_30,&local_38,pcVar9,pcVar10,in_stack_ffffffffffffffb8);
  }
  else if (param_2 == 0xb) {
    if (param_4 == 0) {
      sVar5 = strlen(param_3);
      pcVar9 = (char *)(sVar5 & 0xffffffff);
    }
    else {
      pcVar9 = (char *)(ulonglong)(uint)((int)param_4 - (int)param_3);
    }
    FUN_14005e3d0((longlong *)local_30,&local_38,"%.*s",pcVar9,(longlong)param_3);
  }
  else if (param_2 == 0xc) {
    FUN_14005e3d0((longlong *)local_30,&local_38,"(void*)0x%p",param_3,in_stack_ffffffffffffffb8);
  }
  else if (param_2 == 0xd) {
    pcVar10 = (char *)(ulonglong)param_1;
    pcVar9 = "0x%08X [override]";
    goto LAB_14005a129;
  }
  iVar8 = *(int *)(lVar3 + 0x2950);
  iVar4 = iVar8 + -1;
  if (iVar8 == 0) {
    iVar4 = 0;
  }
  *(int *)(lVar2 + 8 + lVar11 * 0xc) = iVar4;
  FUN_140071d30((int *)(lVar3 + 0x2950),local_30[0],local_38 + 1);
LAB_14005a15f:
  *(undefined1 *)(lVar2 + 5 + lVar11 * 0xc) = 1;
  if (*(char *)(lVar2 + 6 + lVar11 * 0xc) == -1) {
    *(char *)(lVar2 + 6 + lVar11 * 0xc) = (char)param_2;
  }
  return;
}


