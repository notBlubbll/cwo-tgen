 === (GhidraScript)  
INFO  DecompTargets.java> 
uint FUN_1802507a0(undefined4 param_1,undefined4 param_2,longlong param_3)
{
  longlong lVar1;
  ushort *puVar2;
  undefined1 uVar3;
  ushort uVar4;
  undefined2 uVar5;
  undefined1 auVar6 [16];
  longlong lVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar12;
  int iVar11;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  ulonglong uVar17;
  uint uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  uint uVar21;
  ulonglong uVar22;
  short sVar23;
  uint uVar24;
  int iVar25;
  ulonglong uVar26;
  short sVar27;
  ulonglong uVar28;
  uint uVar29;
  uint uVar30;
  ulonglong uVar31;
  uint uVar32;
  ulonglong uVar33;
  uint uVar34;
  ulonglong uVar35;
  int iVar36;
  ulonglong uVar37;
  int iVar38;
  undefined1 auVar39 [16];
  uint local_f8;
  short local_d2;
  undefined8 local_d0;
  int local_c4 [3];
  undefined8 local_b8;
  longlong local_b0;
  char local_a4 [4];
  uint local_a0;
  uint local_9c;
  undefined4 local_98;
  undefined1 local_94;
  undefined1 local_93;
  byte local_92;
  ulonglong local_90;
  ulonglong local_88;
  ulonglong local_80;
  uint local_74;
  ulonglong local_70;
  ulonglong local_68;
  ulonglong local_60;
  longlong local_58;
  ulonglong local_50;
  longlong local_48;
  FUN_180259250(local_a4,param_1,param_2,param_3);
  uVar18 = local_9c;
  if (local_a4[0] == '\x01') {
    local_d2 = local_92 + 0x100;
    local_b8 = (ulonglong)local_a0;
    local_68 = (ulonglong)local_9c;
    if (local_92 == 3) {
      local_68 = (ulonglong)(local_9c + 7);
      iVar9 = -2;
      iVar15 = 0;
      local_60 = local_b8;
    }
    else if (local_92 == 2) {
      local_68 = (ulonglong)(local_9c + 0xe);
      iVar9 = 0;
      iVar15 = 2;
      local_60 = (ulonglong)(local_a0 + 7);
    }
    else if (local_92 == 1) {
      local_68 = (ulonglong)(local_9c + 7);
      iVar9 = 2;
      iVar15 = 0;
      local_60 = (ulonglong)(local_a0 + 0xe);
    }
    else {
      iVar9 = 0;
      iVar15 = (uint)(local_92 == 0) * -2;
      local_60 = (ulonglong)(local_a0 + 7);
    }
    local_50 = (ulonglong)(((uint)local_68 & 0x3f) << 6 | (uint)local_60 & 0x3f);
    local_58 = local_50 * 3;
    uVar4 = *(ushort *)(param_3 + 6 + local_50 * 0x18);
    uVar29 = (uint)*(byte *)(param_3 + 0x12 + local_50 * 0x18) + (uint)uVar4;
    local_70 = (ulonglong)uVar29;
    uVar4 = CONCAT11((char)(uVar4 >> 8),0x25 < uVar29);
    local_74 = (uint)uVar4;
    if (0x25 < uVar29) {
      local_74 = (uint)uVar4;
      local_b0 = param_3 + 6;
      uVar8 = local_9c + 0xe;
      uVar21 = 0xffffffff;
      if ((int)local_9c < 0x7ffffff2 && (int)local_a0 < 0x7ffffff2) {
        uVar30 = local_9c * 0x40;
        local_d0 = CONCAT44(local_d0._4_4_,uVar30 + 0x100) & 0xffffffff00000fc0;
        iVar10 = 0;
        do {
          uVar32 = local_a0 + iVar10 & 0x3f;
          uVar19 = (ulonglong)(uVar30 & 0xfc0 | uVar32);
          uVar24 = (uint)*(byte *)(param_3 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(local_b0 + uVar19 * 0x18);
          if (uVar21 <= uVar24) {
            uVar24 = uVar21;
          }
          uVar19 = (ulonglong)(uVar30 + 0x40 & 0xfc0 | uVar32);
          uVar21 = (uint)*(byte *)(param_3 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(local_b0 + uVar19 * 0x18);
          if (uVar24 <= uVar21) {
            uVar21 = uVar24;
          }
          uVar19 = (ulonglong)(uVar30 + 0x80 & 0xfc0 | uVar32);
          uVar24 = (uint)*(byte *)(param_3 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(local_b0 + uVar19 * 0x18);
          if (uVar21 <= uVar24) {
            uVar24 = uVar21;
          }
          uVar19 = (ulonglong)(uVar30 + 0xc0 & 0xfc0 | uVar32);
          uVar21 = (uint)*(byte *)(param_3 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(local_b0 + uVar19 * 0x18);
          if (uVar24 <= uVar21) {
            uVar21 = uVar24;
          }
          uVar24 = (uint)*(byte *)(param_3 + 0x12 + (ulonglong)((uint)local_d0 | uVar32) * 0x18) +
                   (uint)*(ushort *)(local_b0 + (ulonglong)((uint)local_d0 | uVar32) * 0x18);
          if (uVar21 <= uVar24) {
            uVar24 = uVar21;
          }
          uVar19 = (ulonglong)(uVar30 + 0x140 & 0xfc0 | uVar32);
          uVar21 = (uint)*(byte *)(param_3 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(local_b0 + uVar19 * 0x18);
          if (uVar24 <= uVar21) {
            uVar21 = uVar24;
          }
          uVar19 = (ulonglong)(uVar30 + 0x180 & 0xfc0 | uVar32);
          uVar24 = (uint)*(byte *)(param_3 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(local_b0 + uVar19 * 0x18);
          if (uVar21 <= uVar24) {
            uVar24 = uVar21;
          }
          uVar19 = (ulonglong)(uVar30 + 0x1c0 & 0xfc0 | uVar32);
          uVar21 = (uint)*(byte *)(param_3 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(local_b0 + uVar19 * 0x18);
          if (uVar24 <= uVar21) {
            uVar21 = uVar24;
          }
          uVar19 = (ulonglong)(uVar30 + 0x200 & 0xfc0 | uVar32);
          uVar24 = (uint)*(byte *)(param_3 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(local_b0 + uVar19 * 0x18);
          if (uVar21 <= uVar24) {
            uVar24 = uVar21;
          }
          uVar19 = (ulonglong)(uVar30 + 0x240 & 0xfc0 | uVar32);
          uVar21 = (uint)*(byte *)(param_3 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(local_b0 + uVar19 * 0x18);
          if (uVar24 <= uVar21) {
            uVar21 = uVar24;
          }
          uVar19 = (ulonglong)(uVar30 + 0x280 & 0xfc0 | uVar32);
          uVar24 = (uint)*(byte *)(param_3 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(local_b0 + uVar19 * 0x18);
          if (uVar21 <= uVar24) {
            uVar24 = uVar21;
          }
          uVar19 = (ulonglong)(uVar30 + 0x2c0 & 0xfc0 | uVar32);
          uVar21 = (uint)*(byte *)(param_3 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(local_b0 + uVar19 * 0x18);
          if (uVar24 <= uVar21) {
            uVar21 = uVar24;
          }
          uVar19 = (ulonglong)(uVar30 + 0x300 & 0xfc0 | uVar32);
          uVar24 = (uint)*(byte *)(param_3 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(local_b0 + uVar19 * 0x18);
          if (uVar21 <= uVar24) {
            uVar24 = uVar21;
          }
          uVar19 = (ulonglong)(uVar30 + 0x340 & 0xfc0 | uVar32);
          uVar34 = (uint)*(byte *)(param_3 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(local_b0 + uVar19 * 0x18);
          if (uVar24 <= uVar34) {
            uVar34 = uVar24;
          }
          uVar19 = (ulonglong)(uVar32 | (uVar8 & 0x3f) << 6);
          uVar21 = (uint)*(byte *)(param_3 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(local_b0 + uVar19 * 0x18);
          if (uVar34 <= uVar21) {
            uVar21 = uVar34;
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 != 0xf);
      }
      local_88 = (ulonglong)(iVar9 + (uint)local_60);
      local_90 = (ulonglong)(iVar15 + (uint)local_68);
      iVar15 = uVar29 - uVar21;
      if (uVar29 < uVar21) {
        iVar15 = 0;
      }
      uVar29 = local_a0 - 3;
      iVar9 = local_a0 + 0x11;
      local_48 = param_3;
      if (((int)uVar29 <= iVar9) && ((int)(local_9c - 3) <= (int)(local_9c + 0x11))) {
        iVar10 = local_a0 + 0xe;
        local_80 = CONCAT44(local_80._4_4_,local_9c * 0x40 + -0xc0);
        do {
          local_d0 = (ulonglong)uVar29;
          iVar12 = (int)local_b8;
          iVar11 = iVar12 - uVar29;
          iVar16 = uVar29 - iVar10;
          iVar36 = -3;
          iVar38 = 3;
          uVar21 = (uint)local_80;
          do {
            iVar25 = uVar18 + iVar36;
            local_c4[1] = 0;
            local_c4[0] = iVar11;
            local_c4[2] = iVar16;
            iVar13 = thunk_FUN_1804f04a0(local_c4,&local_b8);
            local_c4[1] = 0;
            local_c4[2] = iVar36 + -0xe;
            local_c4[0] = iVar38;
            iVar14 = thunk_FUN_1804f04a0(local_c4,&local_b8);
            if (iVar14 < iVar13) {
              iVar14 = iVar13;
            }
            puVar2 = (ushort *)(local_b0 + (ulonglong)((uVar21 & 0xfc0) + (uVar29 & 0x3f)) * 0x18);
            if ((((iVar16 == 0 || (int)uVar29 < iVar10) && (iVar11 == 0 || iVar12 < (int)uVar29)) &&
                 (iVar25 <= (int)uVar8 && (int)uVar18 <= iVar25)) ||
               ((((*(char *)((longlong)puVar2 + 0x15) == '\0' &&
                  ((*(byte *)((longlong)puVar2 + 0xd) & 0xfe) != 2)) && ((char)puVar2[9] == '\0'))
                && ((*(char *)((longlong)puVar2 + 0xf) == '\0' &&
                    (*(char *)((longlong)puVar2 + 0x17) == '\0')))))) {
              uVar30 = (uint)*puVar2 + ((uint)((4 - iVar14) * iVar15) >> 2);
              if (0xfffe < uVar30) {
                uVar30 = 0xffff;
              }
              *puVar2 = (ushort)uVar30;
            }
            iVar36 = iVar36 + 1;
            iVar38 = iVar38 + -1;
            uVar21 = uVar21 + 0x40;
          } while (iVar36 != 0x12);
          uVar29 = (int)local_d0 + 1;
        } while ((int)local_d0 != iVar9);
      }
      lVar7 = local_48;
      uVar19 = local_b8;
      uVar24 = (uint)local_88;
      uVar8 = uVar24 & 0x3f;
      uVar18 = (int)local_90 * 0x40;
      uVar30 = uVar18 & 0xfc0;
      uVar17 = (ulonglong)(uVar30 + uVar8);
      uVar5 = *(undefined2 *)(local_b0 + uVar17 * 0x18);
      uVar3 = *(undefined1 *)(local_b0 + 0xc + uVar17 * 0x18);
      uVar21 = uVar18 + 0xfc0 & 0xfc0;
      uVar29 = uVar24 - 1 & 0x3f;
      uVar28 = (ulonglong)(uVar21 + uVar29);
      *(undefined4 *)(local_b0 + 2 + uVar28 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 8 + uVar28 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 0xe + uVar28 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 0x12 + uVar28 * 0x18) = 0;
      *(undefined2 *)(local_b0 + uVar28 * 0x18) = uVar5;
      *(undefined1 *)(local_b0 + 0xc + uVar28 * 0x18) = uVar3;
      *(undefined1 *)(local_b0 + 0x15 + uVar28 * 0x18) = 0x1f;
      *(undefined1 *)(local_b0 + 0x16 + uVar28 * 0x18) = local_94;
      uVar33 = (ulonglong)(uVar29 + uVar30);
      *(undefined4 *)(local_b0 + 2 + uVar33 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 8 + uVar33 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 0xe + uVar33 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 0x12 + uVar33 * 0x18) = 0;
      *(undefined2 *)(local_b0 + uVar33 * 0x18) = uVar5;
      *(undefined1 *)(local_b0 + 0xc + uVar33 * 0x18) = uVar3;
      *(undefined1 *)(local_b0 + 0x15 + uVar33 * 0x18) = 0x1f;
      *(undefined1 *)(local_b0 + 0x16 + uVar33 * 0x18) = local_94;
      uVar18 = uVar18 + 0x40 & 0xfc0;
      uVar20 = (ulonglong)(uVar29 | uVar18);
      *(undefined4 *)(local_b0 + 2 + uVar20 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 8 + uVar20 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 0xe + uVar20 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 0x12 + uVar20 * 0x18) = 0;
      *(undefined2 *)(local_b0 + uVar20 * 0x18) = uVar5;
      *(undefined1 *)(local_b0 + 0xc + uVar20 * 0x18) = uVar3;
      *(undefined1 *)(local_b0 + 0x15 + uVar20 * 0x18) = 0x1f;
      *(undefined1 *)(local_b0 + 0x16 + uVar20 * 0x18) = local_94;
      uVar37 = (ulonglong)(uVar21 + uVar8);
      *(undefined4 *)(local_b0 + 2 + uVar37 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 8 + uVar37 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 0xe + uVar37 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 0x12 + uVar37 * 0x18) = 0;
      *(undefined2 *)(local_b0 + uVar37 * 0x18) = uVar5;
      *(undefined1 *)(local_b0 + 0xc + uVar37 * 0x18) = uVar3;
      *(undefined1 *)(local_b0 + 0x15 + uVar37 * 0x18) = 0x1f;
      *(undefined1 *)(local_b0 + 0x16 + uVar37 * 0x18) = local_94;
      *(undefined4 *)(local_b0 + 2 + uVar17 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 8 + uVar17 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 0xe + uVar17 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 0x12 + uVar17 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 0x15 + uVar17 * 0x18) = 0x1f;
      *(undefined1 *)(local_b0 + 0x16 + uVar17 * 0x18) = local_94;
      uVar26 = (ulonglong)(uVar8 | uVar18);
      *(undefined4 *)(local_b0 + 2 + uVar26 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 8 + uVar26 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 0xe + uVar26 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 0x12 + uVar26 * 0x18) = 0;
      *(undefined2 *)(local_b0 + uVar26 * 0x18) = uVar5;
      *(undefined1 *)(local_b0 + 0xc + uVar26 * 0x18) = uVar3;
      *(undefined1 *)(local_b0 + 0x15 + uVar26 * 0x18) = 0x1f;
      *(undefined1 *)(local_b0 + 0x16 + uVar26 * 0x18) = local_94;
      uVar29 = uVar24 + 1 & 0x3f;
      uVar22 = (ulonglong)(uVar21 | uVar29);
      *(undefined4 *)(local_b0 + 2 + uVar22 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 8 + uVar22 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 0xe + uVar22 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 0x12 + uVar22 * 0x18) = 0;
      *(undefined2 *)(local_b0 + uVar22 * 0x18) = uVar5;
      *(undefined1 *)(local_b0 + 0xc + uVar22 * 0x18) = uVar3;
      *(undefined1 *)(local_b0 + 0x15 + uVar22 * 0x18) = 0x1f;
      *(undefined1 *)(local_b0 + 0x16 + uVar22 * 0x18) = local_94;
      uVar31 = (ulonglong)(uVar30 | uVar29);
      *(undefined4 *)(local_b0 + 2 + uVar31 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 8 + uVar31 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 0xe + uVar31 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 0x12 + uVar31 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 0x15 + uVar31 * 0x18) = 0x1f;
      *(undefined1 *)(local_b0 + 0x16 + uVar31 * 0x18) = local_94;
      uVar35 = (ulonglong)(uVar29 | uVar18);
      *(undefined4 *)(local_b0 + 2 + uVar35 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 8 + uVar35 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 0xe + uVar35 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 0x12 + uVar35 * 0x18) = 0;
      *(undefined2 *)(local_b0 + uVar35 * 0x18) = uVar5;
      *(undefined1 *)(local_b0 + 0xc + uVar35 * 0x18) = uVar3;
      *(undefined1 *)(local_b0 + 0x15 + uVar35 * 0x18) = 0x1f;
      *(undefined1 *)(local_b0 + 0x16 + uVar35 * 0x18) = local_94;
      sVar23 = (short)local_70 + -0x14;
      *(short *)(local_b0 + uVar28 * 0x18) = sVar23;
      *(undefined1 *)(local_b0 + 0xc + uVar28 * 0x18) = 0;
      *(short *)(local_b0 + uVar33 * 0x18) = sVar23;
      *(undefined1 *)(local_b0 + 0xc + uVar33 * 0x18) = 0;
      *(short *)(local_b0 + uVar20 * 0x18) = sVar23;
      *(undefined1 *)(local_b0 + 0xc + uVar20 * 0x18) = 0;
      *(short *)(local_b0 + uVar37 * 0x18) = sVar23;
      *(undefined1 *)(local_b0 + 0xc + uVar37 * 0x18) = 0;
      *(short *)(local_b0 + uVar17 * 0x18) = sVar23;
      *(undefined1 *)(local_b0 + 0xc + uVar17 * 0x18) = 0;
      *(short *)(local_b0 + uVar26 * 0x18) = sVar23;
      *(undefined1 *)(local_b0 + 0xc + uVar26 * 0x18) = 0;
      *(short *)(local_b0 + uVar22 * 0x18) = sVar23;
      *(undefined1 *)(local_b0 + 0xc + uVar22 * 0x18) = 0;
      *(short *)(local_b0 + uVar31 * 0x18) = sVar23;
      *(undefined1 *)(local_b0 + 0xc + uVar31 * 0x18) = 0;
      *(short *)(local_b0 + uVar35 * 0x18) = sVar23;
      *(undefined1 *)(local_b0 + 0xc + uVar35 * 0x18) = 0;
      local_80 = (ulonglong)local_a0;
      if (((uint)local_b8 < local_a0 + 0xf) && (local_9c < 0xfffffff1)) {
        sVar27 = (short)local_70 + -0x25;
        uVar18 = local_9c * 0x40;
        local_f8 = uVar18 + 0xc0 & 0xfc0;
        local_b8 = CONCAT44(local_b8._4_4_,uVar18 + 0x180) & 0xffffffff00000fc0;
        local_d0 = CONCAT44(local_d0._4_4_,uVar18 + 0x1c0) & 0xffffffff00000fc0;
        auVar39._4_4_ = DAT_1805134a8;
        auVar39._0_4_ = DAT_1805134a8;
        auVar39._8_4_ = DAT_1805134a8;
        auVar39._12_4_ = DAT_1805134a8;
        do {
          uVar29 = (uint)uVar19 & 0x3f;
          uVar17 = (ulonglong)(uVar18 & 0xfc0 | uVar29);
          *(undefined1 *)(local_b0 + 0x15 + uVar17 * 0x18) = 0x1e;
          *(undefined1 *)(local_b0 + 0x16 + uVar17 * 0x18) = local_94;
          *(undefined1 *)(local_b0 + 9 + uVar17 * 0x18) = 0x1e;
          *(undefined2 *)(local_b0 + 4 + uVar17 * 0x18) = 0;
          *(short *)(local_b0 + 2 + uVar17 * 0x18) = sVar27;
          *(undefined1 *)(local_b0 + 0xb + uVar17 * 0x18) = local_93;
          auVar6 = vpinsrb_avx(auVar39,(uint)*(byte *)(local_b0 + 0xe + uVar17 * 0x18),0);
          *(int *)(local_b0 + 0xe + uVar17 * 0x18) = auVar6._0_4_;
          uVar17 = (ulonglong)(uVar18 + 0x40 & 0xfc0 | uVar29);
          *(undefined1 *)(local_b0 + 0x15 + uVar17 * 0x18) = 0x1e;
          *(undefined1 *)(local_b0 + 0x16 + uVar17 * 0x18) = local_94;
          *(undefined1 *)(local_b0 + 9 + uVar17 * 0x18) = 0x1e;
          *(undefined2 *)(local_b0 + 4 + uVar17 * 0x18) = 0;
          *(short *)(local_b0 + 2 + uVar17 * 0x18) = sVar27;
          *(undefined1 *)(local_b0 + 0xb + uVar17 * 0x18) = local_93;
          auVar6 = vpinsrb_avx(auVar39,(uint)*(byte *)(local_b0 + 0xe + uVar17 * 0x18),0);
          *(int *)(local_b0 + 0xe + uVar17 * 0x18) = auVar6._0_4_;
          uVar17 = (ulonglong)(uVar18 + 0x80 & 0xfc0 | uVar29);
          *(undefined1 *)(local_b0 + 0x15 + uVar17 * 0x18) = 0x1e;
          *(undefined1 *)(local_b0 + 0x16 + uVar17 * 0x18) = local_94;
          *(undefined1 *)(local_b0 + 9 + uVar17 * 0x18) = 0x1e;
          *(undefined2 *)(local_b0 + 4 + uVar17 * 0x18) = 0;
          *(short *)(local_b0 + 2 + uVar17 * 0x18) = sVar27;
          *(undefined1 *)(local_b0 + 0xb + uVar17 * 0x18) = local_93;
          auVar6 = vpinsrb_avx(auVar39,(uint)*(byte *)(local_b0 + 0xe + uVar17 * 0x18),0);
          *(int *)(local_b0 + 0xe + uVar17 * 0x18) = auVar6._0_4_;
          uVar17 = (ulonglong)(local_f8 | uVar29);
          *(undefined1 *)(local_b0 + 0x15 + uVar17 * 0x18) = 0x1e;
          *(undefined1 *)(local_b0 + 0x16 + uVar17 * 0x18) = local_94;
          *(undefined1 *)(local_b0 + 9 + uVar17 * 0x18) = 0x1e;
          *(undefined2 *)(local_b0 + 4 + uVar17 * 0x18) = 0;
          *(short *)(local_b0 + 2 + uVar17 * 0x18) = sVar27;
          *(undefined1 *)(local_b0 + 0xb + uVar17 * 0x18) = local_93;
          auVar6 = vpinsrb_avx(auVar39,(uint)*(byte *)(local_b0 + 0xe + uVar17 * 0x18),0);
          *(int *)(local_b0 + 0xe + uVar17 * 0x18) = auVar6._0_4_;
          uVar17 = (ulonglong)(uVar18 + 0x100 & 0xfc0 | uVar29);
          *(undefined1 *)(local_b0 + 0x15 + uVar17 * 0x18) = 0x1e;
          *(undefined1 *)(local_b0 + 0x16 + uVar17 * 0x18) = local_94;
          *(undefined1 *)(local_b0 + 9 + uVar17 * 0x18) = 0x1e;
          *(undefined2 *)(local_b0 + 4 + uVar17 * 0x18) = 0;
          *(short *)(local_b0 + 2 + uVar17 * 0x18) = sVar27;
          *(undefined1 *)(local_b0 + 0xb + uVar17 * 0x18) = local_93;
          auVar6 = vpinsrb_avx(auVar39,(uint)*(byte *)(local_b0 + 0xe + uVar17 * 0x18),0);
          *(int *)(local_b0 + 0xe + uVar17 * 0x18) = auVar6._0_4_;
          uVar17 = (ulonglong)(uVar18 + 0x140 & 0xfc0 | uVar29);
          *(undefined1 *)(local_b0 + 0x15 + uVar17 * 0x18) = 0x1e;
          *(undefined1 *)(local_b0 + 0x16 + uVar17 * 0x18) = local_94;
          *(undefined1 *)(local_b0 + 9 + uVar17 * 0x18) = 0x1e;
          *(undefined2 *)(local_b0 + 4 + uVar17 * 0x18) = 0;
          *(short *)(local_b0 + 2 + uVar17 * 0x18) = sVar27;
          *(undefined1 *)(local_b0 + 0xb + uVar17 * 0x18) = local_93;
          auVar6 = vpinsrb_avx(auVar39,(uint)*(byte *)(local_b0 + 0xe + uVar17 * 0x18),0);
          *(int *)(local_b0 + 0xe + uVar17 * 0x18) = auVar6._0_4_;
          uVar17 = (ulonglong)((uint)local_b8 | uVar29);
          *(undefined1 *)(local_b0 + 0x15 + uVar17 * 0x18) = 0x1e;
          *(undefined1 *)(local_b0 + 0x16 + uVar17 * 0x18) = local_94;
          *(undefined1 *)(local_b0 + 9 + uVar17 * 0x18) = 0x1e;
          *(undefined2 *)(local_b0 + 4 + uVar17 * 0x18) = 0;
          *(short *)(local_b0 + 2 + uVar17 * 0x18) = sVar27;
          *(undefined1 *)(local_b0 + 0xb + uVar17 * 0x18) = local_93;
          auVar6 = vpinsrb_avx(auVar39,(uint)*(byte *)(local_b0 + 0xe + uVar17 * 0x18),0);
          *(int *)(local_b0 + 0xe + uVar17 * 0x18) = auVar6._0_4_;
          uVar17 = (ulonglong)((uint)local_d0 | uVar29);
          *(undefined1 *)(local_b0 + 0x15 + uVar17 * 0x18) = 0x1e;
          *(undefined1 *)(local_b0 + 0x16 + uVar17 * 0x18) = local_94;
          *(undefined1 *)(local_b0 + 9 + uVar17 * 0x18) = 0x1e;
          *(undefined2 *)(local_b0 + 4 + uVar17 * 0x18) = 0;
          *(short *)(local_b0 + 2 + uVar17 * 0x18) = sVar27;
          *(undefined1 *)(local_b0 + 0xb + uVar17 * 0x18) = local_93;
          auVar6 = vpinsrb_avx(auVar39,(uint)*(byte *)(local_b0 + 0xe + uVar17 * 0x18),0);
          *(int *)(local_b0 + 0xe + uVar17 * 0x18) = auVar6._0_4_;
          uVar17 = (ulonglong)(uVar18 + 0x200 & 0xfc0 | uVar29);
          *(undefined1 *)(local_b0 + 0x15 + uVar17 * 0x18) = 0x1e;
          *(undefined1 *)(local_b0 + 0x16 + uVar17 * 0x18) = local_94;
          *(undefined1 *)(local_b0 + 9 + uVar17 * 0x18) = 0x1e;
          *(undefined2 *)(local_b0 + 4 + uVar17 * 0x18) = 0;
          *(short *)(local_b0 + 2 + uVar17 * 0x18) = sVar27;
          *(undefined1 *)(local_b0 + 0xb + uVar17 * 0x18) = local_93;
          auVar6 = vpinsrb_avx(auVar39,(uint)*(byte *)(local_b0 + 0xe + uVar17 * 0x18),0);
          *(int *)(local_b0 + 0xe + uVar17 * 0x18) = auVar6._0_4_;
          uVar17 = (ulonglong)(uVar18 + 0x240 & 0xfc0 | uVar29);
          *(undefined1 *)(local_b0 + 0x15 + uVar17 * 0x18) = 0x1e;
          *(undefined1 *)(local_b0 + 0x16 + uVar17 * 0x18) = local_94;
          *(undefined1 *)(local_b0 + 9 + uVar17 * 0x18) = 0x1e;
          *(undefined2 *)(local_b0 + 4 + uVar17 * 0x18) = 0;
          *(short *)(local_b0 + 2 + uVar17 * 0x18) = sVar27;
          *(undefined1 *)(local_b0 + 0xb + uVar17 * 0x18) = local_93;
          auVar6 = vpinsrb_avx(auVar39,(uint)*(byte *)(local_b0 + 0xe + uVar17 * 0x18),0);
          *(int *)(local_b0 + 0xe + uVar17 * 0x18) = auVar6._0_4_;
          uVar17 = (ulonglong)(uVar18 + 0x280 & 0xfc0 | uVar29);
          *(undefined1 *)(local_b0 + 0x15 + uVar17 * 0x18) = 0x1e;
          *(undefined1 *)(local_b0 + 0x16 + uVar17 * 0x18) = local_94;
          *(undefined1 *)(local_b0 + 9 + uVar17 * 0x18) = 0x1e;
          *(undefined2 *)(local_b0 + 4 + uVar17 * 0x18) = 0;
          *(short *)(local_b0 + 2 + uVar17 * 0x18) = sVar27;
          *(undefined1 *)(local_b0 + 0xb + uVar17 * 0x18) = local_93;
          auVar6 = vpinsrb_avx(auVar39,(uint)*(byte *)(local_b0 + 0xe + uVar17 * 0x18),0);
          *(int *)(local_b0 + 0xe + uVar17 * 0x18) = auVar6._0_4_;
          uVar17 = (ulonglong)(uVar18 + 0x2c0 & 0xfc0 | uVar29);
          *(undefined1 *)(local_b0 + 0x15 + uVar17 * 0x18) = 0x1e;
          *(undefined1 *)(local_b0 + 0x16 + uVar17 * 0x18) = local_94;
          *(undefined1 *)(local_b0 + 9 + uVar17 * 0x18) = 0x1e;
          *(undefined2 *)(local_b0 + 4 + uVar17 * 0x18) = 0;
          *(short *)(local_b0 + 2 + uVar17 * 0x18) = sVar27;
          *(undefined1 *)(local_b0 + 0xb + uVar17 * 0x18) = local_93;
          auVar6 = vpinsrb_avx(auVar39,(uint)*(byte *)(local_b0 + 0xe + uVar17 * 0x18),0);
          *(int *)(local_b0 + 0xe + uVar17 * 0x18) = auVar6._0_4_;
          uVar17 = (ulonglong)(uVar18 + 0x300 & 0xfc0 | uVar29);
          *(undefined1 *)(local_b0 + 0x15 + uVar17 * 0x18) = 0x1e;
          *(undefined1 *)(local_b0 + 0x16 + uVar17 * 0x18) = local_94;
          *(undefined1 *)(local_b0 + 9 + uVar17 * 0x18) = 0x1e;
          *(undefined2 *)(local_b0 + 4 + uVar17 * 0x18) = 0;
          *(short *)(local_b0 + 2 + uVar17 * 0x18) = sVar27;
          *(undefined1 *)(local_b0 + 0xb + uVar17 * 0x18) = local_93;
          auVar6 = vpinsrb_avx(auVar39,(uint)*(byte *)(local_b0 + 0xe + uVar17 * 0x18),0);
          *(int *)(local_b0 + 0xe + uVar17 * 0x18) = auVar6._0_4_;
          uVar17 = (ulonglong)(uVar18 + 0x340 & 0xfc0 | uVar29);
          *(undefined1 *)(local_b0 + 0x15 + uVar17 * 0x18) = 0x1e;
          *(undefined1 *)(local_b0 + 0x16 + uVar17 * 0x18) = local_94;
          *(undefined1 *)(local_b0 + 9 + uVar17 * 0x18) = 0x1e;
          *(undefined2 *)(local_b0 + 4 + uVar17 * 0x18) = 0;
          *(short *)(local_b0 + 2 + uVar17 * 0x18) = sVar27;
          *(undefined1 *)(local_b0 + 0xb + uVar17 * 0x18) = local_93;
          auVar6 = vpinsrb_avx(auVar39,(uint)*(byte *)(local_b0 + 0xe + uVar17 * 0x18),0);
          *(int *)(local_b0 + 0xe + uVar17 * 0x18) = auVar6._0_4_;
          uVar17 = (ulonglong)(uVar29 | uVar18 + 0x380 & 0xfc0);
          *(undefined1 *)(local_b0 + 0x15 + uVar17 * 0x18) = 0x1e;
          *(undefined1 *)(local_b0 + 0x16 + uVar17 * 0x18) = local_94;
          *(undefined1 *)(local_b0 + 9 + uVar17 * 0x18) = 0x1e;
          *(undefined2 *)(local_b0 + 4 + uVar17 * 0x18) = 0;
          *(short *)(local_b0 + 2 + uVar17 * 0x18) = sVar27;
          *(undefined1 *)(local_b0 + 0xb + uVar17 * 0x18) = local_93;
          auVar6 = vpinsrb_avx(auVar39,(uint)*(byte *)(local_b0 + 0xe + uVar17 * 0x18),0);
          *(int *)(local_b0 + 0xe + uVar17 * 0x18) = auVar6._0_4_;
          uVar29 = (uint)uVar19 + 1;
          uVar19 = (ulonglong)uVar29;
        } while (local_a0 + 0xf != uVar29);
      }
      lVar1 = local_48 + local_58 * 8;
      FUN_18025a040(local_48,local_80,local_9c,local_98,&local_d2);
      iVar15 = 0;
      iVar9 = 0;
      if (local_92 < 4) {
        iVar15 = *(int *)(&DAT_180511f54 + (ulonglong)local_92 * 4);
        iVar9 = *(int *)(&DAT_180511f64 + (ulonglong)local_92 * 4);
      }
      iVar11 = (int)local_68;
      iVar10 = (int)local_60;
      uVar19 = (ulonglong)((iVar11 - iVar15 & 0x3fU) << 6 | iVar9 + iVar10 & 0x3fU);
      *(short *)(local_b0 + uVar19 * 0x18) = sVar23;
      *(undefined1 *)(local_b0 + 0xc + uVar19 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 0xe + uVar19 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 8 + uVar19 * 0x18) = 0;
      *(short *)(lVar1 + 6) = sVar23;
      *(undefined1 *)(lVar1 + 0x12) = 0;
      *(undefined1 *)(lVar1 + 0x14) = 0;
      *(undefined1 *)(lVar1 + 0xe) = 0;
      uVar19 = (ulonglong)((iVar15 + iVar11 & 0x3fU) << 6 | iVar10 - iVar9 & 0x3fU);
      *(short *)(local_b0 + uVar19 * 0x18) = sVar23;
      *(undefined1 *)(local_b0 + 0xc + uVar19 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 0xe + uVar19 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 8 + uVar19 * 0x18) = 0;
      *(undefined1 *)(lVar1 + 0x15) = 0x18;
      uVar18 = iVar11 - iVar9;
      uVar29 = iVar10 - iVar15;
      uVar19 = (ulonglong)((uVar18 - iVar15 & 0x3f) << 6 | uVar29 + iVar9 & 0x3f);
      *(short *)(local_b0 + uVar19 * 0x18) = sVar23;
      *(undefined1 *)(local_b0 + 0xc + uVar19 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 0xe + uVar19 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 8 + uVar19 * 0x18) = 0;
      uVar19 = (ulonglong)((uVar18 & 0x3f) << 6 | uVar29 & 0x3f);
      *(short *)(local_b0 + uVar19 * 0x18) = sVar23;
      *(undefined1 *)(local_b0 + 0xc + uVar19 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 0xe + uVar19 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 8 + uVar19 * 0x18) = 0;
      uVar19 = (ulonglong)((uVar18 + iVar15 & 0x3f) << 6 | uVar29 - iVar9 & 0x3f);
      *(short *)(local_b0 + uVar19 * 0x18) = sVar23;
      *(undefined1 *)(local_b0 + 0xc + uVar19 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 0xe + uVar19 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 8 + uVar19 * 0x18) = 0;
      *(undefined1 *)(lVar7 + 0x13 + (local_50 & 0xffffffff) * 0x18) = 2;
      *(undefined1 *)
       (lVar7 + 0x13 + (ulonglong)((iVar9 + iVar11 & 0x3fU) << 6 | iVar15 + iVar10 & 0x3fU) * 0x18)
           = 2;
      *(undefined1 *)
       (lVar7 + 0x13 +
       (ulonglong)(iVar11 * 0x40 + iVar9 * 0x80 & 0xfc0U | iVar10 + iVar15 * 2 & 0x3fU) * 0x18) = 2;
      *(undefined1 *)
       (lVar7 + 0x13 +
       (ulonglong)((iVar9 * 3 + iVar11 & 0x3fU) << 6 | iVar15 * 3 + iVar10 & 0x3fU) * 0x18) = 2;
    }
  }
  else {
    local_74 = 0;
  }
  return local_74;
}
 (GhidraScript)  
INFO  DecompTargets.java> 