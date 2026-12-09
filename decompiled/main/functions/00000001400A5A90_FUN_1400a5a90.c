// FUN_1400a5a90 @ 1400a5a90  size=0x4ec

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1400a5a90(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 auStack_a8 [32];
  int local_88;
  byte local_84;
  byte local_82;
  byte local_81;
  short local_80;
  short local_7e;
  short local_7c;
  short local_7a;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  ulonglong local_60;
  
  local_60 = DAT_14013bd80 ^ (ulonglong)auStack_a8;
  lVar1 = *(longlong *)(param_1 + 0xa0);
  if (*(char *)(lVar1 + 0x31) != '\0') {
    bVar3 = false;
    local_68 = 0;
    local_78 = 0;
    uStack_70 = 0;
    if (*(code **)(lVar1 + 0x40) != (code *)0x0) {
      iVar2 = (**(code **)(lVar1 + 0x40))(0,1,&local_78);
      bVar3 = iVar2 == 0;
    }
    *(bool *)(lVar1 + 0x30) = bVar3;
    *(undefined1 *)(lVar1 + 0x31) = 0;
  }
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffffe;
  if (((*(char *)(lVar1 + 0x30) != '\0') && (*(code **)(lVar1 + 0x48) != (code *)0x0)) &&
     (iVar2 = (**(code **)(lVar1 + 0x48))(0,&local_88), iVar2 == 0)) {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 1;
    if ((*(int *)(lVar1 + 0x50) == 0) || (*(int *)(lVar1 + 0x50) != local_88)) {
      *(int *)(lVar1 + 0x50) = local_88;
      FUN_1400540c0(param_1,0x278,local_84 >> 4 & 1);
      FUN_1400540c0(param_1,0x279,local_84 >> 5 & 1);
      FUN_1400540c0(param_1,0x27a,(byte)((ushort)_local_84 >> 0xe) & 1);
      FUN_1400540c0(param_1,0x27b,(byte)((ushort)_local_84 >> 0xd) & 1);
      FUN_1400540c0(param_1,0x27c,(byte)((ushort)_local_84 >> 0xf));
      FUN_1400540c0(param_1,0x27d,(byte)((ushort)_local_84 >> 0xc) & 1);
      FUN_1400540c0(param_1,0x27e,local_84 >> 2 & 1);
      FUN_1400540c0(param_1,0x27f,local_84 >> 3 & 1);
      FUN_1400540c0(param_1,0x280,local_84 & 1);
      FUN_1400540c0(param_1,0x281,local_84 >> 1 & 1);
      FUN_1400540c0(param_1,0x282,(byte)((ushort)_local_84 >> 8) & 1);
      FUN_1400540c0(param_1,0x283,(byte)((ushort)_local_84 >> 9) & 1);
      fVar6 = 0.0;
      fVar4 = (float)(int)(local_82 - 0x1e) / 225.0;
      if (0.0 <= fVar4) {
        fVar5 = 1.0;
        if (fVar4 <= 1.0) {
          fVar5 = fVar4;
        }
      }
      else {
        fVar5 = 0.0;
      }
      FUN_140053ee0(param_1,0x284,0.1 < fVar4,fVar5);
      fVar4 = (float)(int)(local_81 - 0x1e) / 225.0;
      if (0.0 <= fVar4) {
        fVar5 = 1.0;
        if (fVar4 <= 1.0) {
          fVar5 = fVar4;
        }
      }
      else {
        fVar5 = 0.0;
      }
      FUN_140053ee0(param_1,0x285,0.1 < fVar4,fVar5);
      FUN_1400540c0(param_1,0x286,local_84 >> 6 & 1);
      FUN_1400540c0(param_1,0x287,local_84 >> 7);
      fVar4 = (float)(local_80 + 0x1ea9) / -24919.0;
      if (0.0 <= fVar4) {
        fVar5 = 1.0;
        if (fVar4 <= 1.0) {
          fVar5 = fVar4;
        }
      }
      else {
        fVar5 = 0.0;
      }
      FUN_140053ee0(param_1,0x288,0.1 < fVar4,fVar5);
      fVar4 = (float)(local_80 + -0x1ea9) / 24918.0;
      if (0.0 <= fVar4) {
        fVar5 = 1.0;
        if (fVar4 <= 1.0) {
          fVar5 = fVar4;
        }
      }
      else {
        fVar5 = 0.0;
      }
      FUN_140053ee0(param_1,0x289,0.1 < fVar4,fVar5);
      fVar4 = (float)(local_7e + -0x1ea9) / 24918.0;
      if (0.0 <= fVar4) {
        fVar5 = 1.0;
        if (fVar4 <= 1.0) {
          fVar5 = fVar4;
        }
      }
      else {
        fVar5 = 0.0;
      }
      FUN_140053ee0(param_1,0x28a,0.1 < fVar4,fVar5);
      fVar4 = (float)(local_7e + 0x1ea9) / -24919.0;
      if (0.0 <= fVar4) {
        fVar5 = 1.0;
        if (fVar4 <= 1.0) {
          fVar5 = fVar4;
        }
      }
      else {
        fVar5 = 0.0;
      }
      FUN_140053ee0(param_1,0x28b,0.1 < fVar4,fVar5);
      fVar4 = (float)(local_7c + 0x1ea9) / -24919.0;
      if (0.0 <= fVar4) {
        fVar5 = 1.0;
        if (fVar4 <= 1.0) {
          fVar5 = fVar4;
        }
      }
      else {
        fVar5 = 0.0;
      }
      FUN_140053ee0(param_1,0x28c,0.1 < fVar4,fVar5);
      fVar4 = (float)(local_7c + -0x1ea9) / 24918.0;
      if (0.0 <= fVar4) {
        fVar5 = 1.0;
        if (fVar4 <= 1.0) {
          fVar5 = fVar4;
        }
      }
      else {
        fVar5 = 0.0;
      }
      FUN_140053ee0(param_1,0x28d,0.1 < fVar4,fVar5);
      fVar4 = (float)(local_7a + -0x1ea9) / 24918.0;
      if (0.0 <= fVar4) {
        fVar5 = 1.0;
        if (fVar4 <= 1.0) {
          fVar5 = fVar4;
        }
      }
      else {
        fVar5 = 0.0;
      }
      FUN_140053ee0(param_1,0x28e,0.1 < fVar4,fVar5);
      fVar4 = (float)(local_7a + 0x1ea9) / -24919.0;
      if ((0.0 <= fVar4) && (fVar6 = 1.0, fVar4 <= 1.0)) {
        fVar6 = fVar4;
      }
      FUN_140053ee0(param_1,0x28f,0.1 < fVar4,fVar6);
    }
  }
  return;
}


