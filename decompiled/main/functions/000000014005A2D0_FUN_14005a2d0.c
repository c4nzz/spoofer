// FUN_14005a2d0 @ 14005a2d0  size=0x167

void FUN_14005a2d0(void)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  undefined1 (*pauVar5) [32];
  float fVar6;
  float fVar7;
  float local_res8;
  float local_resc;
  undefined8 local_res10;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  
  lVar4 = DAT_14014c000;
  if (*(char *)(DAT_14014c000 + 0x28f2) != '\0') {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  fVar6 = *(float *)(DAT_14014c000 + 0x1ebc);
  *(undefined4 *)(DAT_14014c000 + 0x1e74) = 0;
  fVar7 = *(float *)(lVar4 + 0x1ec0);
  fVar2 = *(float *)(lVar4 + 0x1ec4);
  fVar3 = *(float *)(lVar4 + 0x1ec8);
  pauVar5 = FUN_14005de00(**(longlong **)(DAT_14014c000 + 0x2020),1,"##Foreground");
  local_84 = fVar7 - 3.0;
  local_80 = fVar2 + 3.0;
  local_88 = fVar6 - 3.0;
  local_7c = fVar3 + 3.0;
  local_res10 = *(undefined8 *)(lVar4 + 0x110);
  fVar6 = (float)local_res10;
  fVar7 = (float)((ulonglong)local_res10 >> 0x20);
  local_resc = local_84;
  if ((local_84 <= fVar7) && (local_resc = local_7c, fVar7 <= local_7c)) {
    local_resc = fVar7;
  }
  local_res8 = local_88;
  if ((local_88 <= fVar6) && (local_res8 = local_80, fVar6 <= local_80)) {
    local_res8 = fVar6;
  }
  FUN_1400766c0((int *)pauVar5,&local_88,&local_80,0xff00ff00,0.0,1.0,0);
  FUN_140076120((int *)pauVar5,(float *)&local_res10,&local_res8,0xff00ff00,1.0,0);
  return;
}


