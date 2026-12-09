// FUN_140085860 @ 140085860  size=0xb9

void FUN_140085860(int *param_1)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  int iVar5;
  longlong lVar6;
  undefined1 auVar7 [16];
  
  iVar2 = *param_1;
  lVar6 = (longlong)iVar2;
  lVar3 = *(longlong *)(param_1 + 2);
  lVar1 = lVar3 + lVar6 * 0x48;
  if (*(int *)(lVar3 + -0x20 + lVar6 * 0x48) == 0) {
    if (1 < iVar2) {
      iVar5 = memcmp(param_1 + 0x18,(void *)(lVar3 + -0x90 + lVar6 * 0x48),0x24);
      if (((iVar5 == 0) &&
          (*(int *)(lVar3 + -0x6c + lVar6 * 0x48) + *(int *)(lVar3 + -0x68 + lVar6 * 0x48) ==
           *(int *)(lVar3 + -0x24 + lVar6 * 0x48))) &&
         (*(longlong *)(lVar3 + -0x60 + lVar6 * 0x48) == 0)) {
        *param_1 = iVar2 + -1;
        return;
      }
    }
  }
  else {
    auVar7[0] = -(*(char *)(lVar1 + -0x48) == (char)param_1[0x18]);
    auVar7[1] = -(*(char *)(lVar1 + -0x47) == *(char *)((longlong)param_1 + 0x61));
    auVar7[2] = -(*(char *)(lVar1 + -0x46) == *(char *)((longlong)param_1 + 0x62));
    auVar7[3] = -(*(char *)(lVar1 + -0x45) == *(char *)((longlong)param_1 + 99));
    auVar7[4] = -(*(char *)(lVar1 + -0x44) == (char)param_1[0x19]);
    auVar7[5] = -(*(char *)(lVar1 + -0x43) == *(char *)((longlong)param_1 + 0x65));
    auVar7[6] = -(*(char *)(lVar1 + -0x42) == *(char *)((longlong)param_1 + 0x66));
    auVar7[7] = -(*(char *)(lVar1 + -0x41) == *(char *)((longlong)param_1 + 0x67));
    auVar7[8] = -(*(char *)(lVar1 + -0x40) == (char)param_1[0x1a]);
    auVar7[9] = -(*(char *)(lVar1 + -0x3f) == *(char *)((longlong)param_1 + 0x69));
    auVar7[10] = -(*(char *)(lVar1 + -0x3e) == *(char *)((longlong)param_1 + 0x6a));
    auVar7[0xb] = -(*(char *)(lVar1 + -0x3d) == *(char *)((longlong)param_1 + 0x6b));
    auVar7[0xc] = -(*(char *)(lVar1 + -0x3c) == (char)param_1[0x1b]);
    auVar7[0xd] = -(*(char *)(lVar1 + -0x3b) == *(char *)((longlong)param_1 + 0x6d));
    auVar7[0xe] = -(*(char *)(lVar1 + -0x3a) == *(char *)((longlong)param_1 + 0x6e));
    auVar7[0xf] = -(*(char *)(lVar1 + -0x39) == *(char *)((longlong)param_1 + 0x6f));
    if ((ushort)((ushort)(SUB161(auVar7 >> 7,0) & 1) | (ushort)(SUB161(auVar7 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar7 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar7 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar7 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar7 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar7 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar7 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar7 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar7 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar7 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar7 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar7 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar7 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar7 >> 0x77,0) & 1) << 0xe | (ushort)(auVar7[0xf] >> 7) << 0xf)
        != 0xffff) {
      FUN_140075140(param_1);
      return;
    }
  }
  uVar4 = *(undefined8 *)(param_1 + 0x1a);
  *(undefined8 *)(lVar1 + -0x48) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(lVar1 + -0x40) = uVar4;
  return;
}


