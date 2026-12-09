// FUN_140079f60 @ 140079f60  size=0x45f

void FUN_140079f60(uint *param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4)

{
  longlong lVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  char cVar23;
  char cVar24;
  char cVar25;
  char cVar26;
  char cVar27;
  char cVar28;
  char cVar29;
  char cVar30;
  char cVar31;
  char cVar32;
  undefined1 uVar33;
  char cVar34;
  undefined4 uVar35;
  ushort *puVar36;
  ulonglong uVar37;
  longlong lVar38;
  undefined1 *puVar39;
  undefined4 *puVar40;
  char *pcVar41;
  int iVar42;
  undefined4 uVar43;
  int iVar44;
  int iVar45;
  char *pcVar46;
  longlong lVar47;
  int iVar48;
  char *pcVar49;
  uint uVar50;
  uint uVar51;
  undefined8 local_48;
  undefined8 uStack_40;
  
  iVar44 = 2;
  lVar1 = *(longlong *)(param_1 + 0x28);
  uVar35 = 2;
  if ((*param_1 >> 1 & 1) == 0) {
    uVar35 = 0xf5;
  }
  iVar42 = 0x1b;
  uVar43 = 2;
  if ((*param_1 & 2) == 0) {
    uVar43 = 0x1b;
  }
  local_48 = 0;
  uStack_40 = 0;
  puVar36 = (ushort *)
            FUN_14007b750((byte *)param_1,(ulonglong)*(uint *)(lVar1 + 0xec),param_3,param_4);
  if (puVar36 == (ushort *)0x0) {
    uVar37 = FUN_140075020((longlong)param_1,uVar35,uVar43,(undefined2 *)&local_48);
    uVar50 = (uint)(ushort)local_48;
    *(int *)(lVar1 + 0xec) = (int)uVar37;
    lVar1 = *(longlong *)(param_1 + 0xe);
    iVar45 = *(int *)(lVar1 + 0x20);
    if ((*param_1 & 2) == 0) {
      pcVar41 = 
      "..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          - XX       XX ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         -X..X     X..X---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         -X...X   X...XX           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         - X...X X...X XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         -  X...X...X  X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       -   X.....X   X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    -    X...X    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  -     X.X     X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X -    X...X    X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..X-   X.....X   X......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..X-  X...X...X  X.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........X- X...X X...X X........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............X-X...X   X...XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............X-X..X     X..XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............X- XX       XX X......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............X--------------X...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...." /* TRUNCATED STRING LITERAL */
      ;
      pcVar46 = 
      "..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          - XX       XX ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         -X..X     X..X---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         -X...X   X...XX           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         - X...X X...X XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         -  X...X...X  X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       -   X.....X   X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    -    X...X    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  -     X.X     X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X -    X...X    X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..X-   X.....X   X......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..X-  X...X...X  X.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........X- X...X X...X X........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............X-X...X   X...XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............X-X..X     X..XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............X- XX       XX X......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............X--------------X...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...." /* TRUNCATED STRING LITERAL */
      ;
      uVar51 = (uint)local_48._2_2_;
      if (iVar45 == 0) {
        iVar44 = 0x1b;
        lVar47 = (longlong)
                 (int)((uVar51 * *(int *)(lVar1 + 0x24) + uVar50) * *(int *)(lVar1 + 0x2c)) +
                 *(longlong *)(lVar1 + 0x30);
        do {
          lVar38 = 0;
          do {
            uVar35 = 0;
            if (pcVar46[lVar38] == '.') {
              uVar35 = 0xffffffff;
            }
            *(undefined4 *)(lVar47 + lVar38 * 4) = uVar35;
            uVar35 = 0;
            if (pcVar46[lVar38 + 1] == '.') {
              uVar35 = 0xffffffff;
            }
            *(undefined4 *)(lVar47 + 4 + lVar38 * 4) = uVar35;
            lVar38 = lVar38 + 2;
          } while (lVar38 != 0x7a);
          pcVar46 = pcVar46 + 0x7a;
          lVar47 = lVar47 + (longlong)*(int *)(lVar1 + 0x24) * 4;
          iVar44 = iVar44 + -1;
        } while (iVar44 != 0);
      }
      else if (iVar45 == 1) {
        iVar44 = 0x1b;
        pcVar49 = (char *)((longlong)
                           (int)((uVar51 * *(int *)(lVar1 + 0x24) + uVar50) * *(int *)(lVar1 + 0x2c)
                                ) + *(longlong *)(lVar1 + 0x30));
        do {
          if ((pcVar46 + 0x79 < pcVar49) || (iVar45 = 0, pcVar49 + 0x79 < pcVar46)) {
            cVar34 = pcVar46[1];
            cVar2 = pcVar46[2];
            cVar3 = pcVar46[3];
            cVar4 = pcVar46[4];
            cVar5 = pcVar46[5];
            cVar6 = pcVar46[6];
            cVar7 = pcVar46[7];
            cVar8 = pcVar46[8];
            cVar9 = pcVar46[9];
            cVar10 = pcVar46[10];
            cVar11 = pcVar46[0xb];
            cVar12 = pcVar46[0xc];
            cVar13 = pcVar46[0xd];
            cVar14 = pcVar46[0xe];
            cVar15 = pcVar46[0xf];
            cVar16 = pcVar46[0x10];
            cVar17 = pcVar46[0x11];
            cVar18 = pcVar46[0x12];
            cVar19 = pcVar46[0x13];
            cVar20 = pcVar46[0x14];
            cVar21 = pcVar46[0x15];
            cVar22 = pcVar46[0x16];
            cVar23 = pcVar46[0x17];
            cVar24 = pcVar46[0x18];
            cVar25 = pcVar46[0x19];
            cVar26 = pcVar46[0x1a];
            cVar27 = pcVar46[0x1b];
            cVar28 = pcVar46[0x1c];
            cVar29 = pcVar46[0x1d];
            cVar30 = pcVar46[0x1e];
            cVar31 = pcVar46[0x1f];
            *pcVar49 = -(*pcVar46 == '.');
            pcVar49[1] = -(cVar34 == '.');
            pcVar49[2] = -(cVar2 == '.');
            pcVar49[3] = -(cVar3 == '.');
            pcVar49[4] = -(cVar4 == '.');
            pcVar49[5] = -(cVar5 == '.');
            pcVar49[6] = -(cVar6 == '.');
            pcVar49[7] = -(cVar7 == '.');
            pcVar49[8] = -(cVar8 == '.');
            pcVar49[9] = -(cVar9 == '.');
            pcVar49[10] = -(cVar10 == '.');
            pcVar49[0xb] = -(cVar11 == '.');
            pcVar49[0xc] = -(cVar12 == '.');
            pcVar49[0xd] = -(cVar13 == '.');
            pcVar49[0xe] = -(cVar14 == '.');
            pcVar49[0xf] = -(cVar15 == '.');
            cVar34 = pcVar46[0x20];
            cVar2 = pcVar46[0x21];
            cVar3 = pcVar46[0x22];
            cVar4 = pcVar46[0x23];
            cVar5 = pcVar46[0x24];
            cVar6 = pcVar46[0x25];
            cVar7 = pcVar46[0x26];
            cVar8 = pcVar46[0x27];
            cVar9 = pcVar46[0x28];
            cVar10 = pcVar46[0x29];
            cVar11 = pcVar46[0x2a];
            cVar12 = pcVar46[0x2b];
            cVar13 = pcVar46[0x2c];
            cVar14 = pcVar46[0x2d];
            cVar15 = pcVar46[0x2e];
            cVar32 = pcVar46[0x2f];
            pcVar49[0x10] = -(cVar16 == '.');
            pcVar49[0x11] = -(cVar17 == '.');
            pcVar49[0x12] = -(cVar18 == '.');
            pcVar49[0x13] = -(cVar19 == '.');
            pcVar49[0x14] = -(cVar20 == '.');
            pcVar49[0x15] = -(cVar21 == '.');
            pcVar49[0x16] = -(cVar22 == '.');
            pcVar49[0x17] = -(cVar23 == '.');
            pcVar49[0x18] = -(cVar24 == '.');
            pcVar49[0x19] = -(cVar25 == '.');
            pcVar49[0x1a] = -(cVar26 == '.');
            pcVar49[0x1b] = -(cVar27 == '.');
            pcVar49[0x1c] = -(cVar28 == '.');
            pcVar49[0x1d] = -(cVar29 == '.');
            pcVar49[0x1e] = -(cVar30 == '.');
            pcVar49[0x1f] = -(cVar31 == '.');
            cVar16 = pcVar46[0x30];
            cVar17 = pcVar46[0x31];
            cVar18 = pcVar46[0x32];
            cVar19 = pcVar46[0x33];
            cVar20 = pcVar46[0x34];
            cVar21 = pcVar46[0x35];
            cVar22 = pcVar46[0x36];
            cVar23 = pcVar46[0x37];
            cVar24 = pcVar46[0x38];
            cVar25 = pcVar46[0x39];
            cVar26 = pcVar46[0x3a];
            cVar27 = pcVar46[0x3b];
            cVar28 = pcVar46[0x3c];
            cVar29 = pcVar46[0x3d];
            cVar30 = pcVar46[0x3e];
            cVar31 = pcVar46[0x3f];
            pcVar49[0x20] = -(cVar34 == '.');
            pcVar49[0x21] = -(cVar2 == '.');
            pcVar49[0x22] = -(cVar3 == '.');
            pcVar49[0x23] = -(cVar4 == '.');
            pcVar49[0x24] = -(cVar5 == '.');
            pcVar49[0x25] = -(cVar6 == '.');
            pcVar49[0x26] = -(cVar7 == '.');
            pcVar49[0x27] = -(cVar8 == '.');
            pcVar49[0x28] = -(cVar9 == '.');
            pcVar49[0x29] = -(cVar10 == '.');
            pcVar49[0x2a] = -(cVar11 == '.');
            pcVar49[0x2b] = -(cVar12 == '.');
            pcVar49[0x2c] = -(cVar13 == '.');
            pcVar49[0x2d] = -(cVar14 == '.');
            pcVar49[0x2e] = -(cVar15 == '.');
            pcVar49[0x2f] = -(cVar32 == '.');
            pcVar49[0x30] = -(cVar16 == '.');
            pcVar49[0x31] = -(cVar17 == '.');
            pcVar49[0x32] = -(cVar18 == '.');
            pcVar49[0x33] = -(cVar19 == '.');
            pcVar49[0x34] = -(cVar20 == '.');
            pcVar49[0x35] = -(cVar21 == '.');
            pcVar49[0x36] = -(cVar22 == '.');
            pcVar49[0x37] = -(cVar23 == '.');
            pcVar49[0x38] = -(cVar24 == '.');
            pcVar49[0x39] = -(cVar25 == '.');
            pcVar49[0x3a] = -(cVar26 == '.');
            pcVar49[0x3b] = -(cVar27 == '.');
            pcVar49[0x3c] = -(cVar28 == '.');
            pcVar49[0x3d] = -(cVar29 == '.');
            pcVar49[0x3e] = -(cVar30 == '.');
            pcVar49[0x3f] = -(cVar31 == '.');
            iVar45 = 0x40;
          }
          do {
            cVar34 = '\0';
            if (pcVar46[iVar45] == '.') {
              cVar34 = -1;
            }
            iVar48 = iVar45 + 1;
            pcVar49[iVar45] = cVar34;
            iVar45 = iVar48;
          } while (iVar48 < 0x7a);
          pcVar46 = pcVar46 + 0x7a;
          pcVar49 = pcVar49 + *(int *)(lVar1 + 0x24);
          iVar44 = iVar44 + -1;
        } while (iVar44 != 0);
      }
      lVar1 = *(longlong *)(param_1 + 0xe);
      if (*(int *)(lVar1 + 0x20) == 0) {
        lVar47 = (longlong)
                 (int)(((ushort)local_48 + 0x7b + uVar51 * *(int *)(lVar1 + 0x24)) *
                      *(int *)(lVar1 + 0x2c)) + *(longlong *)(lVar1 + 0x30);
        do {
          lVar38 = 0;
          do {
            uVar35 = 0;
            if (pcVar41[lVar38] == 'X') {
              uVar35 = 0xffffffff;
            }
            *(undefined4 *)(lVar47 + lVar38 * 4) = uVar35;
            uVar35 = 0;
            if (pcVar41[lVar38 + 1] == 'X') {
              uVar35 = 0xffffffff;
            }
            *(undefined4 *)(lVar47 + 4 + lVar38 * 4) = uVar35;
            lVar38 = lVar38 + 2;
          } while (lVar38 != 0x7a);
          pcVar41 = pcVar41 + 0x7a;
          lVar47 = lVar47 + (longlong)*(int *)(lVar1 + 0x24) * 4;
          iVar42 = iVar42 + -1;
        } while (iVar42 != 0);
      }
      else if (*(int *)(lVar1 + 0x20) == 1) {
        pcVar46 = (char *)((longlong)
                           (int)(((ushort)local_48 + 0x7b + uVar51 * *(int *)(lVar1 + 0x24)) *
                                *(int *)(lVar1 + 0x2c)) + *(longlong *)(lVar1 + 0x30));
        do {
          if ((pcVar41 + 0x79 < pcVar46) || (iVar44 = 0, pcVar46 + 0x79 < pcVar41)) {
            cVar34 = pcVar41[1];
            cVar2 = pcVar41[2];
            cVar3 = pcVar41[3];
            cVar4 = pcVar41[4];
            cVar5 = pcVar41[5];
            cVar6 = pcVar41[6];
            cVar7 = pcVar41[7];
            cVar8 = pcVar41[8];
            cVar9 = pcVar41[9];
            cVar10 = pcVar41[10];
            cVar11 = pcVar41[0xb];
            cVar12 = pcVar41[0xc];
            cVar13 = pcVar41[0xd];
            cVar14 = pcVar41[0xe];
            cVar15 = pcVar41[0xf];
            cVar16 = pcVar41[0x10];
            cVar17 = pcVar41[0x11];
            cVar18 = pcVar41[0x12];
            cVar19 = pcVar41[0x13];
            cVar20 = pcVar41[0x14];
            cVar21 = pcVar41[0x15];
            cVar22 = pcVar41[0x16];
            cVar23 = pcVar41[0x17];
            cVar24 = pcVar41[0x18];
            cVar25 = pcVar41[0x19];
            cVar26 = pcVar41[0x1a];
            cVar27 = pcVar41[0x1b];
            cVar28 = pcVar41[0x1c];
            cVar29 = pcVar41[0x1d];
            cVar30 = pcVar41[0x1e];
            cVar31 = pcVar41[0x1f];
            *pcVar46 = -(*pcVar41 == 'X');
            pcVar46[1] = -(cVar34 == 'X');
            pcVar46[2] = -(cVar2 == 'X');
            pcVar46[3] = -(cVar3 == 'X');
            pcVar46[4] = -(cVar4 == 'X');
            pcVar46[5] = -(cVar5 == 'X');
            pcVar46[6] = -(cVar6 == 'X');
            pcVar46[7] = -(cVar7 == 'X');
            pcVar46[8] = -(cVar8 == 'X');
            pcVar46[9] = -(cVar9 == 'X');
            pcVar46[10] = -(cVar10 == 'X');
            pcVar46[0xb] = -(cVar11 == 'X');
            pcVar46[0xc] = -(cVar12 == 'X');
            pcVar46[0xd] = -(cVar13 == 'X');
            pcVar46[0xe] = -(cVar14 == 'X');
            pcVar46[0xf] = -(cVar15 == 'X');
            cVar34 = pcVar41[0x20];
            cVar2 = pcVar41[0x21];
            cVar3 = pcVar41[0x22];
            cVar4 = pcVar41[0x23];
            cVar5 = pcVar41[0x24];
            cVar6 = pcVar41[0x25];
            cVar7 = pcVar41[0x26];
            cVar8 = pcVar41[0x27];
            cVar9 = pcVar41[0x28];
            cVar10 = pcVar41[0x29];
            cVar11 = pcVar41[0x2a];
            cVar12 = pcVar41[0x2b];
            cVar13 = pcVar41[0x2c];
            cVar14 = pcVar41[0x2d];
            cVar15 = pcVar41[0x2e];
            cVar32 = pcVar41[0x2f];
            pcVar46[0x10] = -(cVar16 == 'X');
            pcVar46[0x11] = -(cVar17 == 'X');
            pcVar46[0x12] = -(cVar18 == 'X');
            pcVar46[0x13] = -(cVar19 == 'X');
            pcVar46[0x14] = -(cVar20 == 'X');
            pcVar46[0x15] = -(cVar21 == 'X');
            pcVar46[0x16] = -(cVar22 == 'X');
            pcVar46[0x17] = -(cVar23 == 'X');
            pcVar46[0x18] = -(cVar24 == 'X');
            pcVar46[0x19] = -(cVar25 == 'X');
            pcVar46[0x1a] = -(cVar26 == 'X');
            pcVar46[0x1b] = -(cVar27 == 'X');
            pcVar46[0x1c] = -(cVar28 == 'X');
            pcVar46[0x1d] = -(cVar29 == 'X');
            pcVar46[0x1e] = -(cVar30 == 'X');
            pcVar46[0x1f] = -(cVar31 == 'X');
            cVar16 = pcVar41[0x30];
            cVar17 = pcVar41[0x31];
            cVar18 = pcVar41[0x32];
            cVar19 = pcVar41[0x33];
            cVar20 = pcVar41[0x34];
            cVar21 = pcVar41[0x35];
            cVar22 = pcVar41[0x36];
            cVar23 = pcVar41[0x37];
            cVar24 = pcVar41[0x38];
            cVar25 = pcVar41[0x39];
            cVar26 = pcVar41[0x3a];
            cVar27 = pcVar41[0x3b];
            cVar28 = pcVar41[0x3c];
            cVar29 = pcVar41[0x3d];
            cVar30 = pcVar41[0x3e];
            cVar31 = pcVar41[0x3f];
            pcVar46[0x20] = -(cVar34 == 'X');
            pcVar46[0x21] = -(cVar2 == 'X');
            pcVar46[0x22] = -(cVar3 == 'X');
            pcVar46[0x23] = -(cVar4 == 'X');
            pcVar46[0x24] = -(cVar5 == 'X');
            pcVar46[0x25] = -(cVar6 == 'X');
            pcVar46[0x26] = -(cVar7 == 'X');
            pcVar46[0x27] = -(cVar8 == 'X');
            pcVar46[0x28] = -(cVar9 == 'X');
            pcVar46[0x29] = -(cVar10 == 'X');
            pcVar46[0x2a] = -(cVar11 == 'X');
            pcVar46[0x2b] = -(cVar12 == 'X');
            pcVar46[0x2c] = -(cVar13 == 'X');
            pcVar46[0x2d] = -(cVar14 == 'X');
            pcVar46[0x2e] = -(cVar15 == 'X');
            pcVar46[0x2f] = -(cVar32 == 'X');
            pcVar46[0x30] = -(cVar16 == 'X');
            pcVar46[0x31] = -(cVar17 == 'X');
            pcVar46[0x32] = -(cVar18 == 'X');
            pcVar46[0x33] = -(cVar19 == 'X');
            pcVar46[0x34] = -(cVar20 == 'X');
            pcVar46[0x35] = -(cVar21 == 'X');
            pcVar46[0x36] = -(cVar22 == 'X');
            pcVar46[0x37] = -(cVar23 == 'X');
            pcVar46[0x38] = -(cVar24 == 'X');
            pcVar46[0x39] = -(cVar25 == 'X');
            pcVar46[0x3a] = -(cVar26 == 'X');
            pcVar46[0x3b] = -(cVar27 == 'X');
            pcVar46[0x3c] = -(cVar28 == 'X');
            pcVar46[0x3d] = -(cVar29 == 'X');
            pcVar46[0x3e] = -(cVar30 == 'X');
            pcVar46[0x3f] = -(cVar31 == 'X');
            iVar44 = 0x40;
          }
          do {
            cVar34 = '\0';
            if (pcVar41[iVar44] == 'X') {
              cVar34 = -1;
            }
            iVar45 = iVar44 + 1;
            pcVar46[iVar44] = cVar34;
            iVar44 = iVar45;
          } while (iVar45 < 0x7a);
          pcVar41 = pcVar41 + 0x7a;
          pcVar46 = pcVar46 + *(int *)(lVar1 + 0x24);
          iVar42 = iVar42 + -1;
        } while (iVar42 != 0);
      }
    }
    else if (iVar45 == 0) {
      puVar40 = (undefined4 *)
                ((longlong)
                 (int)(((uint)local_48._2_2_ * *(int *)(lVar1 + 0x24) + uVar50) *
                      *(int *)(lVar1 + 0x2c)) + *(longlong *)(lVar1 + 0x30));
      pcVar41 = "XXXX";
      do {
        uVar35 = 0;
        if (*pcVar41 == 'X') {
          uVar35 = 0xffffffff;
        }
        *puVar40 = uVar35;
        uVar35 = 0;
        if (pcVar41[1] == 'X') {
          uVar35 = 0xffffffff;
        }
        puVar40[1] = uVar35;
        puVar40 = puVar40 + *(int *)(lVar1 + 0x24);
        iVar44 = iVar44 + -1;
        pcVar41 = pcVar41 + 2;
      } while (iVar44 != 0);
    }
    else if (iVar45 == 1) {
      puVar39 = (undefined1 *)
                ((longlong)
                 (int)(((uint)local_48._2_2_ * *(int *)(lVar1 + 0x24) + uVar50) *
                      *(int *)(lVar1 + 0x2c)) + *(longlong *)(lVar1 + 0x30));
      pcVar41 = "XXXX";
      do {
        uVar33 = 0;
        if (*pcVar41 == 'X') {
          uVar33 = 0xff;
        }
        *puVar39 = uVar33;
        uVar33 = 0;
        if (pcVar41[1] == 'X') {
          uVar33 = 0xff;
        }
        puVar39[1] = uVar33;
        puVar39 = puVar39 + *(int *)(lVar1 + 0x24);
        iVar44 = iVar44 + -1;
        pcVar41 = pcVar41 + 2;
      } while (iVar44 != 0);
    }
  }
  else {
    uVar50 = (uint)*puVar36;
    local_48._2_2_ = puVar36[1];
  }
  param_1[0x17] = (uint)(((float)uVar50 + 0.5) * (float)param_1[0x15]);
  param_1[0x18] = (uint)(((float)local_48._2_2_ + 0.5) * (float)param_1[0x16]);
  return;
}


