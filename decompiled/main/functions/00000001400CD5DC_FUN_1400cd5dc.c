// FUN_1400cd5dc @ 1400cd5dc  size=0x187

void FUN_1400cd5dc(void)

{
  undefined4 uVar1;
  DWORD DVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int local_res8 [2];
  undefined4 local_res10 [2];
  int local_res18 [2];
  
  puVar4 = (undefined8 *)FUN_1400cca54();
  puVar5 = (undefined8 *)FUN_1400cca5c();
  iVar9 = 0;
  local_res8[0] = 0;
  local_res10[0] = 0;
  local_res18[0] = 0;
  uVar6 = FUN_1400ccac4(local_res8);
  if ((int)uVar6 == 0) {
    uVar6 = FUN_1400cca64(local_res10);
    if ((int)uVar6 == 0) {
      uVar6 = FUN_1400cca94(local_res18);
      if ((int)uVar6 == 0) {
        FUN_1400c5f70(DAT_14014d398);
        DAT_14014d398 = (LPVOID)0x0;
        DVar2 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_14014d3b0);
        if (DVar2 != 0xffffffff) {
          local_res8[0] = DAT_14014d3b0 * 0x3c;
          local_res10[0] = 1;
          DAT_14014d3a0 = 1;
          if (DAT_14014d3f6 != 0) {
            local_res8[0] = DAT_14014d404 * 0x3c + local_res8[0];
          }
          if ((DAT_14014d44a == 0) || (DAT_14014d458 == 0)) {
            local_res10[0] = 0;
          }
          else {
            iVar9 = (DAT_14014d458 - DAT_14014d404) * 0x3c;
          }
          local_res18[0] = iVar9;
          FUN_1400da1f0((undefined1 (*) [32])*puVar5,0,0x80);
          FUN_1400da1f0((undefined1 (*) [32])puVar5[1],0,0x80);
          FUN_1400da1f0((undefined1 (*) [32])*puVar4,0,0x40);
          FUN_1400da1f0((undefined1 (*) [32])puVar4[1],0,0x40);
          uVar3 = FUN_1400c1210();
          FUN_1400cd87c((LPCWSTR)&DAT_14014d3b4,(short *)*puVar5,(LPSTR)*puVar4,uVar3);
          FUN_1400cd87c((LPCWSTR)&DAT_14014d408,(short *)puVar5[1],(LPSTR)puVar4[1],uVar3);
        }
        iVar9 = local_res8[0];
        piVar7 = FUN_1400cca4c();
        uVar1 = local_res10[0];
        *piVar7 = iVar9;
        puVar8 = FUN_1400cca3c();
        iVar9 = local_res18[0];
        *puVar8 = uVar1;
        piVar7 = FUN_1400cca44();
        *piVar7 = iVar9;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
}


