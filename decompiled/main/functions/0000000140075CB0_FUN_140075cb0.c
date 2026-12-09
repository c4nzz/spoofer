// FUN_140075cb0 @ 140075cb0  size=0x1b9

void FUN_140075cb0(byte *param_1,undefined1 *param_2,undefined8 param_3,float param_4,
                  undefined4 *param_5,longlong param_6)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_128 [8];
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined1 uStack_f4;
  ushort uStack_f3;
  undefined1 uStack_f1;
  undefined1 uStack_f0;
  byte bStack_ef;
  undefined2 uStack_ee;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  
  uVar2 = (uint)(byte)param_2[8] << 0x18 | (uint)(byte)param_2[9] << 0x10 |
          (uint)(byte)param_2[10] << 8 | (uint)(byte)param_2[0xb];
  pbVar1 = (byte *)FUN_140061180((ulonglong)uVar2);
  FUN_1400865c0(pbVar1,param_2);
  if (param_5 == (undefined4 *)0x0) {
    FUN_1400da1f0((undefined1 (*) [32])local_128,0,0xa0);
    iVar3 = (uint)uStack_f3 << 8;
    iVar4 = (uint)bStack_ef << 8;
    uStack_cc = 0x7f7fffff;
    uStack_bc = 0x3f800000;
    local_b8 = 0x3f800000;
    uStack_b4 = 0x3f800000;
  }
  else {
    local_128[0] = *param_5;
    local_128[1] = param_5[1];
    local_128[2] = param_5[2];
    local_128[3] = param_5[3];
    local_128[4] = param_5[4];
    local_128[5] = param_5[5];
    local_128[6] = param_5[6];
    local_128[7] = param_5[7];
    local_108 = param_5[8];
    uStack_104 = param_5[9];
    uStack_100 = param_5[10];
    uStack_fc = param_5[0xb];
    local_f8 = param_5[0xc];
    iVar3 = param_5[0xd];
    iVar4 = param_5[0xe];
    uStack_ec = param_5[0xf];
    local_e8 = param_5[0x10];
    uStack_e4 = param_5[0x11];
    uStack_e0 = param_5[0x12];
    uStack_dc = param_5[0x13];
    local_d8 = param_5[0x14];
    uStack_d4 = param_5[0x15];
    uStack_d0 = param_5[0x16];
    uStack_cc = param_5[0x17];
    local_c8 = param_5[0x18];
    uStack_c4 = param_5[0x19];
    uStack_c0 = param_5[0x1a];
    uStack_bc = param_5[0x1b];
    local_b8 = param_5[0x1c];
    uStack_b4 = param_5[0x1d];
    uStack_b0 = param_5[0x1e];
    uStack_ac = param_5[0x1f];
    local_a8 = param_5[0x20];
    uStack_a4 = param_5[0x21];
    uStack_a0 = param_5[0x22];
    uStack_9c = param_5[0x23];
    local_98 = param_5[0x24];
    uStack_94 = param_5[0x25];
    uStack_90 = param_5[0x26];
    uStack_8c = param_5[0x27];
  }
  uStack_f3 = (ushort)((uint)iVar3 >> 8);
  uStack_f1 = (undefined1)((uint)iVar3 >> 0x18);
  uStack_f0 = (undefined1)iVar4;
  bStack_ef = (byte)((uint)iVar4 >> 8);
  uStack_ee = (undefined2)((uint)iVar4 >> 0x10);
  uStack_f4 = 1;
  FUN_140075e70(param_1,pbVar1,(ulonglong)uVar2,param_4,local_128,param_6);
  return;
}


