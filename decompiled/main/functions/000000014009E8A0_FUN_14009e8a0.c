// FUN_14009e8a0 @ 14009e8a0  size=0x279

void FUN_14009e8a0(ulonglong param_1,float param_2)

{
  longlong lVar1;
  int *piVar2;
  longlong lVar3;
  uint uVar4;
  undefined8 uVar5;
  float *pfVar6;
  longlong lVar7;
  float *pfVar8;
  ulonglong uVar9;
  float fVar10;
  float fVar11;
  float local_res18;
  float local_res1c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  lVar1 = DAT_14014c000;
  *(undefined1 *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0xce) = 1;
  lVar3 = DAT_14014c000;
  lVar1 = *(longlong *)(lVar1 + 0x14c0);
  if (*(char *)(lVar1 + 0xd1) == '\0') {
    if ((param_1 & 2) == 0) {
      if ((param_1 & 1) != 0) {
        fVar10 = *(float *)(lVar1 + 0x250);
        fVar11 = *(float *)(lVar1 + 0x118);
        if ((param_1 & 4) == 0) {
          lVar7 = 0;
        }
        else {
          lVar7 = *(longlong *)(lVar1 + 0x1c8);
          if (lVar7 != 0) {
            fVar11 = *(float *)(lVar1 + 0x28) + *(float *)(lVar1 + 0x15c);
            fVar10 = *(float *)(lVar1 + 0x28) + *(float *)(lVar1 + 0x30);
            FUN_14008dea0();
          }
        }
        local_44 = *(float *)(lVar1 + 0x11c);
        local_3c = local_44 + param_2;
        local_res18 = 0.0;
        local_res1c = param_2;
        local_48 = fVar11;
        local_40 = fVar10;
        FUN_140060860(&local_res18,-1.0);
        uVar5 = FUN_1400602f0(&local_48,(float *)0x0,(float *)0x0,0);
        if ((char)uVar5 != '\0') {
          piVar2 = *(int **)(lVar1 + 0x2c8);
          uVar4 = FUN_14005d290(0x1c,1.0);
          uVar9 = (ulonglong)uVar4;
          FUN_140077070(piVar2,&local_48,&local_40,uVar4,0.0,0);
          if (*(char *)(lVar3 + 0x2830) != '\0') {
            FUN_140060dc0((longlong)&local_48,"--------------------------------\n",(char *)0x0,uVar9
                         );
          }
        }
        if (lVar7 != 0) {
          FUN_14008ddf0();
          *(undefined4 *)(lVar7 + 0x1c) = *(undefined4 *)(lVar1 + 0x11c);
        }
      }
    }
    else {
      local_44 = *(float *)(lVar1 + 0x11c);
      local_48 = *(float *)(lVar1 + 0x118);
      local_3c = local_44 + *(float *)(lVar1 + 0x144);
      local_40 = local_48 + param_2;
      local_res1c = 0.0;
      local_res18 = param_2;
      FUN_140060860(&local_res18,-1.0);
      uVar5 = FUN_1400602f0(&local_48,(float *)0x0,(float *)0x0,0);
      if ((char)uVar5 != '\0') {
        piVar2 = *(int **)(lVar1 + 0x2c8);
        uVar4 = FUN_14005d290(0x1c,1.0);
        uVar9 = (ulonglong)uVar4;
        pfVar8 = &local_40;
        pfVar6 = &local_48;
        FUN_140077070(piVar2,pfVar6,pfVar8,uVar4,0.0,0);
        if (*(char *)(lVar3 + 0x2830) != '\0') {
          FUN_140060fc0(0x140102668,pfVar6,pfVar8,uVar9);
        }
      }
    }
  }
  return;
}


