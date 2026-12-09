// FUN_14005c190 @ 14005c190  size=0x3e5

float * FUN_14005c190(float *param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_res10;
  float local_res14;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  
  lVar3 = DAT_14014c000;
  fVar5 = *(float *)(DAT_14014c000 + 0xda8);
  fVar4 = *(float *)(DAT_14014c000 + 0xda4);
  lVar2 = **(longlong **)(DAT_14014c000 + 0x2020);
  fVar9 = *(float *)(lVar2 + 0xc);
  fVar7 = *(float *)(lVar2 + 8);
  fVar8 = fVar9 + *(float *)(lVar2 + 0x14);
  fVar6 = fVar7 + *(float *)(lVar2 + 0x10);
  if (fVar8 - fVar9 <= fVar5 + fVar5) {
    fVar5 = 0.0;
  }
  else {
    fVar5 = -fVar5;
  }
  if (fVar6 - fVar7 <= fVar4 + fVar4) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = -fVar4;
  }
  uVar1 = *(uint *)(param_2 + 0x14);
  fVar7 = fVar7 - fVar4;
  fVar9 = fVar9 - fVar5;
  fVar6 = fVar6 + fVar4;
  fVar8 = fVar8 + fVar5;
  local_98 = fVar7;
  local_94 = fVar9;
  local_90 = fVar6;
  local_8c = fVar8;
  if ((uVar1 >> 0x1c & 1) == 0) {
    if ((uVar1 >> 0x1a & 1) == 0) {
      if ((uVar1 >> 0x19 & 1) == 0) {
        *(undefined8 *)param_1 = *(undefined8 *)(param_2 + 0x28);
      }
      else {
        fVar5 = *(float *)(DAT_14014c000 + 0xdac);
        FUN_140061260(&local_res10,0x2000000);
        if ((*(int *)(lVar3 + 0x128) == 1) &&
           ((((*(char *)(DAT_14014c000 + 0x2028) == '\0' ||
              (*(char *)(DAT_14014c000 + 0x2029) == '\0')) ||
             (*(longlong *)(DAT_14014c000 + 0x2030) == 0)) &&
            (fVar4 = (fVar5 * 0.0 + local_res10) - *(float *)(param_2 + 0x30) * 0.5, fVar7 <= fVar4)
            ))) {
          fVar7 = (fVar5 * -20.0 + local_res14) - *(float *)(param_2 + 0x34);
          if (((fVar9 <= fVar7) && (fVar4 + *(float *)(param_2 + 0x30) <= fVar6)) &&
             (fVar7 + *(float *)(param_2 + 0x34) <= fVar8)) {
            *param_1 = fVar4;
            param_1[1] = fVar7;
            return param_1;
          }
        }
        if (((*(char *)(lVar3 + 0x2028) == '\0') || (*(char *)(lVar3 + 0x2029) == '\0')) ||
           (*(char *)(lVar3 + 0x72) != '\0')) {
          fStack_a0 = fVar5 * 24.0 + local_res10;
          fStack_9c = fVar5 * 24.0 + local_res14;
        }
        else {
          fStack_9c = local_res14 + 8.0;
          fStack_a0 = local_res10 + 16.0;
        }
        local_a8 = local_res10 - 16.0;
        fStack_a4 = local_res14 - 8.0;
        local_res10 = fVar5 * 16.0 + local_res10;
        local_res14 = fVar5 * 10.0 + local_res14;
        FUN_14005c580(param_1,&local_res10,(float *)(param_2 + 0x30),(uint *)(param_2 + 0xe4),
                      &local_98,&local_a8,2);
      }
    }
    else {
      local_a8 = *(float *)(param_2 + 0x28);
      fStack_a4 = *(float *)(param_2 + 0x2c);
      fStack_a0 = local_a8;
      fStack_9c = fStack_a4;
      FUN_14005c580(param_1,(float *)(param_2 + 0x28),(float *)(param_2 + 0x30),
                    (uint *)(param_2 + 0xe4),&local_98,&local_a8,0);
    }
  }
  else {
    lVar2 = *(longlong *)
             (((longlong)*(int *)(DAT_14014c000 + 0x1490) + -2) * 0x88 +
             *(longlong *)(DAT_14014c000 + 0x1498));
    if (*(char *)(lVar2 + 0x17b) == '\0') {
      local_a8 = *(float *)(lVar2 + 0x28) + *(float *)(DAT_14014c000 + 0xcdc);
      fStack_a4 = -3.4028235e+38;
      fStack_9c = 3.4028235e+38;
      fStack_a0 = ((*(float *)(lVar2 + 0x28) + *(float *)(lVar2 + 0x30)) -
                  *(float *)(DAT_14014c000 + 0xcdc)) - *(float *)(lVar2 + 0xc0);
    }
    else {
      fStack_a4 = *(float *)(lVar2 + 0x26c);
      fStack_9c = *(float *)(lVar2 + 0x274);
      local_a8 = -3.4028235e+38;
      fStack_a0 = 3.4028235e+38;
    }
    FUN_14005c580(param_1,(float *)(param_2 + 0x28),(float *)(param_2 + 0x30),
                  (uint *)(param_2 + 0xe4),&local_98,&local_a8,0);
  }
  return param_1;
}


