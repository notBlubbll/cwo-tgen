 === (GhidraScript)  
INFO  DecompTargets.java> 
void FUN_180254500(int param_1,ulonglong param_2,byte param_3,longlong param_4)
{
  longlong lVar1;
  undefined2 *puVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  longlong lVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  byte bVar15;
  uint uVar12;
  int iVar13;
  longlong lVar14;
  uint uVar16;
  byte *pbVar17;
  uint uVar18;
  ulonglong uVar19;
  undefined1 uVar20;
  undefined1 *puVar21;
  longlong lVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  undefined1 uVar27;
  undefined2 uVar28;
  uint uVar29;
  uint uVar30;
  ulonglong uVar31;
  uint uVar32;
  byte local_25d;
  uint local_25c;
  uint local_258;
  uint local_254;
  ulonglong local_250;
  byte local_246;
  undefined1 local_245;
  uint local_244;
  undefined8 local_240;
  ulonglong local_238;
  undefined8 local_230;
  longlong local_228;
  uint local_21c;
  uint local_218;
  uint local_214;
  int local_210;
  uint local_20c;
  undefined1 local_208 [16];
  longlong local_1f8;
  byte *local_1f0;
  ulonglong local_1e8;
  longlong local_1e0;
  longlong *local_1d8;
  longlong *local_1d0;
  longlong local_1c8;
  byte *local_1c0;
  longlong **local_1b8;
  int *local_1b0;
  uint *local_1a8;
  longlong **local_1a0;
  undefined1 local_198 [32];
  undefined1 local_178 [32];
  undefined1 local_158 [32];
  undefined1 local_138 [32];
  undefined1 local_118 [32];
  undefined1 local_f8 [32];
  undefined1 local_d8 [32];
  undefined1 local_b8 [32];
  longlong *local_98;
  longlong local_90;
  longlong *local_88;
  longlong *local_80;
  longlong local_78;
  byte *local_70;
  undefined1 *local_68;
  undefined1 local_60 [8];
  undefined1 local_58;
  undefined1 local_54 [16];
  undefined4 local_44;
  uVar16 = (uint)param_2;
  uVar29 = (uint)param_3;
  uVar8 = (uVar29 * 0x3f1 + uVar16) * 0x27d4eb2f + param_1 * 0x165667b1 + 0x988f0ba4;
  uVar8 = (uVar8 >> 0xd ^ uVar8) * 0x4bf19f61;
  uVar8 = uVar8 >> 0x10 ^ uVar8;
  local_54 = ZEXT816(0);
  local_44 = 0;
  local_25d = param_3;
  local_228 = param_4;
  local_210 = param_1;
  local_20c = uVar16;
  FUN_180114f70(param_1,param_2,local_60);
  uVar9 = FUN_180116e60(param_1,param_2 & 0xffffffff,local_58,uVar29);
  lVar6 = local_228;
  local_246 = 1;
  local_245 = (uVar9 & 0xfffffffb) != 1;
  if ((bool)local_245) {
    uVar9 = (uVar29 * 0x3f5 + uVar16) * 0x27d4eb2f + param_1 * 0x165667b1 + 0x1cde2437;
    iVar10 = (uVar9 >> 0xd ^ uVar9) * 0x4bf19f61;
    local_246 = ((byte)((uint)iVar10 >> 0x10) ^ (byte)iVar10) & 1;
  }
  lVar1 = local_228 + 6;
  pbVar11 = (byte *)(local_228 + 0x13);
  lVar14 = 0;
  uVar9 = 0x40;
  uVar29 = 0x40;
  uVar23 = 0;
  uVar24 = 0;
  do {
    lVar22 = 0;
    pbVar17 = pbVar11;
    do {
      if ((pbVar17[8] == 1) && (pbVar17[9] == param_3)) {
        uVar12 = (uint)lVar14;
        if (uVar12 < uVar9) {
          uVar9 = uVar12;
        }
        uVar18 = (uint)lVar22;
        if (uVar18 < uVar29) {
          uVar29 = uVar18;
        }
        if (uVar23 <= uVar12) {
          uVar23 = uVar12;
        }
        if (uVar24 <= uVar18) {
          uVar24 = uVar18;
        }
        if ((*pbVar17 & 0xfe) == 2) {
          *pbVar17 = (byte)uVar8 & 1 | 2;
        }
      }
      lVar22 = lVar22 + 1;
      pbVar17 = pbVar17 + 0x600;
    } while (lVar22 != 0x40);
    lVar14 = lVar14 + 1;
    pbVar11 = pbVar11 + 0x18;
  } while (lVar14 != 0x40);
  if (uVar9 == 0x40) {
    return;
  }
  local_240._0_4_ = uVar16;
  if (uVar23 < uVar9) {
    auVar5 = ZEXT816(0);
    local_b8 = ZEXT1632(auVar5);
    local_d8 = ZEXT1632(auVar5);
    local_f8 = ZEXT1632(auVar5);
    local_118 = local_f8;
    local_138 = local_f8;
    local_158 = local_f8;
    local_178 = ZEXT1632(auVar5);
    local_198 = ZEXT1632(auVar5);
    uVar8 = 0;
  }
  else {
    local_250 = CONCAT44(local_250._4_4_,param_1);
    local_25c = 0;
    local_238 = 0x40;
    uVar19 = 0;
    uVar18 = 0;
    uVar12 = 0x40;
    local_230 = CONCAT44(local_230._4_4_,uVar8) & 0xffffffffffffff01 | 2;
    if (uVar29 <= uVar24) {
      local_254 = uVar29 << 6;
      uVar19 = 0;
      local_238 = 0x40;
      uVar18 = 0;
      uVar12 = 0x40;
      uVar8 = uVar9;
      do {
        uVar30 = local_254;
        uVar25 = uVar29;
        do {
          uVar31 = (ulonglong)(uVar30 & 0xfc0 | uVar8 & 0x3f);
          if ((*(byte *)(local_228 + 0x1d + uVar31 * 0x18) & 4) != 0) {
            if (uVar8 < (uint)local_238) {
              local_238 = (ulonglong)uVar8;
            }
            if (uVar25 < uVar12) {
              uVar12 = uVar25;
            }
            if (uVar18 <= uVar8) {
              uVar18 = uVar8;
            }
            if ((uint)uVar19 <= uVar25) {
              uVar19 = (ulonglong)uVar25;
            }
            *(char *)(lVar1 + uVar31 * 0x18 + 0xd) = (char)local_230;
          }
          uVar25 = uVar25 + 1;
          uVar30 = uVar30 + 0x40;
        } while (uVar25 <= uVar24);
        uVar8 = uVar8 + 1;
      } while (uVar8 <= uVar23);
    }
    auVar5 = ZEXT816(0);
    local_b8 = ZEXT1632(auVar5);
    local_d8 = ZEXT1632(auVar5);
    local_f8 = ZEXT1632(auVar5);
    local_118 = local_f8;
    local_138 = local_f8;
    local_158 = local_f8;
    local_178 = ZEXT1632(auVar5);
    local_198 = ZEXT1632(auVar5);
    if (uVar29 <= uVar24) {
      local_21c = uVar29 << 6;
      local_25c = 0;
      uVar8 = (uVar29 * 0x27d4eb2f - (param_1 * 0x6a6613c0 + uVar16 * 0xac53440)) +
              uVar9 * 0x165667b1 + 0x2b5ab13c;
      do {
        local_218 = uVar8;
        uVar25 = uVar9 & 0x3f;
        local_240._0_4_ = uVar9 - 1;
        local_244 = (uint)local_240 & 0x3f;
        local_254 = uVar9 + 1;
        local_214 = local_254 & 0x3f;
        uVar16 = local_21c;
        uVar30 = uVar29;
        uVar8 = local_218;
        do {
          uVar26 = uVar16 & 0xfc0;
          if (((*(char *)(local_228 + 0x1b + (ulonglong)(uVar26 + uVar25) * 0x18) == '\x01') &&
              (lVar14 = lVar1 + (ulonglong)(uVar26 + uVar25) * 0x18,
              *(byte *)(lVar14 + 0x16) == param_3)) && ((*(byte *)(lVar14 + 0xd) & 0xfe) == 2)) {
            uVar27 = (undefined1)uVar9;
            uVar20 = (undefined1)uVar30;
            if (((((int)uVar30 < 0x40) && ((int)uVar9 < 0x41)) &&
                ((-1 < (int)(uVar30 | (uint)local_240) &&
                 ((*(char *)(local_228 + 0x1b + (ulonglong)(uVar26 | local_244) * 0x18) != '\x01' &&
                  ((*(byte *)(lVar1 + (ulonglong)(uVar26 | local_244) * 0x18 + 0xd) & 0xfe) == 2))))
                )) && (local_25c != 0x20)) {
              local_1e8 = (ulonglong)local_25c;
              local_258 = (uVar8 + 0x4409f398 >> 0xd ^ uVar8 + 0x4409f398) * 0x4bf19f61;
              local_25c = local_25c + 1;
              local_198[local_1e8 * 8] = uVar27;
              local_198[local_1e8 * 8 + 1] = uVar20;
              *(undefined2 *)(local_198 + local_1e8 * 8 + 2) = 0xff;
              *(uint *)(local_198 + local_1e8 * 8 + 4) = local_258 >> 0x10 ^ local_258;
            }
            if ((((((int)uVar30 < 0x40) && ((int)uVar9 < 0x3f)) && (-1 < (int)(uVar30 | local_254)))
                && ((*(char *)(local_228 + 0x1b + (ulonglong)(uVar26 | local_214) * 0x18) != '\x01'
                    && ((*(byte *)(lVar1 + (ulonglong)(uVar26 | local_214) * 0x18 + 0xd) & 0xfe) ==
                        2)))) && (local_25c != 0x20)) {
              uVar31 = (ulonglong)local_25c;
              local_258 = (uVar8 + 0x71aed02a >> 0xd ^ uVar8 + 0x71aed02a) * 0x4bf19f61;
              local_25c = local_25c + 1;
              local_198[uVar31 * 8] = uVar27;
              local_198[uVar31 * 8 + 1] = uVar20;
              *(undefined2 *)(local_198 + uVar31 * 8 + 2) = 1;
              *(uint *)(local_198 + uVar31 * 8 + 4) = local_258 >> 0x10 ^ local_258;
            }
            if (((-1 < (int)(uVar30 - 1 | uVar9)) && ((int)uVar30 < 0x41)) &&
               (((int)uVar9 < 0x40 &&
                (((uVar31 = (ulonglong)(uVar16 - 0x40 & 0xfc0 | uVar25),
                  *(char *)(local_228 + 0x1b + uVar31 * 0x18) != '\x01' &&
                  ((*(byte *)(lVar1 + uVar31 * 0x18 + 0xd) & 0xfe) == 2)) && (local_25c != 0x20)))))
               ) {
              uVar31 = (ulonglong)local_25c;
              local_258 = (uVar8 + 0xb5b8c3c2 >> 0xd ^ uVar8 + 0xb5b8c3c2) * 0x4bf19f61;
              local_25c = local_25c + 1;
              local_198[uVar31 * 8] = uVar27;
              local_198[uVar31 * 8 + 1] = uVar20;
              *(undefined2 *)(local_198 + uVar31 * 8 + 2) = 0xff00;
              *(uint *)(local_198 + uVar31 * 8 + 4) = local_258 >> 0x10 ^ local_258;
            }
            if ((((-1 < (int)(uVar30 + 1 | uVar9)) && ((int)uVar30 < 0x3f)) &&
                (((int)uVar9 < 0x40 &&
                 ((uVar31 = (ulonglong)(uVar16 + 0x40 & 0xfc0 | uVar25),
                  *(char *)(local_228 + 0x1b + uVar31 * 0x18) != '\x01' &&
                  ((*(byte *)(lVar1 + uVar31 * 0x18 + 0xd) & 0xfe) == 2)))))) && (local_25c != 0x20)
               ) {
              uVar31 = (ulonglong)local_25c;
              local_258 = (uVar8 >> 0xd ^ uVar8) * 0x4bf19f61;
              local_25c = local_25c + 1;
              local_198[uVar31 * 8] = uVar27;
              local_198[uVar31 * 8 + 1] = uVar20;
              *(undefined2 *)(local_198 + uVar31 * 8 + 2) = 0x100;
              *(uint *)(local_198 + uVar31 * 8 + 4) = local_258 >> 0x10 ^ local_258;
            }
          }
          uVar30 = uVar30 + 1;
          uVar8 = uVar8 + 0x27d4eb2f;
          uVar16 = uVar16 + 0x40;
        } while (uVar30 <= uVar24);
        uVar9 = local_254;
        uVar8 = local_218 + 0x165667b1;
        local_250 = uVar19;
      } while (local_254 <= uVar23);
    }
    uVar9 = (uint)local_238;
    uVar8 = local_25c;
    if (uVar9 != 0x40) {
      local_240._0_4_ = uVar9 & 0x3f;
      local_240._4_4_ = 0;
      uVar16 = (uVar12 & 0x3f) * 0x40;
      local_250 = (ulonglong)uVar16;
      uVar29 = uVar9 - 1;
      iVar10 = (int)uVar19;
      if (((int)uVar29 <= (int)(uVar18 + 1)) &&
         (local_254 = uVar12 - 1, (int)local_254 <= iVar10 + 1)) {
        uVar28 = *(undefined2 *)(lVar1 + (ulonglong)((uint)local_240 + uVar16) * 0x18);
        do {
          if ((int)uVar29 < 0x40) {
            uVar23 = local_254;
            uVar24 = uVar12 * 0x40 - 0x40;
            do {
              if (((((int)uVar23 < 0x40) && (-1 < (int)(uVar23 | uVar29))) &&
                  (uVar19 = (ulonglong)(uVar24 & 0xfc0 | uVar29 & 0x3f),
                  *(char *)(local_228 + 0x1b + uVar19 * 0x18) == '\x01')) &&
                 (puVar2 = (undefined2 *)(lVar1 + uVar19 * 0x18), *(byte *)(puVar2 + 0xb) == param_3
                 )) {
                *(undefined4 *)(puVar2 + 1) = 0;
                *(undefined4 *)(puVar2 + 7) = 0;
                *(undefined1 *)(puVar2 + 9) = 0;
                *(undefined4 *)(puVar2 + 4) = 0;
                *(byte *)(puVar2 + 10) = *(byte *)(puVar2 + 10) & 0xc0;
                *puVar2 = uVar28;
                *(undefined1 *)(puVar2 + 6) = 0;
                *(char *)((longlong)puVar2 + 0xd) = (char)local_230;
              }
              iVar13 = uVar23 - iVar10;
              uVar23 = uVar23 + 1;
              uVar24 = uVar24 + 0x40;
            } while (iVar13 != 1);
          }
          uVar29 = uVar29 + 1;
        } while ((int)uVar29 <= (int)(uVar18 + 1));
      }
      if (((((int)uVar12 < 0x40) && ((int)uVar9 < 0x42)) &&
          ((-1 < (int)(uVar9 - 2 | uVar12) &&
           ((uVar19 = (ulonglong)(uVar9 - 2 & 0x3f | uVar16),
            *(char *)(local_228 + 0x1b + uVar19 * 0x18) == '\x01' &&
            (lVar14 = lVar1 + uVar19 * 0x18, *(byte *)(lVar14 + 0x16) == param_3)))))) &&
         (((*(byte *)(lVar14 + 0xd) & 0xfe) != 2 &&
          ((bVar15 = *(byte *)(lVar14 + 0xf), 0x15 < bVar15 - 3 &&
           ((((0x20 < bVar15 || ((0x110000002U >> ((ulonglong)(uint)bVar15 & 0x3f) & 1) == 0)) &&
             (*(char *)(lVar14 + 0xe) == '\0')) && (*(char *)(lVar14 + 0x12) == '\0')))))))) {
        *(byte *)(lVar14 + 0x14) = *(byte *)(lVar14 + 0x14) & 0xf8 | 4;
      }
      if ((((int)uVar12 < 0x40) && ((int)uVar18 < 0x3e)) &&
         (((((-1 < (int)(uVar18 + 2 | uVar12) &&
             ((uVar19 = (ulonglong)(uVar18 + 2 & 0x3f | uVar16),
              *(char *)(local_228 + 0x1b + uVar19 * 0x18) == '\x01' &&
              (lVar14 = lVar1 + uVar19 * 0x18, *(byte *)(lVar14 + 0x16) == param_3)))) &&
            ((*(byte *)(lVar14 + 0xd) & 0xfe) != 2)) &&
           ((bVar15 = *(byte *)(lVar14 + 0xf), 0x15 < bVar15 - 3 &&
            (((0x20 < bVar15 || ((0x110000002U >> ((ulonglong)(uint)bVar15 & 0x3f) & 1) == 0)) &&
             (*(char *)(lVar14 + 0xe) == '\0')))))) && (*(char *)(lVar14 + 0x12) == '\0')))) {
        *(byte *)(lVar14 + 0x14) = *(byte *)(lVar14 + 0x14) & 0xf8 | 4;
      }
      if ((((((int)uVar9 < 0x40) && (-1 < (int)(uVar9 | uVar12 - 2))) &&
           ((uVar19 = (ulonglong)((uVar12 - 2 & 0x3f) * 0x40 + (uint)local_240),
            *(char *)(local_228 + 0x1b + uVar19 * 0x18) == '\x01' &&
            ((lVar14 = lVar1 + uVar19 * 0x18, *(byte *)(lVar14 + 0x16) == param_3 &&
             ((*(byte *)(lVar14 + 0xd) & 0xfe) != 2)))))) &&
          (bVar15 = *(byte *)(lVar14 + 0xf), 0x15 < bVar15 - 3)) &&
         ((((0x20 < bVar15 || ((0x110000002U >> ((ulonglong)(uint)bVar15 & 0x3f) & 1) == 0)) &&
           (*(char *)(lVar14 + 0xe) == '\0')) && (*(char *)(lVar14 + 0x12) == '\0')))) {
        *(byte *)(lVar14 + 0x14) = *(byte *)(lVar14 + 0x14) & 0xf8 | 4;
      }
      if (((((int)uVar9 < 0x40) && (iVar10 < 0x3e)) &&
          ((-1 < (int)(uVar9 | iVar10 + 2U) &&
           ((uVar19 = (ulonglong)((iVar10 + 2U & 0x3f) * 0x40 + (uint)local_240),
            *(char *)(local_228 + 0x1b + uVar19 * 0x18) == '\x01' &&
            (lVar14 = lVar1 + uVar19 * 0x18, *(byte *)(lVar14 + 0x16) == param_3)))))) &&
         (((*(byte *)(lVar14 + 0xd) & 0xfe) != 2 &&
          ((bVar15 = *(byte *)(lVar14 + 0xf), 0x15 < bVar15 - 3 &&
           ((((0x20 < bVar15 || ((0x110000002U >> ((ulonglong)(uint)bVar15 & 0x3f) & 1) == 0)) &&
             (*(char *)(lVar14 + 0xe) == '\0')) && (*(char *)(lVar14 + 0x12) == '\0')))))))) {
        *(byte *)(lVar14 + 0x14) = *(byte *)(lVar14 + 0x14) & 0xf8 | 4;
      }
    }
  }
  local_1f8 = local_228;
  local_1f0 = &local_25d;
  local_1c8 = local_228;
  local_1c0 = &local_25d;
  local_1d8 = &local_1f8;
  local_1d0 = &local_1c8;
  local_208 = ZEXT816(0);
  if (uVar8 != 0) {
    uVar19 = 0xffffffff;
    puVar21 = local_198;
    uVar31 = 0;
    do {
      if (((*(int *)(local_198 + uVar31 * 8 + 4) != -1) &&
          (cVar7 = FUN_18026ac20(&local_1d8,puVar21), cVar7 != '\0')) &&
         (((int)uVar19 == -1 ||
          (*(uint *)(local_198 + uVar31 * 8 + 4) < *(uint *)(local_198 + uVar19 * 8 + 4))))) {
        uVar19 = uVar31 & 0xffffffff;
      }
      uVar31 = uVar31 + 1;
      puVar21 = puVar21 + 8;
    } while (uVar8 != uVar31);
    if ((int)uVar19 != -1) {
      uVar4 = *(undefined8 *)(local_198 + uVar19 * 8);
      local_208._0_8_ = uVar4;
      *(undefined4 *)(local_198 + uVar19 * 8 + 4) = 0xffffffff;
      uVar9 = (uint)uVar4 & 0xff;
      bVar15 = (byte)((ulonglong)uVar4 >> 8);
      uVar31 = 0xffffffff;
      puVar21 = local_198;
      uVar19 = 0;
      do {
        if ((*(int *)(local_198 + uVar19 * 8 + 4) != -1) &&
           (cVar7 = FUN_18026ac20(&local_1d8,puVar21), cVar7 != '\0')) {
          bVar3 = local_198[uVar19 * 8];
          iVar10 = bVar3 - uVar9;
          if (bVar3 < uVar9) {
            iVar10 = uVar9 - bVar3;
          }
          bVar3 = local_198[uVar19 * 8 + 1];
          iVar13 = (uint)bVar3 - (uint)bVar15;
          if ((uint)bVar3 < (uint)bVar15) {
            iVar13 = (uint)bVar15 - (uint)bVar3;
          }
          if ((5 < (uint)(iVar13 + iVar10)) &&
             (((int)uVar31 == -1 ||
              (*(uint *)(local_198 + uVar19 * 8 + 4) < *(uint *)(local_198 + uVar31 * 8 + 4))))) {
            uVar31 = uVar19 & 0xffffffff;
          }
        }
        uVar19 = uVar19 + 1;
        puVar21 = puVar21 + 8;
      } while (uVar8 != uVar19);
      if ((int)uVar31 == -1) {
        local_240 = 1;
      }
      else {
        local_208._8_8_ = *(undefined8 *)(local_198 + uVar31 * 8);
        *(undefined4 *)(local_198 + uVar31 * 8 + 4) = 0xffffffff;
        local_240 = 2;
      }
      local_230 = 0;
      do {
        bVar15 = local_208[local_230 * 8];
        bVar3 = local_208[local_230 * 8 + 1];
        local_98 = &local_1c8;
        local_78 = local_228;
        local_70 = &local_246;
        local_68 = &local_245;
        local_1e0 = local_228;
        local_90 = local_228;
        local_88 = &local_1e0;
        local_1b8 = &local_80;
        local_1b0 = &local_210;
        local_1a8 = &local_20c;
        local_1a0 = &local_98;
        lVar14 = local_1f8 + 6;
        uVar8 = (uint)bVar15;
        local_80 = local_98;
        if ((char)local_208[local_230 * 8 + 2] == 0) {
          local_250 = CONCAT44(local_250._4_4_,(int)(char)local_208[local_230 * 8 + 3]);
          uVar9 = (uint)bVar3 * 0x40;
          if (bVar3 < 0x40) {
            uVar16 = uVar8;
            do {
              uVar23 = uVar16;
              uVar29 = uVar23 - 1;
              if (((0x3f < uVar29) ||
                  (uVar19 = (ulonglong)((uVar9 - 1) + uVar23),
                  *(char *)(local_1f8 + 0x1b + uVar19 * 0x18) != '\x01')) ||
                 (lVar22 = lVar14 + uVar19 * 0x18, *(byte *)(lVar22 + 0x16) != *local_1f0)) {
                local_244 = CONCAT31(local_244._1_3_,uVar23 < 0x41);
                goto LAB_180255310;
              }
              uVar16 = uVar23 - 1;
            } while ((*(byte *)(lVar22 + 0xd) & 0xfe) == 2);
            local_244 = CONCAT31(local_244._1_3_,1);
LAB_180255310:
            uVar16 = 0x3f;
            if (0x3f < uVar8) {
              uVar16 = uVar8;
            }
            while( true ) {
              uVar12 = uVar16;
              uVar24 = uVar16 + 1;
              if (uVar16 == uVar8) break;
              uVar24 = uVar8 + 1;
              uVar19 = (ulonglong)(uVar24 & 0x3f | uVar9);
              uVar12 = uVar8;
              if (((*(char *)(local_1f8 + 0x1b + uVar19 * 0x18) != '\x01') ||
                  (lVar22 = lVar14 + uVar19 * 0x18, *(byte *)(lVar22 + 0x16) != *local_1f0)) ||
                 (uVar8 = uVar24, (*(byte *)(lVar22 + 0xd) & 0xfe) != 2)) break;
            }
            uVar16 = 0;
            uVar8 = uVar23;
            if ((int)uVar29 <= (int)uVar24) goto LAB_18025553a;
          }
          else {
            local_244 = CONCAT31(local_244._1_3_,bVar15 < 0x41);
            uVar29 = uVar8 - 1;
            uVar24 = uVar8 + 1;
            uVar16 = 0;
            uVar12 = uVar8;
            if ((int)uVar29 <= (int)uVar24) {
LAB_18025553a:
              uVar30 = bVar3 - 1;
              local_238 = CONCAT44(local_238._4_4_,uVar30);
              local_25c = (uVar30 & 0x3f) << 6;
              local_254 = uVar9 + 0x40 & 0xfc0;
              uVar23 = 0;
              uVar16 = 0;
              uVar18 = uVar29;
              do {
                if ((int)uVar18 < 0x40) {
                  uVar26 = uVar18 & 0x3f;
                  uVar25 = uVar16;
                  if ((bVar3 < 0x41) && (-1 < (int)(uVar30 | uVar18))) {
                    uVar32 = (uint)*(byte *)(lVar6 + 0x12 + (ulonglong)(local_25c | uVar26) * 0x18)
                             + (uint)*(ushort *)(lVar1 + (ulonglong)(local_25c | uVar26) * 0x18);
                    uVar25 = uVar23;
                    if (uVar16 <= uVar32) {
                      uVar25 = uVar32;
                      uVar23 = uVar32;
                    }
                  }
                  if (bVar3 < 0x40) {
                    if (-1 < (int)uVar18) {
                      uVar16 = (uint)*(byte *)(lVar6 + 0x12 + (ulonglong)(uVar9 | uVar26) * 0x18) +
                               (uint)*(ushort *)(lVar1 + (ulonglong)(uVar9 | uVar26) * 0x18);
                      if (uVar25 <= uVar16) {
                        uVar25 = uVar16;
                        uVar23 = uVar16;
                      }
                    }
                  }
                  uVar16 = uVar25;
                  if ((bVar3 < 0x3f) && (-1 < (int)uVar18)) {
                    uVar26 = (uint)*(byte *)(lVar6 + 0x12 + (ulonglong)(uVar26 | local_254) * 0x18)
                             + (uint)*(ushort *)(lVar1 + (ulonglong)(uVar26 | local_254) * 0x18);
                    if (uVar25 <= uVar26) {
                      uVar16 = uVar26;
                      uVar23 = uVar26;
                    }
                  }
                }
                uVar18 = uVar18 + 1;
              } while (uVar24 + 1 != uVar18);
            }
          }
          if (0xfffe < uVar16) {
            uVar16 = 0xffff;
          }
          uVar28 = (undefined2)uVar16;
          if ((int)uVar8 <= (int)uVar12) {
            uVar9 = uVar9 & 0xfc0;
            uVar16 = uVar8;
            if ((uVar12 + uVar8 & 1) == 0) {
              uVar19 = (ulonglong)(uVar8 & 0x3f | uVar9);
              pbVar11 = (byte *)(lVar6 + 0x1d + uVar19 * 0x18);
              *pbVar11 = *pbVar11 | 2;
              pbVar11 = (byte *)(lVar6 + 0x1a + uVar19 * 0x18);
              *pbVar11 = *pbVar11 & 0xe4;
              *(undefined2 *)(lVar6 + 8 + uVar19 * 0x18) = uVar28;
              uVar16 = uVar8 + 1;
            }
            if (uVar12 != uVar8) {
              do {
                uVar19 = (ulonglong)(uVar16 & 0x3f | uVar9);
                pbVar11 = (byte *)(lVar6 + 0x1d + uVar19 * 0x18);
                *pbVar11 = *pbVar11 | 2;
                pbVar11 = (byte *)(lVar6 + 0x1a + uVar19 * 0x18);
                *pbVar11 = *pbVar11 & 0xe4;
                *(undefined2 *)(lVar6 + 8 + uVar19 * 0x18) = uVar28;
                uVar19 = (ulonglong)(uVar16 + 1 & 0x3f | uVar9);
                pbVar11 = (byte *)(lVar6 + 0x1d + uVar19 * 0x18);
                *pbVar11 = *pbVar11 | 2;
                pbVar11 = (byte *)(lVar6 + 0x1a + uVar19 * 0x18);
                *pbVar11 = *pbVar11 & 0xe4;
                *(undefined2 *)(lVar6 + 8 + uVar19 * 0x18) = uVar28;
                uVar16 = uVar16 + 2;
              } while (uVar12 + 1 != uVar16);
            }
          }
          FUN_18026aff0(&local_1b8,uVar29,bVar3,0xffffffff,0,0x10,2,uVar28);
          FUN_18026aff0(&local_1b8,uVar24,(uint)bVar3,1,0,0x10,2,uVar28);
          uVar9 = (uint)bVar3 - (int)local_250;
          if ((int)uVar9 < 0x40) {
            bVar15 = (byte)local_244 & -1 < (int)(uVar29 | uVar9);
            local_244 = CONCAT31(local_244._1_3_,bVar15);
            if (((((bVar15 != 0) &&
                  (uVar19 = (ulonglong)((uVar9 & 0x3f) << 6 | uVar29 & 0x3f),
                  *(char *)(lVar6 + 0x1b + uVar19 * 0x18) == '\x01')) &&
                 (lVar14 = lVar1 + uVar19 * 0x18, *(byte *)(lVar14 + 0x16) == local_25d)) &&
                ((((*(byte *)(lVar14 + 0xd) & 0xfe) != 2 &&
                  (bVar15 = *(byte *)(lVar14 + 0xf), 0x15 < bVar15 - 3)) &&
                 ((0x20 < bVar15 || ((0x110000002U >> ((ulonglong)(uint)bVar15 & 0x3f) & 1) == 0))))
                )) && ((*(char *)(lVar14 + 0xe) == '\0' && (*(char *)(lVar14 + 0x12) == '\0')))) {
              *(byte *)(lVar14 + 0x14) = *(byte *)(lVar14 + 0x14) & 0xf8 | 4;
            }
          }
          if (((int)uVar9 < 0x40) && ((int)uVar12 < 0x3f)) {
            uVar8 = uVar24 | uVar9;
            goto joined_r0x000180255507;
          }
        }
        else {
          uVar16 = (uint)bVar3;
          local_238 = CONCAT44(local_238._4_4_,(int)(char)local_208[local_230 * 8 + 2]);
          if (bVar15 < 0x40) {
            uVar23 = uVar16 * 0x40;
            uVar9 = uVar23 + uVar8;
            uVar29 = uVar16;
            do {
              uVar24 = uVar29;
              uVar9 = uVar9 - 0x40;
              uVar12 = uVar24 - 1;
              if (((0x3f < uVar12) ||
                  (*(char *)(local_1f8 + 0x1b + (ulonglong)uVar9 * 0x18) != '\x01')) ||
                 (lVar22 = lVar14 + (ulonglong)uVar9 * 0x18, *(byte *)(lVar22 + 0x16) != *local_1f0)
                 ) {
                local_25c = CONCAT31(local_25c._1_3_,(int)uVar24 < 0x41);
                goto LAB_1802551c8;
              }
              uVar29 = uVar24 - 1;
            } while ((*(byte *)(lVar22 + 0xd) & 0xfe) == 2);
            local_25c = CONCAT31(local_25c._1_3_,1);
LAB_1802551c8:
            uVar29 = 0x3f;
            if (0x3f < uVar16) {
              uVar29 = uVar16;
            }
            while( true ) {
              uVar23 = uVar23 + 0x40;
              uVar18 = uVar29;
              uVar9 = uVar29 + 1;
              if (uVar29 == uVar16) break;
              uVar9 = uVar16 + 1;
              uVar19 = (ulonglong)(uVar23 & 0xfc0 | uVar8);
              uVar18 = uVar16;
              if (((*(char *)(local_1f8 + 0x1b + uVar19 * 0x18) != '\x01') ||
                  (lVar22 = lVar14 + uVar19 * 0x18, *(byte *)(lVar22 + 0x16) != *local_1f0)) ||
                 (uVar16 = uVar9, (*(byte *)(lVar22 + 0xd) & 0xfe) != 2)) break;
            }
            uVar29 = 0;
            uVar16 = uVar24;
            if ((int)uVar12 <= (int)uVar9) goto LAB_18025523b;
          }
          else {
            local_25c = CONCAT31(local_25c._1_3_,bVar3 < 0x41);
            uVar12 = uVar16 - 1;
            uVar9 = uVar16 + 1;
            uVar29 = 0;
            uVar18 = uVar16;
            if ((int)uVar12 <= (int)uVar9) {
LAB_18025523b:
              uVar29 = 0;
              if (bVar15 < 0x41) {
                uVar24 = uVar12 << 6;
                uVar29 = 0;
                uVar23 = uVar12;
                do {
                  if (((int)uVar23 < 0x40) && (-1 < (int)(uVar23 | uVar8 - 1))) {
                    uVar19 = (ulonglong)(uVar24 & 0xfc0 | uVar8 - 1 & 0x3f);
                    uVar30 = (uint)*(byte *)(lVar6 + 0x12 + uVar19 * 0x18) +
                             (uint)*(ushort *)(lVar1 + uVar19 * 0x18);
                    if (uVar29 <= uVar30) {
                      uVar29 = uVar30;
                    }
                  }
                  uVar23 = uVar23 + 1;
                  uVar24 = uVar24 + 0x40;
                } while (uVar9 + 1 != uVar23);
                if (bVar15 != 0x40) {
                  uVar24 = (uVar9 - uVar12) + 1;
                  uVar23 = uVar12;
                  if ((uVar24 & 1) != 0) {
                    if (uVar12 < 0x40) {
                      uVar19 = (ulonglong)(uVar12 << 6 | uVar8);
                      uVar23 = (uint)*(byte *)(lVar6 + 0x12 + uVar19 * 0x18) +
                               (uint)*(ushort *)(lVar1 + uVar19 * 0x18);
                      if (uVar29 <= uVar23) {
                        uVar29 = uVar23;
                      }
                    }
                    uVar23 = uVar12 + 1;
                  }
                  if (uVar9 != uVar12) {
                    uVar30 = uVar23 * 0x40 + uVar8;
                    do {
                      if (uVar23 < 0x40) {
                        uVar25 = (uint)*(byte *)(lVar6 + 0x12 + (ulonglong)uVar30 * 0x18) +
                                 (uint)*(ushort *)(lVar1 + (ulonglong)uVar30 * 0x18);
                        if (uVar29 <= uVar25) {
                          uVar29 = uVar25;
                        }
                      }
                      uVar25 = uVar23 + 1;
                      if (uVar25 < 0x40) {
                        uVar26 = (uint)*(byte *)(lVar6 + 0x12 + (ulonglong)(uVar30 + 0x40) * 0x18) +
                                 (uint)*(ushort *)(lVar1 + (ulonglong)(uVar30 + 0x40) * 0x18);
                        if (uVar29 <= uVar26) {
                          uVar29 = uVar26;
                        }
                      }
                      uVar30 = uVar30 + 0x80;
                      uVar23 = uVar23 + 2;
                    } while (uVar25 != uVar9);
                  }
                  if (bVar15 < 0x3f) {
                    uVar30 = uVar8 + 1 & 0x3f;
                    uVar23 = uVar12;
                    if ((uVar24 & 1) != 0) {
                      if (uVar12 < 0x40) {
                        uVar19 = (ulonglong)(uVar12 << 6 | uVar30);
                        uVar23 = (uint)*(byte *)(lVar6 + 0x12 + uVar19 * 0x18) +
                                 (uint)*(ushort *)(lVar1 + uVar19 * 0x18);
                        if (uVar29 <= uVar23) {
                          uVar29 = uVar23;
                        }
                      }
                      uVar23 = uVar12 + 1;
                    }
                    if (uVar9 != uVar12) {
                      uVar30 = uVar23 << 6 | uVar30;
                      do {
                        if (uVar23 < 0x40) {
                          uVar24 = (uint)*(byte *)(lVar6 + 0x12 + (ulonglong)uVar30 * 0x18) +
                                   (uint)*(ushort *)(lVar1 + (ulonglong)uVar30 * 0x18);
                          if (uVar29 <= uVar24) {
                            uVar29 = uVar24;
                          }
                        }
                        uVar24 = uVar23 + 1;
                        if (uVar24 < 0x40) {
                          uVar25 = (uint)*(byte *)(lVar6 + 0x12 + (ulonglong)(uVar30 + 0x40) * 0x18)
                                   + (uint)*(ushort *)(lVar1 + (ulonglong)(uVar30 + 0x40) * 0x18);
                          if (uVar29 <= uVar25) {
                            uVar29 = uVar25;
                          }
                        }
                        uVar30 = uVar30 + 0x80;
                        uVar23 = uVar23 + 2;
                      } while (uVar24 != uVar9);
                    }
                  }
                }
              }
            }
          }
          if (0xfffe < uVar29) {
            uVar29 = 0xffff;
          }
          uVar28 = (undefined2)uVar29;
          if ((int)uVar16 <= (int)uVar18) {
            uVar23 = uVar8 & 0x3f;
            uVar29 = uVar16;
            if ((uVar18 + uVar16 & 1) == 0) {
              uVar19 = (ulonglong)((uVar16 & 0x3f) << 6 | uVar23);
              pbVar11 = (byte *)(lVar6 + 0x1d + uVar19 * 0x18);
              *pbVar11 = *pbVar11 | 1;
              pbVar11 = (byte *)(lVar6 + 0x1a + uVar19 * 0x18);
              *pbVar11 = *pbVar11 & 0xe4;
              *(undefined2 *)(lVar6 + 8 + uVar19 * 0x18) = uVar28;
              uVar29 = uVar16 + 1;
            }
            if (uVar18 != uVar16) {
              iVar10 = (uVar18 - uVar29) + 1;
              uVar29 = uVar29 << 6;
              do {
                uVar19 = (ulonglong)(uVar29 & 0xfc0 | uVar23);
                pbVar11 = (byte *)(lVar6 + 0x1d + uVar19 * 0x18);
                *pbVar11 = *pbVar11 | 1;
                pbVar11 = (byte *)(lVar6 + 0x1a + uVar19 * 0x18);
                *pbVar11 = *pbVar11 & 0xe4;
                *(undefined2 *)(lVar6 + 8 + uVar19 * 0x18) = uVar28;
                uVar19 = (ulonglong)(uVar29 + 0x40 & 0xfc0 | uVar23);
                pbVar11 = (byte *)(lVar6 + 0x1d + uVar19 * 0x18);
                *pbVar11 = *pbVar11 | 1;
                pbVar11 = (byte *)(lVar6 + 0x1a + uVar19 * 0x18);
                *pbVar11 = *pbVar11 & 0xe4;
                *(undefined2 *)(lVar6 + 8 + uVar19 * 0x18) = uVar28;
                uVar29 = uVar29 + 0x80;
                iVar10 = iVar10 + -2;
              } while (iVar10 != 0);
            }
          }
          FUN_18026aff0(&local_1b8,uVar8,uVar12,0,0xffffffff,8,1,uVar28);
          FUN_18026aff0(&local_1b8,uVar8,uVar9,0,1,8,1,uVar28);
          uVar24 = uVar8 - (int)local_238;
          if ((int)uVar24 < 0x40) {
            bVar15 = (byte)local_25c & -1 < (int)(uVar12 | uVar24);
            local_25c = CONCAT31(local_25c._1_3_,bVar15);
            if ((((((bVar15 != 0) &&
                   (uVar19 = (ulonglong)((uVar12 & 0x3f) << 6 | uVar24 & 0x3f),
                   *(char *)(lVar6 + 0x1b + uVar19 * 0x18) == '\x01')) &&
                  (lVar14 = lVar1 + uVar19 * 0x18, *(byte *)(lVar14 + 0x16) == local_25d)) &&
                 (((*(byte *)(lVar14 + 0xd) & 0xfe) != 2 &&
                  (bVar15 = *(byte *)(lVar14 + 0xf), 0x15 < bVar15 - 3)))) &&
                ((0x20 < bVar15 || ((0x110000002U >> ((ulonglong)(uint)bVar15 & 0x3f) & 1) == 0))))
               && ((*(char *)(lVar14 + 0xe) == '\0' && (*(char *)(lVar14 + 0x12) == '\0')))) {
              *(byte *)(lVar14 + 0x14) = *(byte *)(lVar14 + 0x14) & 0xf8 | 4;
            }
          }
          if (((int)uVar24 < 0x40) && ((int)uVar18 < 0x3f)) {
            uVar8 = uVar9 | uVar24;
joined_r0x000180255507:
            if (((((-1 < (int)uVar8) &&
                  (uVar19 = (ulonglong)((uVar9 & 0x3f) << 6 | uVar24 & 0x3f),
                  *(char *)(lVar6 + 0x1b + uVar19 * 0x18) == '\x01')) &&
                 (lVar14 = lVar1 + uVar19 * 0x18, *(byte *)(lVar14 + 0x16) == local_25d)) &&
                ((((*(byte *)(lVar14 + 0xd) & 0xfe) != 2 &&
                  (bVar15 = *(byte *)(lVar14 + 0xf), 0x15 < bVar15 - 3)) &&
                 ((0x20 < bVar15 || ((0x110000002U >> ((ulonglong)(uint)bVar15 & 0x3f) & 1) == 0))))
                )) && ((*(char *)(lVar14 + 0xe) == '\0' && (*(char *)(lVar14 + 0x12) == '\0')))) {
              *(byte *)(lVar6 + 0x1a + uVar19 * 0x18) =
                   *(byte *)(lVar6 + 0x1a + uVar19 * 0x18) & 0xf8 | 4;
            }
          }
        }
        local_230 = local_230 + 1;
      } while (local_230 != local_240);
    }
  }
  return;
}
 (GhidraScript)  
INFO  DecompTargets.java> 