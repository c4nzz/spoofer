// FUN_1400a3760 @ 1400a3760  size=0x31d

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1400a3760(void)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined1 auStack_1f8 [32];
  longlong *local_1d8;
  longlong *local_1d0;
  ulonglong local_1c8 [3];
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined4 local_168;
  undefined1 local_164;
  undefined1 local_163 [235];
  char *local_78;
  undefined4 local_70;
  undefined8 local_6c;
  undefined8 local_64;
  undefined4 local_5c;
  char *local_58;
  undefined4 local_50;
  undefined8 local_4c;
  undefined8 local_44;
  undefined4 local_3c;
  char *local_38;
  undefined4 local_30;
  undefined8 local_2c;
  undefined8 local_24;
  undefined4 local_1c;
  ulonglong local_18;
  
  local_18 = DAT_14013bd80 ^ (ulonglong)auStack_1f8;
  lVar1 = FUN_14005d330();
  if (lVar1 == 0) {
    plVar4 = (longlong *)0x0;
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_14005d500();
    plVar4 = *(longlong **)(uVar2 + 0xa8);
  }
  if (*plVar4 != 0) {
    FUN_1400a3d30();
    local_1d8 = plVar4 + 5;
    uVar2 = (**(code **)(*(longlong *)*plVar4 + 0x60))((longlong *)*plVar4,&DAT_140102af0,0x36c,0);
    if (-1 < (int)uVar2) {
      local_78 = "POSITION";
      local_70 = 0;
      local_58 = "TEXCOORD";
      local_6c = 0x10;
      local_38 = "COLOR";
      local_64 = 0;
      local_1d0 = plVar4 + 6;
      local_5c = 0;
      local_50 = 0;
      local_4c = 0x10;
      local_44 = 8;
      local_3c = 0;
      local_30 = 0;
      local_2c = 0x1c;
      local_24 = 0x10;
      local_1c = 0;
      local_1d8 = (longlong *)0x36c;
      uVar2 = (**(code **)(*(longlong *)*plVar4 + 0x58))
                        ((longlong *)*plVar4,&local_78,3,&DAT_140102af0);
      if (-1 < (int)uVar2) {
        local_1c8[2] = 0;
        local_1c8[0] = 0x200000040;
        local_1c8[1] = 0x1000000000004;
        (**(code **)(*(longlong *)*plVar4 + 0x18))((longlong *)*plVar4,local_1c8,0,plVar4 + 7);
        local_1d8 = plVar4 + 8;
        uVar2 = (**(code **)(*(longlong *)*plVar4 + 0x78))
                          ((longlong *)*plVar4,&DAT_140102e60,0x294,0);
        if (-1 < (int)uVar2) {
          local_184 = 0;
          FUN_1400da1f0((undefined1 (*) [32])local_163,0,0xe3);
          local_188 = 0;
          local_180 = 1;
          local_17c = 5;
          local_178 = 0x100000006;
          uStack_170 = 0x600000002;
          local_168 = 1;
          local_164 = 0xf;
          (**(code **)(*(longlong *)*plVar4 + 0xa0))((longlong *)*plVar4,&local_188,plVar4 + 0xc);
          local_1c8[1] = 0;
          local_1c8[2] = 0;
          uStack_1a8 = 0;
          uStack_1a4 = 0;
          local_1c8[0] = 0x100000003;
          local_1ac = 1;
          local_1b0 = 1;
          (**(code **)(*(longlong *)*plVar4 + 0xb0))((longlong *)*plVar4,local_1c8,plVar4 + 0xb);
          local_1c8[0] = 0x100000000;
          local_1c8[1] = 8;
          uStack_1a8 = 8;
          uStack_1a4 = 1;
          uStack_1a0 = 1;
          uStack_19c = 1;
          local_1ac = 1;
          local_1b0 = 1;
          local_1c8[2] = 0x100000000;
          uStack_198 = 8;
          (**(code **)(*(longlong *)*plVar4 + 0xa8))((longlong *)*plVar4,local_1c8,plVar4 + 0xd);
          local_1c8[2] = 0;
          local_1ac = 0;
          uStack_1a8 = 0;
          uStack_1a4 = 0;
          uStack_1a0 = 0;
          local_1c8[0] = 0x300000015;
          local_1c8[1] = 0x300000003;
          local_1b0 = 8;
          uStack_19c = 0;
          uStack_198 = 0;
          (**(code **)(*(longlong *)*plVar4 + 0xb8))((longlong *)*plVar4,local_1c8,plVar4 + 9);
          local_1c8[0] = local_1c8[0] & 0xffffffff00000000;
          uVar3 = (**(code **)(*(longlong *)*plVar4 + 0xb8))
                            ((longlong *)*plVar4,local_1c8,plVar4 + 10);
          return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
        }
      }
    }
  }
  return uVar2 & 0xffffffffffffff00;
}


