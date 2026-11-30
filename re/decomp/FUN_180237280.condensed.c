// FUN_180237280 @ 180237280 size 7622\n// from decomp-biome-region.txt\n=== (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
void FUN_180237280(int param_1,int param_2,char *param_3)
{
  short *psVar1;
  longlong lVar2;
  byte bVar3;
  short sVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  byte *pbVar14;
  sbyte sVar15;
  int iVar16;
  longlong lVar17;
  int iVar18;
  uint uVar19;
  byte *pbVar20;
  char *pcVar21;
  undefined2 uVar22;
  char *pcVar23;
  uint uVar24;
  ulonglong uVar25;
  uint uVar26;
  longlong lVar27;
  int iVar28;
  uint uVar29;
  ulonglong uVar30;
  longlong lVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  uint uVar34;
  uint uVar35;
  bool bVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [64];
  undefined1 auVar42 [64];
  undefined1 auVar43 [64];
  undefined1 auVar44 [64];
  uint local_278;
  uint local_270;
  uint local_268;
  uint local_260;
  uint local_230;
  uint local_228;
  uint local_208;
  uint local_1fc;
  uint local_1f8;
  byte local_1f4;
  char local_1f3;
  char local_1f2;
  ulonglong local_1f0;
  uint local_1e4;
  uint local_1e0;
  uint local_1dc;
  uint local_1d8;
  uint local_1d4;
  uint local_1d0;
  uint local_1cc;
  undefined1 local_1c8 [16];
  undefined1 local_1b0 [368];
  FUN_1802012e0(local_1b0,param_1,param_2);
  FUN_18022f2d0(local_1b0,param_1,param_2,param_3,(byte)(param_3[4] - 0x14U) < 0xfb);
  FUN_18024f9b0(&local_1fc,param_1,param_2,param_3);
  if (local_1f2 == '\x01') {
    uVar25 = (ulonglong)local_1fc;
    uVar33 = (ulonglong)local_1f8;
    if (local_1f3 == '\x05') {
      if ((local_1fc < 0xfffffff1) && (local_1f8 < 0xfffffff1)) {
        uVar12 = local_1f8 * 0x40;
        local_268 = uVar12 + 0xc0 & 0xfc0;
        local_228 = uVar12 + 0x140 & 0xfc0;
        iVar28 = 0;
        do {
          uVar19 = local_1fc + iVar28 & 0x3f;
          uVar30 = (ulonglong)(uVar19 | uVar12 & 0xfc0);
          param_3[uVar30 * 0x18 + 0x1b] = '\x05';
          param_3[uVar30 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar30 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar30 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar30 * 0x18 + 0x12] = '\0';
          uVar30 = (ulonglong)(uVar19 | uVar12 + 0x40 & 0xfc0);
          param_3[uVar30 * 0x18 + 0x1b] = '\x05';
          param_3[uVar30 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar30 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar30 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar30 * 0x18 + 0x12] = '\0';
          uVar30 = (ulonglong)(uVar19 | uVar12 + 0x80 & 0xfc0);
          param_3[uVar30 * 0x18 + 0x1b] = '\x05';
          param_3[uVar30 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar30 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar30 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar30 * 0x18 + 0x12] = '\0';
          uVar30 = (ulonglong)(uVar19 | local_268);
          param_3[uVar30 * 0x18 + 0x1b] = '\x05';
          param_3[uVar30 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar30 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar30 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar30 * 0x18 + 0x12] = '\0';
          uVar30 = (ulonglong)(uVar19 | uVar12 + 0x100 & 0xfc0);
          param_3[uVar30 * 0x18 + 0x1b] = '\x05';
          param_3[uVar30 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar30 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar30 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar30 * 0x18 + 0x12] = '\0';
          uVar30 = (ulonglong)(uVar19 | local_228);
          param_3[uVar30 * 0x18 + 0x1b] = '\x05';
          param_3[uVar30 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar30 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar30 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar30 * 0x18 + 0x12] = '\0';
          uVar30 = (ulonglong)(uVar19 | uVar12 + 0x180 & 0xfc0);
          param_3[uVar30 * 0x18 + 0x1b] = '\x05';
          param_3[uVar30 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar30 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar30 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar30 * 0x18 + 0x12] = '\0';
          uVar30 = (ulonglong)(uVar19 | uVar12 + 0x1c0 & 0xfc0);
          param_3[uVar30 * 0x18 + 0x1b] = '\x05';
          param_3[uVar30 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar30 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar30 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar30 * 0x18 + 0x12] = '\0';
          uVar30 = (ulonglong)(uVar19 | uVar12 + 0x200 & 0xfc0);
          param_3[uVar30 * 0x18 + 0x1b] = '\x05';
          param_3[uVar30 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar30 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar30 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar30 * 0x18 + 0x12] = '\0';
          uVar30 = (ulonglong)(uVar19 | uVar12 + 0x240 & 0xfc0);
          param_3[uVar30 * 0x18 + 0x1b] = '\x05';
          param_3[uVar30 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar30 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar30 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar30 * 0x18 + 0x12] = '\0';
          uVar30 = (ulonglong)(uVar19 | uVar12 + 0x280 & 0xfc0);
          param_3[uVar30 * 0x18 + 0x1b] = '\x05';
          param_3[uVar30 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar30 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar30 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar30 * 0x18 + 0x12] = '\0';
          uVar30 = (ulonglong)(uVar19 | uVar12 + 0x2c0 & 0xfc0);
          param_3[uVar30 * 0x18 + 0x1b] = '\x05';
          param_3[uVar30 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar30 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar30 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar30 * 0x18 + 0x12] = '\0';
          uVar30 = (ulonglong)(uVar19 | uVar12 + 0x300 & 0xfc0);
          param_3[uVar30 * 0x18 + 0x1b] = '\x05';
          param_3[uVar30 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar30 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar30 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar30 * 0x18 + 0x12] = '\0';
          uVar30 = (ulonglong)(uVar19 | uVar12 + 0x340 & 0xfc0);
          param_3[uVar30 * 0x18 + 0x1b] = '\x05';
          param_3[uVar30 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar30 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar30 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar30 * 0x18 + 0x12] = '\0';
          uVar30 = (ulonglong)(uVar19 | uVar12 + 0x380 & 0xfc0);
          param_3[uVar30 * 0x18 + 0x1b] = '\x05';
          param_3[uVar30 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar30 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar30 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar30 * 0x18 + 0x12] = '\0';
          iVar28 = iVar28 + 1;
        } while (iVar28 != 0xf);
      }
      uVar12 = param_1 * 0x165667b1 + param_2 * 0x27d4eb2f + 0xbd86f7d8;
      uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
      uVar19 = local_1fc * 0x165667b1 + local_1f8 * 0x27d4eb2f + 0xb62ae3fa;
      uVar19 = (uVar19 >> 0xd ^ uVar19) * 0x4bf19f61;
      uVar12 = (uVar19 >> 0x10 ^ uVar19) + (uVar12 >> 0x10 ^ uVar12);
      iVar28 = local_1fc + 1;
      local_260 = 1;
      local_268 = 0xd;
      cVar8 = '\0';
      do {
        uVar9 = 0xd;
        uVar19 = 1;
        do {
          uVar10 = uVar12 + 1;
          uVar11 = (uVar12 >> 0x10 ^ uVar12 ^ 0x3d) * 9;
          uVar11 = (uVar11 >> 4 ^ uVar11) * 0x27d4eb2d;
          if (((uVar11 >> 0xf ^ uVar11) & 3) == 0) {
            uVar12 = uVar10;
          }
          else {
            uVar10 = (uVar10 >> 0x10 ^ uVar10 ^ 0x3d) * 9;
            uVar10 = (uVar10 >> 4 ^ uVar10) * 0x27d4eb2d;
            uVar11 = ((uVar10 >> 0xf ^ uVar10) & 1) + 1;
            uVar10 = uVar12 + 3;
            uVar12 = (uVar12 + 2 >> 0x10 ^ uVar12 + 2 ^ 0x3d) * 9;
            uVar12 = (uVar12 >> 4 ^ uVar12) * 0x27d4eb2d;
            uVar12 = ((uVar12 >> 0xf ^ uVar12) & 1) + 1;
            cVar8 = cVar8 + '\x01';
            if (uVar9 < uVar12) {
              uVar12 = uVar9;
            }
            uVar34 = (uVar19 + local_1f8) * 0x40;
            if (local_268 < uVar11) {
              uVar11 = local_268;
            }
            uVar26 = 0;
            do {
              uVar35 = iVar28 + uVar26 & 0x3f;
              if ((uVar26 == 0) ||
                 (uVar24 = uVar10 >> 0x10 ^ uVar10, uVar10 = uVar10 + 1,
                 uVar24 = (uVar24 ^ 0x3d) * 9, uVar24 = (uVar24 >> 4 ^ uVar24) * 0x27d4eb2d,
                 uVar24 = (uVar24 >> 0xf ^ uVar24) * -0x55555555,
                 0x2aaaaaaa < (uVar24 >> 1 | (uint)((uVar24 & 1) != 0) << 0x1f))) {
                psVar1 = (short *)(param_3 + (ulonglong)(uVar34 & 0xfc0 | uVar35) * 0x18 + 6);
                uVar24 = uVar10 + 1;
                uVar29 = (uVar10 >> 0x10 ^ uVar10 ^ 0x3d) * 9;
                uVar29 = (uVar29 >> 4 ^ uVar29) * 0x27d4eb2d;
                uVar29 = (uVar29 >> 0xf ^ uVar29) & 7;
                if (uVar29 < 2) {
                  psVar1[7] = 0x1200;
LAB_1802386d0:
                  psVar1[4] = 0x800;
                  psVar1[1] = (ushort)*(byte *)(psVar1 + 6) + *psVar1;
                  psVar1[2] = 0;
                  uVar10 = uVar24;
                }
                else {
                  if (uVar29 < 4) {
                    psVar1[7] = 0x1100;
                    goto LAB_1802386d0;
                  }
                  if (uVar29 < 6) {
                    psVar1[7] = 0x1300;
                    goto LAB_1802386d0;
                  }
                  uVar10 = uVar10 + 2;
                  uVar24 = (uVar24 >> 0x10 ^ uVar24 ^ 0x3d) * 9;
                  uVar24 = (uVar24 >> 4 ^ uVar24) * 0x27d4eb2d;
                  uVar24 = uVar24 >> 0xf ^ uVar24;
                  sVar15 = ((uVar24 & 3) == 0) + 1;
                  psVar1[7] = 0x1400;
                  *(char *)(psVar1 + 4) = '\0';
                  psVar1[1] = (ushort)*(byte *)(psVar1 + 6) + *psVar1;
                  *(sbyte *)((longlong)psVar1 + 9) = sVar15 * '\b';
                  psVar1[2] = 0;
                  *(byte *)(psVar1 + 8) = ~(byte)(-1 << sVar15);
                  if ((uVar24 & 3) == 0) {
                    *(char *)((longlong)psVar1 + 0x11) = '\x01';
                  }
                }
                *(char *)((longlong)psVar1 + 0xb) = cVar8;
              }
              if (uVar12 != 1) {
                uVar24 = uVar10 + 1;
                uVar29 = (uVar10 >> 0x10 ^ uVar10 ^ 0x3d) * 9;
                uVar29 = (uVar29 >> 4 ^ uVar29) * 0x27d4eb2d;
                uVar29 = (uVar29 >> 0xf ^ uVar29) * -0x55555555;
                if (0x2aaaaaaa < (uVar29 >> 1 | (uint)((uVar29 & 1) != 0) << 0x1f)) {
                  psVar1 = (short *)(param_3 +
                                    (ulonglong)(uVar35 | uVar34 + 0x40 & 0xfc0) * 0x18 + 6);
                  uVar29 = uVar10 + 2;
                  uVar35 = (uVar24 >> 0x10 ^ uVar24 ^ 0x3d) * 9;
                  uVar35 = (uVar35 >> 4 ^ uVar35) * 0x27d4eb2d;
                  uVar35 = (uVar35 >> 0xf ^ uVar35) & 7;
                  if (uVar35 < 2) {
                    psVar1[7] = 0x1200;
LAB_1802385e5:
                    psVar1[4] = 0x800;
                    psVar1[1] = (ushort)*(byte *)(psVar1 + 6) + *psVar1;
                    psVar1[2] = 0;
                    uVar24 = uVar29;
                  }
                  else {
                    if (uVar35 < 4) {
                      psVar1[7] = 0x1100;
                      goto LAB_1802385e5;
                    }
                    if (uVar35 < 6) {
                      psVar1[7] = 0x1300;
                      goto LAB_1802385e5;
                    }
                    uVar24 = uVar10 + 3;
                    uVar10 = (uVar29 >> 0x10 ^ uVar29 ^ 0x3d) * 9;
                    uVar10 = (uVar10 >> 4 ^ uVar10) * 0x27d4eb2d;
                    uVar10 = uVar10 >> 0xf ^ uVar10;
                    sVar15 = ((uVar10 & 3) == 0) + 1;
                    psVar1[7] = 0x1400;
                    *(char *)(psVar1 + 4) = '\0';
                    psVar1[1] = (ushort)*(byte *)(psVar1 + 6) + *psVar1;
                    *(sbyte *)((longlong)psVar1 + 9) = sVar15 * '\b';
                    psVar1[2] = 0;
                    *(byte *)(psVar1 + 8) = ~(byte)(-1 << sVar15);
                    if ((uVar10 & 3) == 0) {
                      *(char *)((longlong)psVar1 + 0x11) = '\x01';
                    }
                  }
                  *(char *)((longlong)psVar1 + 0xb) = cVar8;
                }
                uVar10 = uVar24;
              }
              uVar26 = uVar26 + 1;
            } while (uVar11 != uVar26);
            uVar12 = uVar10;
          }
          uVar9 = uVar9 - 3;
          bVar36 = uVar19 < 0xb;
          uVar19 = uVar19 + 3;
        } while (bVar36);
        local_268 = local_268 - 3;
        iVar28 = iVar28 + 3;
        bVar36 = local_260 < 0xb;
        local_260 = local_260 + 3;
      } while (bVar36);
      if (local_1f8 < 0xfffffff1 && local_1fc < 0xfffffff1) {
        lVar17 = uVar33 * 0x600 + uVar25 * 0x18 + 0x630;
        iVar18 = local_1f8 * 0x40;
        uVar12 = local_1fc - 1;
        iVar28 = local_1fc + iVar18 + -0x41;
        iVar16 = (local_1fc - 0x3f) + iVar18;
        iVar18 = iVar18 + local_1fc + -0x40;
        do {
          lVar27 = uVar33 * 0x600 + (ulonglong)uVar12 * 0x18;
          uVar32 = uVar25 + 1;
          lVar31 = 0;
          pcVar23 = param_3;
          uVar30 = uVar33;
          do {
            iVar7 = (int)lVar31;
            uVar13 = (ulonglong)((int)(uVar33 * 0x40) + iVar7 & 0xfc0U | (uint)uVar25 & 0x3f);
            pcVar21 = param_3 + uVar13 * 0x18 + 6;
            if ((((param_3[uVar13 * 0x18 + 0x14] == '\n') ||
                 (bVar3 = pcVar21[0xf], bVar3 - 3 < 0x16)) ||
                ((bVar3 < 0x21 && ((0x110000002U >> ((ulonglong)(uint)bVar3 & 0x3f) & 1) != 0)))) ||
               (param_3[uVar13 * 0x18 + 0x14] == '\x02' || (byte)(bVar3 - 0xb) < 3)) {
              lVar2 = uVar33 * 0x40 + lVar31;
              if ((uint)uVar25 - 1 < 0x40) {
                if ((int)uVar30 - 1U < 0x40) {
                  uVar13 = (ulonglong)(uint)(iVar28 + iVar7);
                  *(undefined2 *)(param_3 + uVar13 * 0x18 + 6) = *(undefined2 *)pcVar21;
                  param_3[uVar13 * 0x18 + 0x12] = pcVar21[0xc];
                  param_3[uVar13 * 0x18 + 0x18] = '\0';
                  param_3[uVar13 * 0x18 + 0x10] = '\0';
                }
                if (uVar30 < 0x40) {
                  uVar22 = *(undefined2 *)pcVar21;
                  *(undefined2 *)(pcVar23 + lVar27 + 6) = uVar22;
                  cVar8 = pcVar21[0xc];
                  pcVar23[lVar27 + 0x12] = cVar8;
                  pcVar23[lVar27 + 0x18] = '\0';
                  pcVar23[lVar27 + 0x10] = '\0';
                  if (lVar2 != 0xfc0) {
                    *(undefined2 *)(pcVar23 + lVar27 + 0x606) = uVar22;
                    pcVar23[lVar27 + 0x612] = cVar8;
                    pcVar23[lVar27 + 0x618] = '\0';
                    pcVar23[lVar27 + 0x610] = '\0';
                  }
                }
              }
              if (uVar25 < 0x40) {
                uVar19 = (int)uVar30 - 1;
                if (uVar19 < 0x40) {
                  uVar13 = (ulonglong)(uint)(iVar18 + iVar7);
                  *(undefined2 *)(param_3 + uVar13 * 0x18 + 6) = *(undefined2 *)pcVar21;
                  param_3[uVar13 * 0x18 + 0x12] = pcVar21[0xc];
                  param_3[uVar13 * 0x18 + 0x18] = '\0';
                  param_3[uVar13 * 0x18 + 0x10] = '\0';
                }
                if (uVar30 < 0x40) {
                  uVar22 = *(undefined2 *)pcVar21;
                  *(undefined2 *)(pcVar23 + lVar17 + -0x62a) = uVar22;
                  cVar8 = pcVar21[0xc];
                  pcVar23[lVar17 + -0x61e] = cVar8;
                  pcVar23[lVar17 + -0x618] = '\0';
                  pcVar23[lVar17 + -0x620] = '\0';
                  if (lVar2 != 0xfc0) {
                    *(undefined2 *)(pcVar23 + lVar17 + -0x2a) = uVar22;
                    pcVar23[lVar17 + -0x1e] = cVar8;
                    pcVar23[lVar17 + -0x18] = '\0';
                    pcVar23[lVar17 + -0x20] = '\0';
                  }
                }
                if (uVar25 < 0x3f) {
                  if (uVar19 < 0x40) {
                    uVar13 = (ulonglong)(uint)(iVar16 + iVar7);
                    *(undefined2 *)(param_3 + uVar13 * 0x18 + 6) = *(undefined2 *)pcVar21;
                    param_3[uVar13 * 0x18 + 0x12] = pcVar21[0xc];
                    param_3[uVar13 * 0x18 + 0x18] = '\0';
                    param_3[uVar13 * 0x18 + 0x10] = '\0';
                  }
                  if (uVar30 < 0x40) {
                    uVar22 = *(undefined2 *)pcVar21;
                    *(undefined2 *)(pcVar23 + lVar17 + -0x612) = uVar22;
                    cVar8 = pcVar21[0xc];
                    pcVar23[lVar17 + -0x606] = cVar8;
                    pcVar23[lVar17 + -0x600] = '\0';
                    pcVar23[lVar17 + -0x608] = '\0';
                    if (lVar2 != 0xfc0) {
                      *(undefined2 *)(pcVar23 + lVar17 + -0x12) = uVar22;
                      pcVar23[lVar17 + -6] = cVar8;
                      pcVar23[lVar17] = '\0';
                      pcVar23[lVar17 + -8] = '\0';
                    }
                  }
                }
              }
            }
            uVar30 = uVar30 + 1;
            lVar31 = lVar31 + 0x40;
            pcVar23 = pcVar23 + 0x600;
          } while (uVar33 + 0xf != uVar30);
          lVar17 = lVar17 + 0x18;
          uVar12 = uVar12 + 1;
          iVar28 = iVar28 + 1;
          iVar16 = iVar16 + 1;
          iVar18 = iVar18 + 1;
          uVar25 = uVar32;
        } while (uVar32 != local_1fc + 0xf);
      }
    }
    else if (local_1f3 == '\x02') {
      if ((((byte)(param_3[4] - 0xfU) < 5) ||
          (uVar12 = param_1 * 0x165667b1 + param_2 * 0x27d4eb2f + 0x7d39f51d,
          uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61, ((uVar12 >> 0x10 ^ uVar12) & 1) == 0)) ||
         (cVar8 = FUN_1802507a0(param_1,param_2,param_3), cVar8 == '\0')) {
        uVar12 = local_1f8 * 0x40 - 0x40 & 0xfc0;
        uVar34 = local_1f8 * 0x40;
        uVar19 = uVar34 & 0xfc0;
        local_270 = uVar34 + 0x40 & 0xfc0;
        uVar9 = (local_1f8 + 2 & 0x3f) << 6;
        local_278 = uVar34 + 0xc0 & 0xfc0;
        local_268 = uVar34 + 0x100 & 0xfc0;
        local_260 = uVar34 + 0x140 & 0xfc0;
        uVar10 = uVar34 + 0x180 & 0xfc0;
        local_228 = uVar34 + 0x1c0 & 0xfc0;
        local_230 = uVar34 + 0x200 & 0xfc0;
        local_208 = uVar34 + 0x240 & 0xfc0;
        uVar11 = uVar34 + 0x280 & 0xfc0;
        local_1d4 = uVar34 + 0x2c0 & 0xfc0;
        local_1d8 = uVar34 + 0x300 & 0xfc0;
        local_1dc = (local_1f8 + 0xd & 0x3f) << 6;
        uVar35 = uVar34 + 0x380 & 0xfc0;
        uVar26 = local_1f8 * 0x40 + 0x3c0 & 0xfc0;
        local_1e4 = (uint)local_1f4;
        uVar34 = 0;
        iVar28 = -1;
        do {
          uVar24 = local_1fc + iVar28 & 0x3f;
          uVar34 = (uint)*(ushort *)(param_3 + (ulonglong)(uVar24 | uVar26) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar24 | uVar35) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar24 | local_1dc) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar24 | local_1d8) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar24 | local_1d4) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar24 | uVar11) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar24 | local_208) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar24 | local_230) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar24 | local_228) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar24 | uVar10) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar24 | local_260) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar24 | local_268) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar24 | local_278) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar24 | uVar9) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar24 | local_270) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar24 | uVar19) * 0x18 + 6) +
                   *(ushort *)(param_3 + (ulonglong)(uVar24 | uVar12) * 0x18 + 6) + uVar34;
          iVar28 = iVar28 + 1;
        } while (iVar28 != 0x10);
        iVar28 = -1;
        do {
          uVar24 = local_1fc + iVar28 & 0x3f;
          uVar30 = (ulonglong)(uVar24 | uVar12);
          uVar22 = (undefined2)(uVar34 / 0x121);
          *(undefined2 *)(param_3 + uVar30 * 0x18 + 6) = uVar22;
          param_3[uVar30 * 0x18 + 0x18] = '\0';
          param_3[uVar30 * 0x18 + 0x12] = '\0';
          param_3[uVar30 * 0x18 + 0x1a] = param_3[uVar30 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar30 * 0x18 + 0x14] = '\0';
          (param_3 + uVar30 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar30 * 0x18 + 0x1b)[1] = '\x01';
          uVar30 = (ulonglong)(uVar24 | uVar19);
          *(undefined2 *)(param_3 + uVar30 * 0x18 + 6) = uVar22;
          param_3[uVar30 * 0x18 + 0x18] = '\0';
          param_3[uVar30 * 0x18 + 0x12] = '\0';
          param_3[uVar30 * 0x18 + 0x1a] = param_3[uVar30 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar30 * 0x18 + 0x14] = '\0';
          (param_3 + uVar30 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar30 * 0x18 + 0x1b)[1] = '\x01';
          uVar30 = (ulonglong)(uVar24 | local_270);
          *(undefined2 *)(param_3 + uVar30 * 0x18 + 6) = uVar22;
          param_3[uVar30 * 0x18 + 0x18] = '\0';
          param_3[uVar30 * 0x18 + 0x12] = '\0';
          param_3[uVar30 * 0x18 + 0x1a] = param_3[uVar30 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar30 * 0x18 + 0x14] = '\0';
          (param_3 + uVar30 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar30 * 0x18 + 0x1b)[1] = '\x01';
          uVar30 = (ulonglong)(uVar24 | uVar9);
          *(undefined2 *)(param_3 + uVar30 * 0x18 + 6) = uVar22;
          param_3[uVar30 * 0x18 + 0x18] = '\0';
          param_3[uVar30 * 0x18 + 0x12] = '\0';
          param_3[uVar30 * 0x18 + 0x1a] = param_3[uVar30 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar30 * 0x18 + 0x14] = '\0';
          (param_3 + uVar30 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar30 * 0x18 + 0x1b)[1] = '\x01';
          uVar30 = (ulonglong)(uVar24 | local_278);
          *(undefined2 *)(param_3 + uVar30 * 0x18 + 6) = uVar22;
          param_3[uVar30 * 0x18 + 0x18] = '\0';
          param_3[uVar30 * 0x18 + 0x12] = '\0';
          param_3[uVar30 * 0x18 + 0x1a] = param_3[uVar30 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar30 * 0x18 + 0x14] = '\0';
          (param_3 + uVar30 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar30 * 0x18 + 0x1b)[1] = '\x01';
          uVar30 = (ulonglong)(uVar24 | local_268);
          *(undefined2 *)(param_3 + uVar30 * 0x18 + 6) = uVar22;
          param_3[uVar30 * 0x18 + 0x18] = '\0';
          param_3[uVar30 * 0x18 + 0x12] = '\0';
          param_3[uVar30 * 0x18 + 0x1a] = param_3[uVar30 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar30 * 0x18 + 0x14] = '\0';
          (param_3 + uVar30 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar30 * 0x18 + 0x1b)[1] = '\x01';
          uVar30 = (ulonglong)(uVar24 | local_260);
          *(undefined2 *)(param_3 + uVar30 * 0x18 + 6) = uVar22;
          param_3[uVar30 * 0x18 + 0x18] = '\0';
          param_3[uVar30 * 0x18 + 0x12] = '\0';
          param_3[uVar30 * 0x18 + 0x1a] = param_3[uVar30 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar30 * 0x18 + 0x14] = '\0';
          (param_3 + uVar30 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar30 * 0x18 + 0x1b)[1] = '\x01';
          uVar30 = (ulonglong)(uVar24 | uVar10);
          *(undefined2 *)(param_3 + uVar30 * 0x18 + 6) = uVar22;
          param_3[uVar30 * 0x18 + 0x18] = '\0';
          param_3[uVar30 * 0x18 + 0x12] = '\0';
          param_3[uVar30 * 0x18 + 0x1a] = param_3[uVar30 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar30 * 0x18 + 0x14] = '\0';
          (param_3 + uVar30 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar30 * 0x18 + 0x1b)[1] = '\x01';
          uVar30 = (ulonglong)(uVar24 | local_228);
          *(undefined2 *)(param_3 + uVar30 * 0x18 + 6) = uVar22;
          param_3[uVar30 * 0x18 + 0x18] = '\0';
          param_3[uVar30 * 0x18 + 0x12] = '\0';
          param_3[uVar30 * 0x18 + 0x1a] = param_3[uVar30 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar30 * 0x18 + 0x14] = '\0';
          (param_3 + uVar30 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar30 * 0x18 + 0x1b)[1] = '\x01';
          uVar30 = (ulonglong)(uVar24 | local_230);
          *(undefined2 *)(param_3 + uVar30 * 0x18 + 6) = uVar22;
          param_3[uVar30 * 0x18 + 0x18] = '\0';
          param_3[uVar30 * 0x18 + 0x12] = '\0';
          param_3[uVar30 * 0x18 + 0x1a] = param_3[uVar30 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar30 * 0x18 + 0x14] = '\0';
          (param_3 + uVar30 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar30 * 0x18 + 0x1b)[1] = '\x01';
          uVar30 = (ulonglong)(uVar24 | local_208);
          *(undefined2 *)(param_3 + uVar30 * 0x18 + 6) = uVar22;
          param_3[uVar30 * 0x18 + 0x18] = '\0';
          param_3[uVar30 * 0x18 + 0x12] = '\0';
          param_3[uVar30 * 0x18 + 0x1a] = param_3[uVar30 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar30 * 0x18 + 0x14] = '\0';
          (param_3 + uVar30 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar30 * 0x18 + 0x1b)[1] = '\x01';
          uVar30 = (ulonglong)(uVar24 | uVar11);
          *(undefined2 *)(param_3 + uVar30 * 0x18 + 6) = uVar22;
          param_3[uVar30 * 0x18 + 0x18] = '\0';
          param_3[uVar30 * 0x18 + 0x12] = '\0';
          param_3[uVar30 * 0x18 + 0x1a] = param_3[uVar30 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar30 * 0x18 + 0x14] = '\0';
          (param_3 + uVar30 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar30 * 0x18 + 0x1b)[1] = '\x01';
          uVar30 = (ulonglong)(uVar24 | local_1d4);
          *(undefined2 *)(param_3 + uVar30 * 0x18 + 6) = uVar22;
          param_3[uVar30 * 0x18 + 0x18] = '\0';
          param_3[uVar30 * 0x18 + 0x12] = '\0';
          param_3[uVar30 * 0x18 + 0x1a] = param_3[uVar30 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar30 * 0x18 + 0x14] = '\0';
          (param_3 + uVar30 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar30 * 0x18 + 0x1b)[1] = '\x01';
          uVar30 = (ulonglong)(uVar24 | local_1d8);
          *(undefined2 *)(param_3 + uVar30 * 0x18 + 6) = uVar22;
          param_3[uVar30 * 0x18 + 0x18] = '\0';
          param_3[uVar30 * 0x18 + 0x12] = '\0';
          param_3[uVar30 * 0x18 + 0x1a] = param_3[uVar30 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar30 * 0x18 + 0x14] = '\0';
          (param_3 + uVar30 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar30 * 0x18 + 0x1b)[1] = '\x01';
          uVar30 = (ulonglong)(uVar24 | local_1dc);
          *(undefined2 *)(param_3 + uVar30 * 0x18 + 6) = uVar22;
          param_3[uVar30 * 0x18 + 0x18] = '\0';
          param_3[uVar30 * 0x18 + 0x12] = '\0';
          param_3[uVar30 * 0x18 + 0x1a] = param_3[uVar30 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar30 * 0x18 + 0x14] = '\0';
          (param_3 + uVar30 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar30 * 0x18 + 0x1b)[1] = '\x01';
          uVar30 = (ulonglong)(uVar24 | uVar35);
          *(undefined2 *)(param_3 + uVar30 * 0x18 + 6) = uVar22;
          param_3[uVar30 * 0x18 + 0x18] = '\0';
          param_3[uVar30 * 0x18 + 0x12] = '\0';
          param_3[uVar30 * 0x18 + 0x1a] = param_3[uVar30 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar30 * 0x18 + 0x14] = '\0';
          (param_3 + uVar30 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar30 * 0x18 + 0x1b)[1] = '\x01';
          uVar30 = (ulonglong)(uVar24 | uVar26);
          *(undefined2 *)(param_3 + uVar30 * 0x18 + 6) = uVar22;
          param_3[uVar30 * 0x18 + 0x18] = '\0';
          param_3[uVar30 * 0x18 + 0x12] = '\0';
          param_3[uVar30 * 0x18 + 0x1a] = param_3[uVar30 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar30 * 0x18 + 0x14] = '\0';
          (param_3 + uVar30 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar30 * 0x18 + 0x1b)[1] = '\x01';
          iVar28 = iVar28 + 1;
        } while (iVar28 != 0x10);
        if ((local_1fc < 0xfffffff1) && (local_1f8 < 0xfffffff1)) {
          local_1cc = local_1fc + 0xd;
          local_1d0 = local_1fc + 0xe;
          local_1e0 = local_1f8 << 6;
          uVar30 = uVar25;
          do {
            uVar12 = (uint)uVar30;
            uVar34 = uVar12 & 0x3f;
            if (uVar12 < local_1fc + 2 || local_1cc <= uVar12) {
              iVar28 = 0;
              uVar26 = local_1e0;
              do {
                uVar30 = (ulonglong)(uVar26 & 0xfc0 | uVar34);
                bVar3 = param_3[uVar30 * 0x18 + 0x12];
                sVar4 = *(short *)(param_3 + uVar30 * 0x18 + 6);
                cVar8 = (local_1f8 + 0xd <= local_1f8 + iVar28) * '\x02' + '\x0e';
                if (local_1f8 + iVar28 < local_1f8 + 2) {
                  cVar8 = '\x10';
                }
                param_3[uVar30 * 0x18 + 0x14] = '\0';
                (param_3 + uVar30 * 0x18 + 0xe)[0] = '\0';
                (param_3 + uVar30 * 0x18 + 0xe)[1] = '7';
                param_3[uVar30 * 0x18 + 0x15] = cVar8;
                *(ushort *)(param_3 + uVar30 * 0x18 + 8) = (ushort)bVar3 + sVar4;
                (param_3 + uVar30 * 0x18 + 10)[0] = '\0';
                (param_3 + uVar30 * 0x18 + 10)[1] = '\0';
                param_3[uVar30 * 0x18 + 0x11] = '\x01';
                (param_3 + uVar30 * 0x18 + 0x16)[0] = '\0';
                (param_3 + uVar30 * 0x18 + 0x16)[1] = '\0';
                iVar28 = iVar28 + 1;
                uVar26 = uVar26 + 0x40;
              } while (iVar28 != 0xf);
            }
            else {
              uVar30 = (ulonglong)(uVar34 | uVar19);
              (param_3 + uVar30 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar30 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar30 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar30 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar30 * 0x18 + 6);
              (param_3 + uVar30 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar30 * 0x18 + 10)[1] = '\0';
              param_3[uVar30 * 0x18 + 0x11] = '\x01';
              pcVar23 = param_3 + uVar30 * 0x18 + 0x14;
              pcVar23[0] = '\0';
              pcVar23[1] = '\x0e';
              pcVar23[2] = '\0';
              pcVar23[3] = '\0';
              uVar30 = (ulonglong)(uVar34 | local_270);
              (param_3 + uVar30 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar30 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar30 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar30 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar30 * 0x18 + 6);
              (param_3 + uVar30 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar30 * 0x18 + 10)[1] = '\0';
              param_3[uVar30 * 0x18 + 0x11] = '\x01';
              pcVar23 = param_3 + uVar30 * 0x18 + 0x14;
              pcVar23[0] = '\0';
              pcVar23[1] = '\x0e';
              pcVar23[2] = '\0';
              pcVar23[3] = '\0';
              uVar30 = (ulonglong)(uVar34 | uVar9);
              (param_3 + uVar30 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar30 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar30 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar30 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar30 * 0x18 + 6);
              (param_3 + uVar30 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar30 * 0x18 + 10)[1] = '\0';
              param_3[uVar30 * 0x18 + 0x11] = '\x01';
              pcVar23 = param_3 + uVar30 * 0x18 + 0x14;
              pcVar23[0] = '\0';
              pcVar23[1] = '\x0e';
              pcVar23[2] = '\0';
              pcVar23[3] = '\0';
              uVar30 = (ulonglong)(uVar34 | local_278);
              (param_3 + uVar30 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar30 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar30 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar30 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar30 * 0x18 + 6);
              (param_3 + uVar30 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar30 * 0x18 + 10)[1] = '\0';
              param_3[uVar30 * 0x18 + 0x11] = '\x01';
              pcVar23 = param_3 + uVar30 * 0x18 + 0x14;
              pcVar23[0] = '\0';
              pcVar23[1] = '\x0e';
              pcVar23[2] = '\0';
              pcVar23[3] = '\0';
              uVar30 = (ulonglong)(uVar34 | local_268);
              (param_3 + uVar30 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar30 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar30 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar30 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar30 * 0x18 + 6);
              (param_3 + uVar30 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar30 * 0x18 + 10)[1] = '\0';
              param_3[uVar30 * 0x18 + 0x11] = '\x01';
              pcVar23 = param_3 + uVar30 * 0x18 + 0x14;
              pcVar23[0] = '\0';
              pcVar23[1] = '\x0e';
              pcVar23[2] = '\0';
              pcVar23[3] = '\0';
              uVar30 = (ulonglong)(uVar34 | local_260);
              (param_3 + uVar30 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar30 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar30 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar30 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar30 * 0x18 + 6);
              (param_3 + uVar30 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar30 * 0x18 + 10)[1] = '\0';
              param_3[uVar30 * 0x18 + 0x11] = '\x01';
              pcVar23 = param_3 + uVar30 * 0x18 + 0x14;
              pcVar23[0] = '\0';
              pcVar23[1] = '\x0e';
              pcVar23[2] = '\0';
              pcVar23[3] = '\0';
              uVar30 = (ulonglong)(uVar34 | uVar10);
              (param_3 + uVar30 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar30 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar30 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar30 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar30 * 0x18 + 6);
              (param_3 + uVar30 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar30 * 0x18 + 10)[1] = '\0';
              param_3[uVar30 * 0x18 + 0x11] = '\x01';
              pcVar23 = param_3 + uVar30 * 0x18 + 0x14;
              pcVar23[0] = '\0';
              pcVar23[1] = '\x0e';
              pcVar23[2] = '\0';
              pcVar23[3] = '\0';
              uVar30 = (ulonglong)(uVar34 | local_228);
              (param_3 + uVar30 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar30 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar30 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar30 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar30 * 0x18 + 6);
              (param_3 + uVar30 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar30 * 0x18 + 10)[1] = '\0';
              param_3[uVar30 * 0x18 + 0x11] = '\x01';
              pcVar23 = param_3 + uVar30 * 0x18 + 0x14;
              pcVar23[0] = '\0';
              pcVar23[1] = '\x0e';
              pcVar23[2] = '\0';
              pcVar23[3] = '\0';
              uVar30 = (ulonglong)(uVar34 | local_230);
              (param_3 + uVar30 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar30 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar30 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar30 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar30 * 0x18 + 6);
              (param_3 + uVar30 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar30 * 0x18 + 10)[1] = '\0';
              param_3[uVar30 * 0x18 + 0x11] = '\x01';
              pcVar23 = param_3 + uVar30 * 0x18 + 0x14;
              pcVar23[0] = '\0';
              pcVar23[1] = '\x0e';
              pcVar23[2] = '\0';
              pcVar23[3] = '\0';
              uVar30 = (ulonglong)(uVar34 | local_208);
              (param_3 + uVar30 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar30 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar30 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar30 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar30 * 0x18 + 6);
              (param_3 + uVar30 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar30 * 0x18 + 10)[1] = '\0';
              param_3[uVar30 * 0x18 + 0x11] = '\x01';
              pcVar23 = param_3 + uVar30 * 0x18 + 0x14;
              pcVar23[0] = '\0';
              pcVar23[1] = '\x0e';
              pcVar23[2] = '\0';
              pcVar23[3] = '\0';
              uVar30 = (ulonglong)(uVar34 | uVar11);
              (param_3 + uVar30 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar30 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar30 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar30 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar30 * 0x18 + 6);
              (param_3 + uVar30 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar30 * 0x18 + 10)[1] = '\0';
              param_3[uVar30 * 0x18 + 0x11] = '\x01';
              pcVar23 = param_3 + uVar30 * 0x18 + 0x14;
              pcVar23[0] = '\0';
              pcVar23[1] = '\x0e';
              pcVar23[2] = '\0';
              pcVar23[3] = '\0';
              uVar30 = (ulonglong)(uVar34 | local_1d4);
              (param_3 + uVar30 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar30 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar30 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar30 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar30 * 0x18 + 6);
              (param_3 + uVar30 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar30 * 0x18 + 10)[1] = '\0';
              param_3[uVar30 * 0x18 + 0x11] = '\x01';
              pcVar23 = param_3 + uVar30 * 0x18 + 0x14;
              pcVar23[0] = '\0';
              pcVar23[1] = '\x0e';
              pcVar23[2] = '\0';
              pcVar23[3] = '\0';
              uVar30 = (ulonglong)(uVar34 | local_1d8);
              (param_3 + uVar30 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar30 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar30 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar30 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar30 * 0x18 + 6);
              (param_3 + uVar30 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar30 * 0x18 + 10)[1] = '\0';
              param_3[uVar30 * 0x18 + 0x11] = '\x01';
              pcVar23 = param_3 + uVar30 * 0x18 + 0x14;
              pcVar23[0] = '\0';
              pcVar23[1] = '\x0e';
              pcVar23[2] = '\0';
              pcVar23[3] = '\0';
              uVar30 = (ulonglong)(uVar34 | local_1dc);
              (param_3 + uVar30 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar30 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar30 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar30 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar30 * 0x18 + 6);
              (param_3 + uVar30 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar30 * 0x18 + 10)[1] = '\0';
              param_3[uVar30 * 0x18 + 0x11] = '\x01';
              pcVar23 = param_3 + uVar30 * 0x18 + 0x14;
              pcVar23[0] = '\0';
              pcVar23[1] = '\x0e';
              pcVar23[2] = '\0';
              pcVar23[3] = '\0';
              uVar30 = (ulonglong)(uVar34 | uVar35);
              (param_3 + uVar30 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar30 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar30 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar30 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar30 * 0x18 + 6);
              (param_3 + uVar30 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar30 * 0x18 + 10)[1] = '\0';
              param_3[uVar30 * 0x18 + 0x11] = '\x01';
              pcVar23 = param_3 + uVar30 * 0x18 + 0x14;
              pcVar23[0] = '\0';
              pcVar23[1] = '\x0e';
              pcVar23[2] = '\0';
              pcVar23[3] = '\0';
            }
            uVar30 = (ulonglong)(uVar12 + 1);
          } while (uVar12 != local_1d0);
        }
        uVar12 = (local_1e4 * 0x1eef + param_2 + local_1f8 * 0x4273) * 0x27d4eb2f +
                 (local_1fc * 0x32cf + param_1) * 0x165667b1;
        uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
        auVar5._14_2_ = 0;
        auVar5._0_14_ = local_1c8._2_14_;
        local_1c8 = auVar5 << 0x10;
        FUN_18025a040(param_3,uVar25,uVar33,uVar12 >> 0x10 ^ uVar12,local_1c8);
        param_3[(ulonglong)(uVar19 | local_1fc + 7 & 0x3f) * 0x18 + 0x15] = '\x0f';
      }
    }
    else if (local_1f3 == '\x01') {
      FUN_1801b3e10(param_1,param_2,uVar25,uVar33,local_1f4,param_3);
      local_1c8 = ZEXT416(0);
      uVar33 = 0;
      auVar41 = ZEXT864(DAT_180513340);
      uVar25 = 0;
      pcVar23 = param_3;
      do {
        pcVar23 = pcVar23 + 0x18;
        uVar30 = 0;
        pcVar21 = pcVar23;
        do {
          FUN_18024ffe0(&local_1f0,param_1,param_2,uVar33 & 0xffffffff,uVar30 & 0xffffffff);
          auVar40._8_8_ = 0;
          auVar40._0_8_ = local_1f0;
          auVar39._8_8_ = local_1f0;
          auVar39._0_8_ = local_1f0;
          auVar5 = vcmpps_avx(auVar41._0_16_,auVar39,1);
          auVar39 = vcmpps_avx(auVar39,auVar41._0_16_,1);
          auVar5 = vblendps_avx(auVar39,auVar5,3);
          if ((((SUB161(auVar5 >> 0x1f,0) & 1) == 0 && (SUB161(auVar5 >> 0x3f,0) & 1) == 0) &&
              (SUB161(auVar5 >> 0x5f,0) & 1) == 0) && -1 < auVar5[0xf]) {
            iVar16 = (int)(float)local_1f0;
            auVar5 = vmovshdup_avx(auVar40);
            iVar18 = (int)auVar5._0_4_;
            iVar28 = iVar16 + 0xf;
            if (-1 < iVar16) {
              iVar28 = iVar16;
            }
            iVar16 = iVar18 + 0xf;
            if (-1 < iVar18) {
              iVar16 = iVar18;
            }
            if ((((*(ushort *)(pcVar21 + -0x12) < 0x1fa) || (pcVar21[-6] != '\0')) ||
                ((*pcVar21 != '\0' || (pcVar21[-3] != '\0')))) &&
               (uVar12 = (iVar28 >> 4) + (iVar16 >> 4) * 4, uVar12 < 0x10)) {
              uVar25 = uVar25 | 1L << ((ulonglong)uVar12 & 0x3f);
            }
            if (pcVar21[-4] != '\0') {
              local_1c8[(iVar28 >> 4) + (iVar16 >> 4) * 4] =
                   local_1c8[(iVar28 >> 4) + (iVar16 >> 4) * 4] + '\x01';
            }
          }
          uVar30 = uVar30 + 1;
          pcVar21 = pcVar21 + 0x600;
        } while (uVar30 != 0x40);
        uVar33 = uVar33 + 1;
      } while (uVar33 != 0x40);
      auVar5 = vpmaxub_avx(local_1c8,_DAT_180513350);
      auVar5 = vpcmpeqb_avx(local_1c8,auVar5);
      pcVar23 = param_3 + 0x14;
      auVar42 = ZEXT1664(CONCAT412(DAT_1804fb6f8,
                                   CONCAT48(DAT_1804fb6f8,CONCAT44(DAT_1804fb6f8,DAT_1804fb6f8))));
      auVar43 = ZEXT1664(CONCAT412(DAT_180501ec0,
                                   CONCAT48(DAT_180501ec0,CONCAT44(DAT_180501ec0,DAT_180501ec0))));
      auVar44 = ZEXT1664((undefined1  [16])0x0);
      uVar30 = 0;
      uVar33 = 0;
      do {
        uVar32 = 0;
        pcVar21 = pcVar23;
        do {
          FUN_18024ffe0(&local_1f0,param_1,param_2,uVar30 & 0xffffffff,uVar32 & 0xffffffff);
          auVar38._8_8_ = local_1f0;
          auVar38._0_8_ = local_1f0;
          auVar39 = vcmpps_avx(auVar41._0_16_,auVar38,1);
          auVar40 = vcmpps_avx(auVar38,auVar41._0_16_,1);
          auVar39 = vblendps_avx(auVar40,auVar39,3);
          if ((((SUB161(auVar39 >> 0x1f,0) & 1) == 0 && (SUB161(auVar39 >> 0x3f,0) & 1) == 0) &&
              (SUB161(auVar39 >> 0x5f,0) & 1) == 0) && -1 < auVar39[0xf]) {
            auVar37._0_4_ = (int)(float)local_1f0;
            auVar37._4_4_ = (int)(float)(local_1f0 >> 0x20);
            auVar37._8_8_ = 0;
            auVar39 = vpsrad_avx(auVar37,0x1f);
            auVar39 = vpsrld_avx(auVar39,0x1c);
            auVar6._0_4_ = auVar37._0_4_ + auVar39._0_4_;
            auVar6._4_4_ = auVar37._4_4_ + auVar39._4_4_;
            auVar6._8_4_ = auVar39._8_4_;
            auVar6._12_4_ = auVar39._12_4_;
            auVar39 = vpsrad_avx(auVar6,4);
            uVar12 = auVar39._0_4_ + auVar39._4_4_ * 4;
            uVar13 = 1L << ((byte)uVar12 & 0x3f);
            if ((0xf < uVar12) ||
               ((uVar13 & ((ushort)((ushort)(SUB161(auVar5 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar5 >> 0xf,0) & 1) << 1 |
                                    (ushort)(SUB161(auVar5 >> 0x17,0) & 1) << 2 |
                                    (ushort)(SUB161(auVar5 >> 0x1f,0) & 1) << 3 |
                                    (ushort)(SUB161(auVar5 >> 0x27,0) & 1) << 4 |
                                    (ushort)(SUB161(auVar5 >> 0x2f,0) & 1) << 5 |
                                    (ushort)(SUB161(auVar5 >> 0x37,0) & 1) << 6 |
                                    (ushort)(SUB161(auVar5 >> 0x3f,0) & 1) << 7 |
                                    (ushort)(SUB161(auVar5 >> 0x47,0) & 1) << 8 |
                                    (ushort)(SUB161(auVar5 >> 0x4f,0) & 1) << 9 |
                                    (ushort)(SUB161(auVar5 >> 0x57,0) & 1) << 10 |
                                    (ushort)(SUB161(auVar5 >> 0x5f,0) & 1) << 0xb |
                                    (ushort)(SUB161(auVar5 >> 0x67,0) & 1) << 0xc |
                                    (ushort)(SUB161(auVar5 >> 0x6f,0) & 1) << 0xd |
                                    (ushort)(SUB161(auVar5 >> 0x77,0) & 1) << 0xe |
                                   (ushort)(byte)(auVar5[0xf] >> 7) << 0xf) | uVar25)) == 0)) {
              auVar40 = vpslld_avx(auVar39,4);
              auVar38 = vpsubd_avx(auVar37,auVar40);
              auVar40 = vpcmpeqd_avx(auVar38,auVar42._0_16_);
              auVar40 = vpmovsxdq_avx(auVar40);
              iVar28 = vmovmskpd_avx(auVar40);
              if (iVar28 == 0) {
                auVar40 = vpand_avx(auVar43._0_16_,auVar38);
                auVar40 = vpcmpeqd_avx(auVar44._0_16_,auVar40);
                auVar40 = vpmovsxdq_avx(auVar40);
                if ((SUB161(auVar40 >> 0x3f,0) & 1) == 0 && -1 < auVar40[0xf]) {
                  uVar12 = (auVar39._0_4_ + param_1 * 4) * 0x165667b1 +
                           (auVar39._4_4_ + param_2 * 4) * 0x27d4eb2f + 0x90b53b88;
                  uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                  uVar12 = uVar12 >> 0x10 ^ uVar12;
                  pcVar21[-1] = (char)uVar12 + (char)(uVar12 / 5) * -5 + '\x05';
                }
              }
              else {
                pcVar21[-1] = '\x02';
                if (((byte)((byte)iVar28 >> 1 & (byte)iVar28) == 1) &&
                   (((0xf < uVar12 || ((uVar13 & uVar33) == 0)) &&
                    (uVar19 = (auVar37._4_4_ + param_2 * 0x40) * 0x27d4eb2f +
                              (auVar37._0_4_ + param_1 * 0x40) * 0x165667b1,
                    uVar19 = (uVar19 >> 0xd ^ uVar19) * 0x4bf19f61,
                    ((uVar19 >> 0x10 ^ uVar19) & 1) == 0)))) {
                  pcVar21[-6] = '\0';
                  pcVar21[-5] = '$';
                  *(ushort *)(pcVar21 + -0xc) =
                       (ushort)(byte)pcVar21[-2] + *(short *)(pcVar21 + -0xe);
                  pcVar21[-10] = '\0';
                  pcVar21[-9] = '\0';
                  pcVar21[0] = '\0';
                  pcVar21[1] = '\n';
                  pcVar21[2] = '\x03';
                  pcVar21[3] = '\x01';
                  if (0xf < uVar12) {
                    uVar13 = 0;
                  }
                  uVar33 = uVar33 | uVar13;
                }
              }
            }
          }
          uVar32 = uVar32 + 1;
          pcVar21 = pcVar21 + 0x600;
        } while (uVar32 != 0x40);
        uVar30 = uVar30 + 1;
        pcVar23 = pcVar23 + 0x18;
      } while (uVar30 != 0x40);
    }
  }
  FUN_1802517f0(local_1c8,param_1,param_2,&local_1fc);
  FUN_180251e10(param_1,param_2,local_1c8,param_3);
  FUN_180236130(param_1,param_2,param_3,1);
  pbVar14 = (byte *)(param_3 + 0x1d);
  lVar17 = 0;
  do {
    lVar27 = 0;
    pbVar20 = pbVar14;
    do {
      if ((*pbVar20 & 0x20) != 0) {
        if (pbVar20[-2] == 0x24) {
          if (pbVar20[-8] == 0x1e) goto LAB_180238fef;
        }
        else if ((((uint)lVar27 ^ (uint)(pbVar20[-1] >> 3) | (uint)pbVar20[-1] ^ (uint)lVar17) & 7)
                 == 0) {
LAB_180238fef:
          uVar22 = *(undefined2 *)(pbVar20 + -0x17);
          lVar17 = 0;
          do {
            if ((param_3[lVar17 + 0x1d] & 0x20U) != 0) {
              *(undefined2 *)(param_3 + lVar17 + 6) = uVar22;
              param_3[lVar17 + 0x12] = '\0';
              if (param_3[lVar17 + 0x15] != '\0') {
                *(undefined2 *)(param_3 + lVar17 + 8) = uVar22;
              }
            }
            if ((param_3[lVar17 + 0x35] & 0x20U) != 0) {
              *(undefined2 *)(param_3 + lVar17 + 0x1e) = uVar22;
              param_3[lVar17 + 0x2a] = '\0';
              if (param_3[lVar17 + 0x2d] != '\0') {
                *(undefined2 *)(param_3 + lVar17 + 0x20) = uVar22;
              }
            }
            lVar17 = lVar17 + 0x30;
          } while (lVar17 != 0x18000);
          goto LAB_180239049;
        }
      }
      lVar27 = lVar27 + 1;
      pbVar20 = pbVar20 + 0x600;
    } while (lVar27 != 0x40);
    lVar17 = lVar17 + 1;
    pbVar14 = pbVar14 + 0x18;
  } while (lVar17 != 0x40);
LAB_180239049:
  if ((local_1f2 == '\x01') && (local_1f3 == '\x01')) {
    FUN_180254500(param_1,param_2,local_1f4,param_3);
  }
  return;
}
 (GhidraScript)  
INFO  DecompTargets.java>
