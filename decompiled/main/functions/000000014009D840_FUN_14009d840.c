// FUN_14009d840 @ 14009d840  size=0x22a

void FUN_14009d840(uint param_1)

{
  longlong *plVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  ulonglong uVar6;
  float fVar7;
  float fVar8;
  longlong local_res10;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  longlong local_48;
  undefined8 local_40;
  
  lVar2 = DAT_14014c000;
  uVar6 = (ulonglong)(int)param_1;
  pcVar5 = "#SCROLLY";
  if (param_1 == 0) {
    pcVar5 = "#SCROLLX";
  }
  plVar1 = *(longlong **)(DAT_14014c000 + 0x14c0);
  uVar3 = FUN_14005d490(plVar1,(byte *)pcVar5,0);
  fVar7 = *(float *)((longlong)plVar1 + (uVar6 ^ 1) * 4 + 0xc0);
  fVar8 = (float)(int)(*(float *)((longlong)plVar1 + 100) * 0.5 + 0.5);
  if ((*(uint *)((longlong)plVar1 + 0x14) >> 10 & 1) == 0) {
    local_54 = fVar8;
    if ((*(uint *)((longlong)plVar1 + 0x14) & 1) == 0) {
      local_54 = 0.0;
    }
  }
  else {
    local_54 = (float)(int)(*(float *)(DAT_14014c000 + 0xcd0) * 0.5 + 0.5);
  }
  if (param_1 == 0) {
    local_58 = *(float *)(plVar1 + 0x45) + fVar8;
    local_54 = *(float *)((longlong)plVar1 + 0x2c) + fVar8;
    local_50 = *(float *)(plVar1 + 0x46) - fVar8;
    local_4c = (*(float *)((longlong)plVar1 + 0x2c) + *(float *)((longlong)plVar1 + 0x34)) - fVar8;
    fVar7 = local_4c - fVar7;
    if (local_54 <= fVar7) {
      local_54 = fVar7;
    }
  }
  else {
    local_58 = *(float *)(plVar1 + 5);
    local_54 = *(float *)((longlong)plVar1 + 0x22c) + local_54;
    local_4c = *(float *)((longlong)plVar1 + 0x234) - fVar8;
    local_50 = (local_58 + *(float *)(plVar1 + 6)) - fVar8;
    fVar7 = local_50 - fVar7;
    if (local_58 <= fVar7) {
      local_58 = fVar7;
    }
  }
  local_48 = plVar1[5];
  local_40 = CONCAT44((float)((ulonglong)plVar1[6] >> 0x20) + (float)((ulonglong)local_48 >> 0x20),
                      (float)plVar1[6] + (float)local_48);
  uVar4 = FUN_140077600(&local_58,(float *)&local_48,*(float *)(lVar2 + 0xc98));
  fVar7 = *(float *)((longlong)plVar1 + uVar6 * 4 + 0x58);
  local_res10 = (longlong)*(float *)((longlong)plVar1 + uVar6 * 4 + 0x98);
  FUN_14009da70(&local_58,uVar3,param_1,&local_res10,
                (longlong)
                (*(float *)((longlong)plVar1 + uVar6 * 4 + 0x230) -
                *(float *)((longlong)plVar1 + uVar6 * 4 + 0x228)),
                (longlong)(fVar7 + fVar7 + *(float *)((longlong)plVar1 + uVar6 * 4 + 0x40)),uVar4);
  *(float *)((longlong)plVar1 + uVar6 * 4 + 0x98) = (float)local_res10;
  return;
}


