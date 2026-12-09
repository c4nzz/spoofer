// FUN_1400acdb0 @ 1400acdb0  size=0x209

undefined8 FUN_1400acdb0(PEXCEPTION_RECORD param_1,PVOID param_2,longlong param_3,longlong *param_4)

{
  uint uVar1;
  longlong lVar2;
  uint *puVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  PEXCEPTION_RECORD local_58;
  longlong local_50;
  
  FUN_1400b08b0(param_3);
  lVar2 = param_4[1];
  puVar3 = (uint *)param_4[7];
  uVar8 = *param_4 - lVar2;
  uVar9 = *(uint *)(param_4 + 9);
  if ((param_1->ExceptionFlags & 0x66) == 0) {
    local_58 = param_1;
    local_50 = param_3;
    if (uVar9 < *puVar3) {
      do {
        uVar10 = (ulonglong)uVar9;
        if (((puVar3[uVar10 * 4 + 1] <= uVar8) && (uVar8 < puVar3[uVar10 * 4 + 2])) &&
           (puVar3[uVar10 * 4 + 4] != 0)) {
          if (puVar3[uVar10 * 4 + 3] != 1) {
            iVar4 = (*(code *)((ulonglong)puVar3[uVar10 * 4 + 3] + lVar2))(&local_58,param_2);
            if (iVar4 < 0) {
              return 0;
            }
            if (iVar4 < 1) goto LAB_1400acecf;
          }
          if ((param_1->ExceptionCode == 0xe06d7363) &&
             (uVar5 = FUN_1400d96d0(0x140106c98), (int)uVar5 != 0)) {
            __DestructExceptionObject((int *)param_1);
          }
          FUN_1400b0870();
          RtlUnwindEx(param_2,(PVOID)((ulonglong)puVar3[uVar10 * 4 + 4] + lVar2),param_1,
                      (PVOID)(ulonglong)param_1->ExceptionCode,(PCONTEXT)param_4[5],
                      (PUNWIND_HISTORY_TABLE)param_4[8]);
          FUN_1400b08a0();
        }
LAB_1400acecf:
        uVar9 = uVar9 + 1;
      } while (uVar9 < *puVar3);
    }
  }
  else {
    uVar1 = *puVar3;
    if (uVar9 < uVar1) {
      uVar10 = param_4[4] - lVar2;
      do {
        uVar5 = (ulonglong)uVar9;
        if ((puVar3[uVar5 * 4 + 1] <= uVar8) && (uVar8 < puVar3[uVar5 * 4 + 2])) {
          uVar11 = param_1->ExceptionFlags & 0x20;
          if (uVar11 != 0) {
            uVar7 = 0;
            if (uVar1 != 0) {
              do {
                if ((((puVar3[uVar7 * 4 + 1] <= uVar10) && (uVar10 < puVar3[uVar7 * 4 + 2])) &&
                    (puVar3[uVar7 * 4 + 4] == puVar3[uVar5 * 4 + 4])) &&
                   (puVar3[uVar7 * 4 + 3] == puVar3[uVar5 * 4 + 3])) break;
                uVar6 = (int)uVar7 + 1;
                uVar7 = (ulonglong)uVar6;
              } while (uVar6 < uVar1);
            }
            if ((uint)uVar7 != *puVar3) {
              return 1;
            }
          }
          if (puVar3[uVar5 * 4 + 4] == 0) {
            *(uint *)(param_4 + 9) = uVar9 + 1;
            (*(code *)((ulonglong)puVar3[uVar5 * 4 + 3] + lVar2))(1);
          }
          else if ((uVar10 == puVar3[uVar5 * 4 + 4]) && (uVar11 != 0)) {
            return 1;
          }
        }
        uVar1 = *puVar3;
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar1);
    }
  }
  return 1;
}


