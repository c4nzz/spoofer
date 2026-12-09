// FUN_140095d60 @ 140095d60  size=0x1e2

void FUN_140095d60(char *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  longlong local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  byte *local_68;
  byte *local_60;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  
  lVar1 = DAT_14014c000;
  *(undefined1 *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0xce) = 1;
  lVar2 = DAT_14014c000;
  lVar1 = *(longlong *)(lVar1 + 0x14c0);
  if (*(char *)(lVar1 + 0xd1) == '\0') {
    local_res10 = param_2;
    local_res18 = param_3;
    local_res20 = param_4;
    FUN_14005e570((longlong *)&local_60,(longlong *)&local_68,param_1,&local_res10);
    FUN_1400584a0((undefined8 *)&local_70,local_60,local_68,(byte *)0x0,-1.0);
    if (local_70 <= 0.0) {
      local_70 = 0.0;
    }
    else {
      local_70 = *(float *)(lVar2 + 0xcc4) + *(float *)(lVar2 + 0xcc4) + local_70;
    }
    local_78 = local_70 + *(float *)(lVar2 + 0x11d0);
    local_74 = local_6c;
    fVar6 = *(float *)(lVar1 + 0x11c) + *(float *)(lVar1 + 0x150);
    fVar5 = *(float *)(lVar1 + 0x118);
    FUN_140060860(&local_78,0.0);
    local_50 = fVar5 + local_78;
    local_4c = fVar6 + local_74;
    local_58 = fVar5;
    local_54 = fVar6;
    uVar4 = FUN_1400602f0(&local_58,(float *)0x0,(float *)0x0,0);
    if ((char)uVar4 != '\0') {
      uVar3 = FUN_14005d290(0,1.0);
      fVar5 = *(float *)(lVar2 + 0x11d0) * 0.5;
      FUN_140080080(*(int **)(lVar1 + 0x2c8),
                    CONCAT44(local_54 + fVar5,local_58 + fVar5 + *(float *)(lVar2 + 0xcc4)),uVar3);
      FUN_1400695e0(CONCAT44(local_54 + 0.0,
                             *(float *)(lVar2 + 0xcc4) + *(float *)(lVar2 + 0xcc4) +
                             *(float *)(lVar2 + 0x11d0) + local_58),local_60,local_68,'\0');
    }
  }
  return;
}


